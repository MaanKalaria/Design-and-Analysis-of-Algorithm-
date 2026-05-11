#include <stdio.h>
int binarySearch(int array[], int arraySize, int target){
    int lowIndex = 0, highIndex = arraySize - 1, midIndex;
    while (lowIndex <= highIndex)
    {
        midIndex = (lowIndex + highIndex) / 2;
        if (array[midIndex] == target)
            return midIndex;
        if (array[midIndex] < target)
            lowIndex = midIndex + 1;
        else
            highIndex = midIndex - 1;
    }
    return -1;
}

int main(){
    int arraySize, targetElement;
    printf("Enter size of array: ");
    scanf("%d", &arraySize);
    int array[arraySize];
    printf("Enter %d sorted elements: ", arraySize);
    for (int index = 0; index < arraySize; index++)
        scanf("%d", &array[index]);
    printf("Enter element to search: ");
    scanf("%d", &targetElement);
    int resultIndex = binarySearch(array, arraySize, targetElement);
    if (resultIndex == -1)
    printf("Element %d not found.\n", targetElement);
    else
        printf("Element %d found at index %d.\n", targetElement, resultIndex);
}
