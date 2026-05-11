#include <stdio.h>
#include <time.h>
#define MAX 100000

int partition(int a[], int l, int r) {
    int p = a[l], i = l + 1, j = r, t;
    while (i < j) {
        while (i <= r && a[i] <= p) i++;
        while (j >= l && a[j] > p) j--;
        if (i < j) t = a[i], a[i] = a[j], a[j] = t;
    }
    t = a[l]; a[l] = a[j]; a[j] = t;
    return j;
}

void quickSort(int a[], int l, int r) {
    if (l < r) {
        int p = partition(a, l, r);
        quickSort(a, l, p - 1);
        quickSort(a, p + 1, r);
    }
}

int main() {
    int n = 0, a[MAX];
    FILE *f = fopen("Worst.txt", "r");
    if (!f) return printf("Error opening file.\n"), 1;
    while (fscanf(f, "%d", &a[n]) != EOF && n < MAX) n++;
    fclose(f);

    clock_t start = clock();
    quickSort(a, 0, n - 1);
    printf("Sorting completed.\nTime: %f sec\n",
        (double)(clock() - start) / CLOCKS_PER_SEC);
}
