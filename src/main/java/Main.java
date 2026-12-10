import de.b15f.B15F;

public class Main {

    static void main() {
        System.load("/home/Johannes/Coding/Recreational/B15F-Java/native-libs/linux_x86_64/libb15f.so");

        B15F b15f = B15F.getInstance();
    }

}
