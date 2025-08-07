package com.example.hellojni;


import com.mordecai.kni.BuildConfig;

public class HelloJni {


    public native String  stringFromJNI();
    public native String  callJava();

    public native void sayHello();
    public native void sayHello2();

    public String callFromNative(){
        return "This is from Java!!";
    }

    static {
        System.loadLibrary(BuildConfig.JNI_SHARED_LIB_NAME_PREFIX);
    }
}