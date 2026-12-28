import java.util.Scanner;

public class q2 {
    public static void main(String[] args){
        int arr[] ={2, 5, 8, 12, 16, 23, 38, 56, 72, 91};

        findel(arr);

    }

    public static int findel(int arr[]){
        int start = 0;
        int end= arr.length -1;
        
        Scanner sc = new Scanner(System.in);
        
        System.out.println("Enter that number you want to found");
        int target = sc.nextInt();

        while(start <= end){
            int mid = (start + end)/2;

            if(target == arr[mid]){

                System.out.print("Element was found at index : "+ mid);
                return mid;
            }
            else if(target > arr[mid]){
                start = mid + 1;
            }
            else{
                end = mid -1;
            }
        }

      return -1;
    }
}
