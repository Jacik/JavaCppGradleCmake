
package javacppgradlecmake;

public class Native {
    
    public native void init(long ref, String conf);
    public native String getName();
    public native String getGreetings();


    static {
        System.loadLibrary("jni-native");
    }
}
