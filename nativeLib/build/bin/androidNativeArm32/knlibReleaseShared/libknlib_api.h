#ifndef KONAN_LIBKNLIB_H
#define KONAN_LIBKNLIB_H
#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
typedef bool            libknlib_KBoolean;
#else
typedef _Bool           libknlib_KBoolean;
#endif
typedef unsigned short     libknlib_KChar;
typedef signed char        libknlib_KByte;
typedef short              libknlib_KShort;
typedef int                libknlib_KInt;
typedef long long          libknlib_KLong;
typedef unsigned char      libknlib_KUByte;
typedef unsigned short     libknlib_KUShort;
typedef unsigned int       libknlib_KUInt;
typedef unsigned long long libknlib_KULong;
typedef float              libknlib_KFloat;
typedef double             libknlib_KDouble;
typedef float __attribute__ ((__vector_size__ (16))) libknlib_KVector128;
typedef void*              libknlib_KNativePtr;
struct libknlib_KType;
typedef struct libknlib_KType libknlib_KType;

typedef struct {
  libknlib_KNativePtr pinned;
} libknlib_kref_kotlin_Byte;
typedef struct {
  libknlib_KNativePtr pinned;
} libknlib_kref_kotlin_Short;
typedef struct {
  libknlib_KNativePtr pinned;
} libknlib_kref_kotlin_Int;
typedef struct {
  libknlib_KNativePtr pinned;
} libknlib_kref_kotlin_Long;
typedef struct {
  libknlib_KNativePtr pinned;
} libknlib_kref_kotlin_Float;
typedef struct {
  libknlib_KNativePtr pinned;
} libknlib_kref_kotlin_Double;
typedef struct {
  libknlib_KNativePtr pinned;
} libknlib_kref_kotlin_Char;
typedef struct {
  libknlib_KNativePtr pinned;
} libknlib_kref_kotlin_Boolean;
typedef struct {
  libknlib_KNativePtr pinned;
} libknlib_kref_kotlin_Unit;
typedef struct {
  libknlib_KNativePtr pinned;
} libknlib_kref_kotlin_UByte;
typedef struct {
  libknlib_KNativePtr pinned;
} libknlib_kref_kotlin_UShort;
typedef struct {
  libknlib_KNativePtr pinned;
} libknlib_kref_kotlin_UInt;
typedef struct {
  libknlib_KNativePtr pinned;
} libknlib_kref_kotlin_ULong;

extern libknlib_KInt JNI_OnLoad(void* vm, void* preserved);
extern void* Java_com_example_hellojni_HelloJni_callJava(void* env, void* thiz);
extern void Java_com_example_hellojni_HelloJni_sayHello();
extern void* Java_com_example_hellojni_HelloJni_stringFromJNI(void* env, void* thiz);

typedef struct {
  /* Service functions. */
  void (*DisposeStablePointer)(libknlib_KNativePtr ptr);
  void (*DisposeString)(const char* string);
  libknlib_KBoolean (*IsInstance)(libknlib_KNativePtr ref, const libknlib_KType* type);
  libknlib_kref_kotlin_Byte (*createNullableByte)(libknlib_KByte);
  libknlib_KByte (*getNonNullValueOfByte)(libknlib_kref_kotlin_Byte);
  libknlib_kref_kotlin_Short (*createNullableShort)(libknlib_KShort);
  libknlib_KShort (*getNonNullValueOfShort)(libknlib_kref_kotlin_Short);
  libknlib_kref_kotlin_Int (*createNullableInt)(libknlib_KInt);
  libknlib_KInt (*getNonNullValueOfInt)(libknlib_kref_kotlin_Int);
  libknlib_kref_kotlin_Long (*createNullableLong)(libknlib_KLong);
  libknlib_KLong (*getNonNullValueOfLong)(libknlib_kref_kotlin_Long);
  libknlib_kref_kotlin_Float (*createNullableFloat)(libknlib_KFloat);
  libknlib_KFloat (*getNonNullValueOfFloat)(libknlib_kref_kotlin_Float);
  libknlib_kref_kotlin_Double (*createNullableDouble)(libknlib_KDouble);
  libknlib_KDouble (*getNonNullValueOfDouble)(libknlib_kref_kotlin_Double);
  libknlib_kref_kotlin_Char (*createNullableChar)(libknlib_KChar);
  libknlib_KChar (*getNonNullValueOfChar)(libknlib_kref_kotlin_Char);
  libknlib_kref_kotlin_Boolean (*createNullableBoolean)(libknlib_KBoolean);
  libknlib_KBoolean (*getNonNullValueOfBoolean)(libknlib_kref_kotlin_Boolean);
  libknlib_kref_kotlin_Unit (*createNullableUnit)(void);
  libknlib_kref_kotlin_UByte (*createNullableUByte)(libknlib_KUByte);
  libknlib_KUByte (*getNonNullValueOfUByte)(libknlib_kref_kotlin_UByte);
  libknlib_kref_kotlin_UShort (*createNullableUShort)(libknlib_KUShort);
  libknlib_KUShort (*getNonNullValueOfUShort)(libknlib_kref_kotlin_UShort);
  libknlib_kref_kotlin_UInt (*createNullableUInt)(libknlib_KUInt);
  libknlib_KUInt (*getNonNullValueOfUInt)(libknlib_kref_kotlin_UInt);
  libknlib_kref_kotlin_ULong (*createNullableULong)(libknlib_KULong);
  libknlib_KULong (*getNonNullValueOfULong)(libknlib_kref_kotlin_ULong);

  /* User functions. */
  struct {
    struct {
      libknlib_KInt (*JNI_OnLoad_)(void* vm, void* preserved);
      void* (*callJava)(void* env, void* thiz);
      void (*sayHello)();
      void (*sayHello2)();
      void* (*stringFromJNI)(void* env, void* thiz);
    } root;
  } kotlin;
} libknlib_ExportedSymbols;
extern libknlib_ExportedSymbols* libknlib_symbols(void);
#ifdef __cplusplus
}  /* extern "C" */
#endif
#endif  /* KONAN_LIBKNLIB_H */
