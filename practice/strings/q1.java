public class q1{
    public static void main(String[] args){
        String str = "rahulshakya";

        int vowels=0;
        int constants=0;

        int n = 10;

        System.out.println(n & 1);
        System.out.println(n | 1);
        System.out.println(n ^ 1);

        for (int i =0; i<str.length(); i++){
            char ch = str.charAt(i);

            if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){
                vowels++;
            }
            else{
                constants++;
            }
        }

        System.out.println("Vowels: " + vowels);
        System.out.println("Constants: " + constants);
}}