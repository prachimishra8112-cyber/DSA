int* productExceptSelf(int* nums, int numsSize, int* returnSize) {

    int* ans = malloc(numsSize * sizeof(int));

    int prefix = 1;

    *returnSize = numsSize;

    // Left to right
    for (int i = 0; i < numsSize; i++) {
        ans[i] = prefix;
        prefix = prefix * nums[i];
    }

    int suffix = 1;

    // Right to left
    for (int i = numsSize - 1; i >= 0; i--) {
        ans[i] = ans[i] * suffix;
        suffix = suffix * nums[i];
    }

    return ans;
}