#include <stdio.h>

int removeDuplicates(int nums[], int numsSize) {
    if (numsSize == 0) return 0;

    int j = 0, i;
    for (i = 1; i < numsSize; i++) {
        if (nums[i] != nums[j]) {
            j++;
            nums[j] = nums[i];
        }
    }
    return j + 1; 
}

int main() {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Array is empty.\n");
        return 0;
    }

    int nums[n], i;
    for (i = 0; i < n; i++) {
        printf("Enter number %d:\n", i + 1);
        scanf("%d", &nums[i]);
    }

    int k = removeDuplicates(nums, n);

    printf("Number of unique elements: %d\n", k);
    printf("Array after removing duplicates:\n");

    for (i = 0; i < n; i++) {
        if (i < k) {
            printf("%d ", nums[i]);
        } else {
            printf("_ ");
        }
    }
    printf("\n");

    return 0;
}

