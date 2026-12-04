// LeetCode 268 - Missing Number
int missingNumber(int* nums, int numsSize) {
    // Use long long to keep the intermediate sum safe.
    long long n = numsSize;
    long long expected = n * (n + 1) / 2;
    long long actual = 0;

    for (int i = 0; i < numsSize; i++) {
        actual += nums[i];
    }

    return (int)(expected - actual);
}
