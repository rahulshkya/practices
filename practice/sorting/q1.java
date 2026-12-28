public class q1 {
    public static void main(String[] args) {
        int[] arr = {5, 2, 8, 1, 3};
        boolean swapped;
        int n = arr.length;
        
        for (int i = 0; i < n - 1; i++) {
            swapped = false;
            
            for (int j = 0; j < n - 1 - i; j++) {
                // Descending order ke liye '<' use karein
                // Agar agla number bada hai, toh aage le aao
                if (arr[j] < arr[j + 1]) {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                    swapped = true;
                }
            }

            if (!swapped) {
                break;
            } 
        }

        // Output print
        for (int i = 0; i < arr.length; i++) {
            System.out.print(arr[i] + " ");
        }
    }
}