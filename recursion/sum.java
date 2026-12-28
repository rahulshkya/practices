public class sum{
    public static void main(String[] args){
        int n =10;
        sumofn(n);
    }
    static void sumofn(int n){
      if(n == 1 ){
        System.out.println(n);
        return;
      }
      else{
      
        decrease(n-1);
          System.out.println(n);
      }
   }
}
