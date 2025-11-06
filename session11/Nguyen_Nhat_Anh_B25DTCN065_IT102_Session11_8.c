 #include<stdio.h>
 main() {
    int arr[] = {1, 5, 4, 2, 3, 2, 1, 1, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i, j;
    int maxCount = 0;
    int mostFrequent = arr[0];

    for (i = 0; i < n; i++) {
        int count = 0;
        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mostFrequent = arr[i];
        }
    }
    printf("Phan tu xuat hien nhieu nhat la: %d\n", mostFrequent);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}
