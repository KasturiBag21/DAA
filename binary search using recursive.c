#include <stdio.h>
int recursiveBinarySearch(int arr[], int start_index, int end_index, int element){
   if (end_index >= start_index){
      int mid = start_index + (end_index - start_index )/2;
      if (arr[mid] == element)
         return mid;
      if (arr[mid] > element)
         return recursiveBinarySearch(arr, start_index, mid-1, element);
      return recursiveBinarySearch(arr, mid+1, end_index, element);
   }
   return -1;
}
int main(void){
   int arr[] = {1, 4, 7, 9, 16, 56, 70};
   int n = 7;
   int element = 9;
   int found_index = recursiveBinarySearch(arr, 0, n-1, element);
   if(found_index == -1 ) {
      printf("Element not found in the array ");
   }
   else {
      printf("Element found at index : %d",found_index);
   }
   return 0;
}
