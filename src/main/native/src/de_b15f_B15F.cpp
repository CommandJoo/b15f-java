#include <jni.h>
#include "../include/de_b15f_B15F.h"
#include "../include/b15f.h"

JNIEXPORT jobject JNICALL Java_de_b15f_B15F_getInstance
  (JNIEnv* env, jclass cls) {
      B15F& b15f = B15F::getInstance();

      jmethodID cons = env->GetMethodID(cls, "<init>", "(J)V");
      if (cons == nullptr) {
                return nullptr;
      }

      jlong handle = reinterpret_cast<jlong>(&b15f);
      return env->NewObject(cls, cons, handle);
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_reconnect
  (JNIEnv*, jobject) {
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_discard
  (JNIEnv*, jobject) {
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_testConnection
  (JNIEnv*, jobject) {
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_testIntConv
  (JNIEnv*, jobject) {
}

JNIEXPORT jobject JNICALL Java_de_b15f_B15F_getBoardInfo
  (JNIEnv*, jobject) {
    return nullptr;
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_delay_1ms
  (JNIEnv*, jobject, jint) {
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_delay_1us
  (JNIEnv*, jobject, jint) {
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_reverse
  (JNIEnv*, jobject, jintArray) {
}

JNIEXPORT jstring JNICALL Java_de_b15f_B15F_exec
  (JNIEnv*, jclass, jstring) {
    return nullptr;
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_abort
  (JNIEnv*, jclass, jstring) {
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_setAbortHandler
  (JNIEnv*, jclass, jobject) {
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_activateSelfTestMode
  (JNIEnv*, jobject) {
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_digitalWrite0
  (JNIEnv*, jobject, jint) {
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_digitalWrite1
  (JNIEnv*, jobject, jint) {
}

JNIEXPORT jint JNICALL Java_de_b15f_B15F_digitalRead0
  (JNIEnv*, jobject) {
    return 0;
}

JNIEXPORT jint JNICALL Java_de_b15f_B15F_digitalRead1
  (JNIEnv*, jobject) {
    return 0;
}

JNIEXPORT jint JNICALL Java_de_b15f_B15F_readDipSwitch
  (JNIEnv*, jobject) {
    return 0;
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_analogWrite0
  (JNIEnv*, jobject, jint) {
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_analogWrite1
  (JNIEnv*, jobject, jint) {
}

JNIEXPORT jint JNICALL Java_de_b15f_B15F_analogRead
  (JNIEnv*, jobject, jint) {
    return 0;
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_analogSequence
  (JNIEnv*, jobject, jint, jintArray, jlong, jint, jintArray, jlong, jint, jshort, jint) {
}

JNIEXPORT jint JNICALL Java_de_b15f_B15F_pwmSetFrequency
  (JNIEnv*, jobject, jlong) {
    return 0;
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_pwmSetValue
  (JNIEnv*, jobject, jint) {
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_setMem8
  (JNIEnv*, jobject, jlong, jint) {
}

JNIEXPORT jint JNICALL Java_de_b15f_B15F_getMem8
  (JNIEnv*, jobject, jlong) {
    return 0;
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_setMem16
  (JNIEnv*, jobject, jlong, jint) {
}

JNIEXPORT jint JNICALL Java_de_b15f_B15F_getMem16
  (JNIEnv*, jobject, jlong) {
    return 0;
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_setRegister
  (JNIEnv*, jobject, jlong, jint) {
}

JNIEXPORT jint JNICALL Java_de_b15f_B15F_getRegister
  (JNIEnv*, jobject, jlong) {
    return 0;
}

JNIEXPORT jlong JNICALL Java_de_b15f_B15F_getInterruptCounterOffset
  (JNIEnv*, jobject) {
    return 0;
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_setServoEnabled
  (JNIEnv*, jobject) {
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_setServoDisabled
  (JNIEnv*, jobject) {
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_setServoPosition
  (JNIEnv*, jobject, jint) {
}
