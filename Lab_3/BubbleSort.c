#include<stdio.h>
void BubbleSort(){
    int n,m;
    printf("Enter size of array: ");
    scanf("%d",n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Enter array element " );
        scanf("%d",&arr[i]);
    }
    int temp;
    for (int i = 0; i < sizeof(arr) - 1; i++) {
        for (int j = 0; j < sizeof(arr) - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    for(int i = 0;i<sizeof(arr);i++){
        printf(arr[i] + " ");
    }
}