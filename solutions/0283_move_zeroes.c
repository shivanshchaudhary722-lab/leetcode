// LeetCode 283 - Move Zeroes
void moveZeroes(int* nums, int numsSize) {
    int nextNonZero = 0;

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            int temp = nums[i];
            nums[i] = nums[nextNonZero];
            nums[nextNonZero] = temp;
            nextNonZero++;
        }
    }
}
