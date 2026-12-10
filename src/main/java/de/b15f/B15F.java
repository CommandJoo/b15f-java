package de.b15f;

import java.util.List;

public class B15F {

    public interface ErrorHandler {
        void onError(String message);
    }

    private final long nativeHandle;

    private B15F(final long nativeHandle) {
        this.nativeHandle = nativeHandle;
    }

    public static native B15F getInstance();

    public native void reconnect();

    public native void discard();

    public native void testConnection();

    public native void testIntConv();

    public native List<String> getBoardInfo();

    public native void delay_ms(int ms);

    public native void delay_us(int us);

    public native void reverse(int[] b);

    public static native String exec(String cmd);

    public static native void abort(String msg);

    public static native void setAbortHandler(ErrorHandler func);

    /*************************************/



    /*************************
     * Steuerbefehle für B15 *
     *************************/

    native void activateSelfTestMode();

    native void digitalWrite0(int val);

    native void digitalWrite1(int val);

    native int digitalRead0();

    native int digitalRead1();

    native int readDipSwitch();

    native void analogWrite0(int port);

    native void analogWrite1(int port);

    native int analogRead(int channel);

    native void analogSequence(int channel_a, int[] buffer_a, long offset_a, int channel_b, int[] buffer_b, long offset_b, int start, short delta, int count);

    native int pwmSetFrequency(long freq);

    native void pwmSetValue(int value);

    native void setMem8(long adr, int val);

    native int getMem8(long adr);

    native void setMem16(long adr, int val);

    native int getMem16(long adr);

    native void setRegister(long adr, int val);

    native int getRegister(long adr);

    native long getInterruptCounterOffset();

    native void setServoEnabled();

    native void setServoDisabled();

    native void setServoPosition(int pos);
}
