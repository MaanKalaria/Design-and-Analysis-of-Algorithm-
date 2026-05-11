#include <stdio.h>
#include <time.h>
#define MAX 100000
int binarySearch(int arr[],int size,int key){
    int left = 0;
    int right = size - 1;
    while(left<=right){
        int mid = left + (right - left) / 2;
        if(arr[mid] == key){
            return mid;
        }
        if(arr[mid] < key){
            left = mid - 1;
        }
        else{
            right = mid - 1;
        }
    }
    return -1;
}

int main()
{
    FILE *fp;
    int arr[MAX];
    int n = 0;
    fp = fopen("Best.txt", "r");
    // fp = fopen("Average.txt", "r");
    // fp = fopen("Worst.txt", "r");
    if (fp == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }
    while (fscanf(fp, "%d", &arr[n]) != EOF && n < MAX)
    {
        n++;
    }
    fclose(fp);
    printf("Starting Merge Sort on %d elements...\n", n);
    clock_t start = clock();
    binarySearch(arr, 0, n - 1);
    clock_t end = clock();
    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("Sorting completed.\n");
    printf("Time taken: %f seconds\n", time_taken);
    return 0;
}
