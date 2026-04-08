#include <stdio.h>

int main(){
    int n, target;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the elements of array: ");
    for(int i =0;i<n;i++){
        scanf("%d", &arr[i]);
    }
    printf("Enter the target: ");
    scanf("%d", &target);
    for(int j = 0;j<n;j++){
        if(target == arr[j]){
            printf("The element is at position: %d", j+1);
        }
    }
    return 0;
}