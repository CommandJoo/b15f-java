#include <jni.h>
#include "../include/de_b15f_B15F.h"
#include "../include/b15f.h"

B15F& getInstance(JNIEnv* env, jobject obj) {
    jclass cls = env->GetObjectClass(obj);

    jfieldID field = env->GetFieldID(cls, "nativeHandle", "J");

    jlong handle = env->GetLongField(obj, field);

    env->DeleteLocalRef(cls);

    return *reinterpret_cast<B15F*>(handle);
}

std::string toString(JNIEnv* env, jstring str) {
    const char* chars = env->GetStringUTFChars(str, nullptr);

    if (chars == nullptr) return {};

    std::string result(chars);

    env->ReleaseStringUTFChars(str, chars);

    return result;
}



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
  (JNIEnv* env, jobject obj) {
      getInstance(env, obj).reconnect();
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_discard
  (JNIEnv* env, jobject obj) {
      getInstance(env, obj).discard();
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_testConnection
  (JNIEnv* env, jobject obj) {
      getInstance(env, obj).testConnection();
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_testIntConv
  (JNIEnv* env, jobject obj) {
      getInstance(env, obj).testIntConv();
}

JNIEXPORT jobject JNICALL Java_de_b15f_B15F_getBoardInfo
  (JNIEnv* env, jobject obj) {

    std::vector<std::string> boardInfo = getInstance(env, obj).getBoardInfo();

    jclass listClass = env->FindClass("java/util/ArrayList");
    jmethodID constructor = env->GetMethodID(listClass, "<init>", "()V");
    jmethodID add = env->GetMethodID(listClass, "add", "(Ljava/lang/Object;)Z");

    jobject list = env->NewObject(listClass, constructor);

    jclass stringClass = env->FindClass("java/lang/String");
    (void) stringClass;

    for (const std::string& value : boardInfo) {
        jstring javaString = env->NewStringUTF(value.c_str());

        env->CallBooleanMethod(list, add, javaString);

        env->DeleteLocalRef(javaString);
    }

    env->DeleteLocalRef(listClass);
    env->DeleteLocalRef(stringClass);

    return list;
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_delay_1ms
  (JNIEnv* env, jobject obj, jint delay) {
      if(delay >= 0 && delay <= UINT16_MAX) {
          getInstance(env, obj).delay_ms(delay);
          }
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_delay_1us
  (JNIEnv* env, jobject obj, jint delay) {
      if(delay >= 0 && delay <= UINT16_MAX) {
          getInstance(env, obj).delay_us(delay);
          }
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_reverse
  (JNIEnv* env, jobject obj, jintArray array) {

    jsize length = env->GetArrayLength(array);

    jint* elements = env->GetIntArrayElements(array, nullptr);

    if (elements == nullptr) return;

    std::reverse(elements, elements + length);

    env->ReleaseIntArrayElements(array, elements, 0);
}

JNIEXPORT jstring JNICALL Java_de_b15f_B15F_exec
  (JNIEnv* env, jclass, jstring str) {
      std::string result = B15F::exec(toString(env, str));
    return env->NewStringUTF(result.c_str());
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_abort
  (JNIEnv* env, jclass, jstring str) {
      B15F::abort(toString(env, str));
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_setAbortHandler
  (JNIEnv*, jclass, jobject) {
      //TODO implement
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_activateSelfTestMode
  (JNIEnv* env, jobject obj) {
      getInstance(env, obj).activateSelfTestMode();
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_digitalWrite0
  (JNIEnv* env, jobject obj, jint val) {
      if(val >= 0 && val <= UINT8_MAX) {
          getInstance(env, obj).digitalWrite0(val);
      }
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_digitalWrite1
  (JNIEnv* env, jobject obj, jint val) {
      if(val >= 0 && val <= UINT8_MAX) {
                getInstance(env, obj).digitalWrite1(val);
            }
}

JNIEXPORT jint JNICALL Java_de_b15f_B15F_digitalRead0
  (JNIEnv* env, jobject obj) {
    return getInstance(env, obj).digitalRead0();
}

JNIEXPORT jint JNICALL Java_de_b15f_B15F_digitalRead1
  (JNIEnv* env, jobject obj) {
    return getInstance(env, obj).digitalRead1();
}

JNIEXPORT jint JNICALL Java_de_b15f_B15F_readDipSwitch
  (JNIEnv* env, jobject obj) {
    return getInstance(env, obj).readDipSwitch();
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_analogWrite0
  (JNIEnv* env, jobject obj, jint val) {
      if(val >= 0 && val <= UINT16_MAX) {
                      getInstance(env, obj).analogWrite0(val);
                  }
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_analogWrite1
  (JNIEnv* env, jobject obj, jint val) {
      if(val >= 0 && val <= UINT16_MAX) {
                            getInstance(env, obj).analogWrite1(val);
                        }
}

JNIEXPORT jint JNICALL Java_de_b15f_B15F_analogRead
  (JNIEnv* env, jobject obj, jint val) {
    return getInstance(env, obj).analogRead(val);
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_analogSequence(
    JNIEnv* env, jobject obj,
    jint channel_a, jintArray array_a, jlong offset_a,
    jint channel_b, jintArray array_b, jlong offset_b,
    jint start, jshort delta, jint count
) {
    jsize length_a = env->GetArrayLength(array_a);
    jsize length_b = env->GetArrayLength(array_b);

    if (offset_a < 0 || offset_a > UINT32_MAX ||
        offset_b < 0 || offset_b > UINT32_MAX ||
        count < 0 || count > UINT16_MAX ||
        start < 0 || start > UINT16_MAX ||
        channel_a < 0 || channel_a > UINT8_MAX ||
        channel_b < 0 || channel_b > UINT8_MAX ||
        offset_a + count > length_a ||
        offset_b + count > length_b) {

        jclass exception = env->FindClass("java/lang/IllegalArgumentException");
        env->ThrowNew(exception, "Invalid analogSequence arguments");
        return;
    }

    jint* elements_a = env->GetIntArrayElements(array_a, nullptr);
    jint* elements_b = env->GetIntArrayElements(array_b, nullptr);

    if (!elements_a || !elements_b) {
        if (elements_a)
            env->ReleaseIntArrayElements(array_a, elements_a, JNI_ABORT);
        if (elements_b)
            env->ReleaseIntArrayElements(array_b, elements_b, JNI_ABORT);
        return;
    }

    std::vector<uint16_t> buffer_a(length_a);
    std::vector<uint16_t> buffer_b(length_b);

    for (jsize i = 0; i < length_a; i++) {
        if (elements_a[i] < 0 || elements_a[i] > UINT16_MAX) {
            env->ReleaseIntArrayElements(array_a, elements_a, JNI_ABORT);
            env->ReleaseIntArrayElements(array_b, elements_b, JNI_ABORT);
            return;
        }
        buffer_a[i] = static_cast<uint16_t>(elements_a[i]);
    }

    for (jsize i = 0; i < length_b; i++) {
        if (elements_b[i] < 0 || elements_b[i] > UINT16_MAX) {
            env->ReleaseIntArrayElements(array_a, elements_a, JNI_ABORT);
            env->ReleaseIntArrayElements(array_b, elements_b, JNI_ABORT);
            return;
        }
        buffer_b[i] = static_cast<uint16_t>(elements_b[i]);
    }

    env->ReleaseIntArrayElements(array_a, elements_a, JNI_ABORT);
    env->ReleaseIntArrayElements(array_b, elements_b, JNI_ABORT);

    getInstance(env, obj).analogSequence(
        static_cast<uint8_t>(channel_a), buffer_a.data(), static_cast<uint32_t>(offset_a),
        static_cast<uint8_t>(channel_b), buffer_b.data(), static_cast<uint32_t>(offset_b),
        static_cast<uint16_t>(start), static_cast<int16_t>(delta),
        static_cast<uint16_t>(count)
    );

    std::vector<jint> result_a(buffer_a.begin(), buffer_a.end());
    std::vector<jint> result_b(buffer_b.begin(), buffer_b.end());

    env->SetIntArrayRegion(array_a, 0, length_a, result_a.data());
    env->SetIntArrayRegion(array_b, 0, length_b, result_b.data());
}

JNIEXPORT jint JNICALL Java_de_b15f_B15F_pwmSetFrequency
  (JNIEnv* env, jobject obj, jlong freq) {
      if (freq >= 0 && freq <= UINT32_MAX) {
          return getInstance(env, obj).pwmSetFrequency(freq);
      }
  return -1;
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_pwmSetValue
  (JNIEnv* env, jobject obj, jint val) {
      if(val >= 0 && val <= UINT8_MAX) {
          getInstance(env, obj).pwmSetValue(val);
      }

}

JNIEXPORT void JNICALL Java_de_b15f_B15F_setMem8
  (JNIEnv* env, jobject obj, jlong adr, jint val) {
      if(val >= 0 && val <= UINT8_MAX) {
          getInstance(env, obj).setMem8(reinterpret_cast<volatile uint8_t*>(static_cast<uintptr_t>(adr)), val);
      }

}

JNIEXPORT jint JNICALL Java_de_b15f_B15F_getMem8
  (JNIEnv* env, jobject obj, jlong adr) {
    return getInstance(env, obj).getMem8(reinterpret_cast<volatile uint8_t*>(static_cast<uintptr_t>(adr)));
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_setMem16
  (JNIEnv* env, jobject obj, jlong adr, jint val) {
      if(val >= 0 && val <= UINT16_MAX) {
                getInstance(env, obj).setMem16(reinterpret_cast<volatile uint16_t*>(static_cast<uintptr_t>(adr)), val);
      }
}

JNIEXPORT jint JNICALL Java_de_b15f_B15F_getMem16
  (JNIEnv* env, jobject obj, jlong adr) {
    return getInstance(env, obj).getMem16(reinterpret_cast<volatile uint16_t*>(static_cast<uintptr_t>(adr)));
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_setRegister
  (JNIEnv* env, jobject obj, jlong adr, jint val) {
       if(val >= 0 && val <= UINT8_MAX) {
                      getInstance(env, obj).setRegister(reinterpret_cast<volatile uint8_t*>(static_cast<uintptr_t>(adr)), val);
            }
}

JNIEXPORT jint JNICALL Java_de_b15f_B15F_getRegister
  (JNIEnv* env, jobject obj, jlong adr) {
    return getInstance(env, obj).getRegister(reinterpret_cast<volatile uint8_t*>(static_cast<uintptr_t>(adr)));
}

JNIEXPORT jlong JNICALL Java_de_b15f_B15F_getInterruptCounterOffset
  (JNIEnv* env, jobject obj) {
    return reinterpret_cast<jlong>(getInstance(env, obj).getInterruptCounterOffset());
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_setServoEnabled
  (JNIEnv* env, jobject obj) {
      return getInstance(env, obj).setServoEnabled();
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_setServoDisabled
  (JNIEnv* env, jobject obj) {
      return getInstance(env, obj).setServoDisabled();
}

JNIEXPORT void JNICALL Java_de_b15f_B15F_setServoPosition
  (JNIEnv* env, jobject obj, jint val) {
    if(val >= 0 && val <= UINT16_MAX) {
        getInstance(env, obj).setServoPosition(val);
    }
}
