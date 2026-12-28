
import java.util.Scanner;

public class Strings {

    public static void main(String[] args) {
        char arr[] = {'a', 'b', 'c', 'd', 'e'};
        String str = new String(arr);
        System.out.println(str);
        System.out.println("Length of the string: " + str.length());

        //Strings are immutable
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter your name: ");
        String name = sc.next();
        String myname = "rahul";
        String mysr = "shakya";
        String fullname = myname + "" + mysr;
        System.out.println(fullname);

        System.out.print(name);
    }
}
