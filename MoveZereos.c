#include <stdio.h>

void MoveZeroes(int* nums, int size);

int main() {
    int n;

    do {
        printf("Enter the size of the array: ");
        scanf("%d", &n);

        if (n < 0) {
            printf("Invalid size! Please enter a non-negative number.\n");
        }
    } while (n < 0);

    if (n == 0) {
        printf("0\n");
    } else {
        int nums[n], i;
        for (i = 0; i < n; i++) {
            printf("Enter element %d: ", i + 1);
            scanf("%d", &nums[i]);
        }

        MoveZeroes(nums, n);

        printf("Array after moving zeros to the end:\n");
        for (i = 0; i < n; i++) {
            printf("%d\n", nums[i]);
        }
    }

    return 0;
}


void MoveZeroes(int* nums, int size) {
    int j = 0, i; 
    
    for (i = 0; i < size; i++) {
        if (nums[i] != 0) {
            if (i != j) { 
                int temp = nums[i];
                nums[i] = nums[j];
                nums[j] = temp;
            }
            j++;
        }
    }
}
