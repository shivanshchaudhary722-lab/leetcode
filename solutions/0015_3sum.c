// LeetCode 15 - 3Sum
#include <stdlib.h>

static int compareInts(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (x < y);
}

int** threeSum(int* nums, int numsSize, int* returnSize,
               int** returnColumnSizes) {
    int capacity = 16;
    int count = 0;

    int** result = (int**)malloc(capacity * sizeof(int*));
    int* columnSizes = (int*)malloc(capacity * sizeof(int));

    *returnSize = 0;
    *returnColumnSizes = columnSizes;

    if (result == NULL || columnSizes == NULL) {
        free(result);
        free(columnSizes);
        *returnColumnSizes = NULL;
        return NULL;
    }

    qsort(nums, numsSize, sizeof(int), compareInts);

    for (int i = 0; i < numsSize - 2; i++) {
        if (i > 0 && nums[i] == nums[i - 1]) continue;

        int left = i + 1;
        int right = numsSize - 1;

        while (left < right) {
            long long sum = (long long)nums[i] + nums[left] + nums[right];

            if (sum < 0) {
                left++;
            } else if (sum > 0) {
                right--;
            } else {
                if (count == capacity) {
                    int newCapacity = capacity * 2;
                    int** newResult = (int**)realloc(
                        result, newCapacity * sizeof(int*));
                    if (newResult == NULL) goto allocation_failure;
                    result = newResult;

                    int* newSizes = (int*)realloc(
                        columnSizes, newCapacity * sizeof(int));
                    if (newSizes == NULL) goto allocation_failure;
                    columnSizes = newSizes;
                    capacity = newCapacity;
                    *returnColumnSizes = columnSizes;
                }

                result[count] = (int*)malloc(3 * sizeof(int));
                if (result[count] == NULL) goto allocation_failure;

                result[count][0] = nums[i];
                result[count][1] = nums[left];
                result[count][2] = nums[right];
                columnSizes[count] = 3;
                count++;

                left++;
                right--;

                while (left < right && nums[left] == nums[left - 1]) left++;
                while (left < right && nums[right] == nums[right + 1]) right--;
            }
        }
    }

    *returnSize = count;
    *returnColumnSizes = columnSizes;
    return result;

allocation_failure:
    for (int k = 0; k < count; k++) free(result[k]);
    free(result);
    free(columnSizes);
    *returnSize = 0;
    *returnColumnSizes = NULL;
    return NULL;
}
