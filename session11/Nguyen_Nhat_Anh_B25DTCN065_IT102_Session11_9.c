#include <stdio.h>
int main(){
    int arr[],i,j, n;
    int result[n]; 
    int size = 0;

    for ( i = 0; i < n; i++) {
        bool isDuplicate = false;
        for ( j = 0; j < size; j++) {
            if (arr[i] == result[j]) {
                isDuplicate = true;
                break;
            }
        }

        if (!isDuplicate) {
            result[size] = arr[i];
            size++;
        }
    }

    printf("Mang sau khi loai bo trung lap:\n");
    for ( i = 0; i < size; i++) {
        printf("%d ", result[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {1, 2, 3, 2, 4, 1, 5, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    removeDuplicates(arr, n);

    return 0;
}
