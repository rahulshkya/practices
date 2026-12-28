public class q1{
    public static void main(String[] args){
        int arr[]={10,20,30,40,50,60,70};
        int target= 60;

        int start =0;
        int end = arr.length -1;

        while(start <= end){

            int mid = (start + end)/2;

            if(target == arr[mid]){
              System.out.print("found");
              return;
            }
            else if(target < arr[mid]){
                end = mid -1;
            }
            else{
                start=mid + 1;
            }
        }

        System.out.print("NOT FOUND");
    }
}