// JNI wrapper over the portable logic of src_SamsungClockReversed.
#include <jni.h>

#include "utc_clock/utc_clock.hh"

extern "C" JNIEXPORT jstring JNICALL
Java_com_example_utcclock_NativeUtc_formatUtc(JNIEnv *env, jclass, jlong millis) {
    char buffer[32];
    utc_clock::format_utc(millis, buffer, sizeof(buffer));
    return env->NewStringUTF(buffer);
}

extern "C" JNIEXPORT jlong JNICALL
Java_com_example_utcclock_NativeUtc_nextUtcAlarm(
        JNIEnv *, jclass, jint hour, jint minute, jlong now_millis) {
    return utc_clock::next_utc_alarm(hour, minute, now_millis);
}
