public class Selection{
    public static void main(String[] args){
        int arr[] = {7, 4, 9, 2, 1};
        SelectionSort(arr);
        System.out.println("Sorted Array: ");
        for(int i = 0; i<arr.length; i++){
            System.out.print(arr[i] + " ");
        }

    }

    public static void SelectionSort(int arr[]){
        for(int i=0;i<arr.length;i++){
            for(int j = 0; j<arr.length; j++){
                if(arr[i] < arr[j]){
                    int temp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = temp;
                }
            }
        } 
    }

    public static void descending(int arr[]){

        
        
        for(int i =0; i< arr.length;i++){
            int minIndex = i;
            for(int j = i+1; j<arr.length;j++){
                if(arr[j] > arr[minIndex]){
                    minIndex = j;
                }
            }
            if(minIndex != i){
                int temp = arr[i];
                arr[i] = arr[minIndex];
                arr[minIndex] = temp;
            }
        }
    }
}
