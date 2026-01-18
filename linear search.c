#include<stdio.h>
int linearSearch(int arr[],int n,int key){
     for(int i = 0 ;i < n ; i++){
        if(arr[i]==key){
           return i;
}
}
return -1;
}
int main(){
     int arr[]={12,13,23,47,78,34,50};
     int n=sizeof(arr)/sizeof(arr[0]);
     int key;
     printf("Enter the key to search for:");
     scanf("%d",&key);

  int result = linearSearch(arr, n, key);
    if (result != -1) {
        printf("%d found at index %d\n", key, result);
    } else {
        printf("%d not found\n", key);
    }

    return 0;
}
