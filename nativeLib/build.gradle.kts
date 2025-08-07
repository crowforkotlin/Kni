@file:Suppress("RemoveSingleExpressionStringTemplate", "PropertyName")

import org.gradle.kotlin.dsl.android
import org.jetbrains.kotlin.gradle.plugin.mpp.KotlinNativeTarget
import org.jetbrains.kotlin.gradle.plugin.mpp.NativeBuildType
import org.jetbrains.kotlin.konan.target.KonanTarget.*

plugins {
    alias(libs.plugins.kotlin.multiplatform)
    alias(libs.plugins.android.library)
}

val jniLibDir = File(layout.buildDirectory.asFile.get(), arrayOf("generated", "jniLibs").joinToString(File.separator))

val sharedLib_name_prefix = "knlib"

kotlin {

    androidTarget()

    val nativeConfigure: KotlinNativeTarget.() -> Unit = {
        binaries {
            sharedLib(sharedLib_name_prefix) {
                linkTaskProvider.configure {
                    doLast {
                        copy {
                            from(outputFile)
                            val typeName =
                                if (buildType == NativeBuildType.DEBUG) "Debug" else "Release"
                            val abiDirName = when (target) {
                                ANDROID_ARM32.name -> "armeabi-v7a"
                                ANDROID_ARM64.name -> "arm64-v8a"
                                ANDROID_X86.name -> "x86"
                                ANDROID_X64.name -> "x86_64"
                                else -> "unknown"
                            }

                            into(file("$jniLibDir/$typeName/$abiDirName"))
                        }
                    }
                }
                afterEvaluate {
                    val preBuild by tasks.getting
                    preBuild.dependsOn(linkTaskProvider.get())
                }
            }
        }
    }

    androidNativeArm32(configure = nativeConfigure)
    androidNativeArm64(configure = nativeConfigure)
    androidNativeX86(configure = nativeConfigure)
    androidNativeX64(configure = nativeConfigure)

    sourceSets {
        val androidNativeArm32Main by getting
        val androidNativeArm64Main by getting
        val androidNativeX86Main by getting
        val androidNativeX64Main by getting

        val nativeMain by creating {
            androidNativeArm32Main.dependsOn(this)
            androidNativeArm64Main.dependsOn(this)
            androidNativeX86Main.dependsOn(this)
            androidNativeX64Main.dependsOn(this)
        }
    }

}

android {
    compileSdk = 36
    namespace = "com.mordecai.kni"
    buildFeatures { buildConfig = true }
    defaultConfig {
        minSdk = 21
        buildConfigField(type = "String", name ="JNI_SHARED_LIB_NAME_PREFIX", value = "\"$sharedLib_name_prefix\"")
    }

    sourceSets {
        getByName("debug").jniLibs.srcDirs("$jniLibDir/Debug")
        getByName("release").jniLibs.srcDirs("$jniLibDir/Release")
    }
}
