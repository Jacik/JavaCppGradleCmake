#include "native.h"
#include "hello.h"

/*
 * Class:     javacppgradlecmake_Native
 * Method:    init
 * Signature: (JLjava/lang/String;)V
 */
JNIEXPORT void JNICALL Java_javacppgradlecmake_Native_init
  (JNIEnv *, jobject, jlong, jstring) {
    return;
}

/*
 * Class:     javacppgradlecmake_Native
 * Method:    getName
 * Signature: ()Ljava/lang/String;
 */
JNIEXPORT jstring JNICALL Java_javacppgradlecmake_Native_getName
  (JNIEnv* env, jobject) {
    return env->NewStringUTF("Native JNI"); 
}

/*
 * Class:     javacppgradlecmake_Native
 * Method:    getName
 * Signature: ()Ljava/lang/String;
 */
JNIEXPORT jstring JNICALL Java_javacppgradlecmake_Native_getGreetings
  (JNIEnv* env, jobject) {
    Hello::Greeter greeter;
    return env->NewStringUTF(greeter.greeting().c_str()); 
}
