int compare(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;

    return (x > y) - (x < y);
}

void wiggleSort(int* nums, int numsSize) {
    int* sorted = (int*)malloc(numsSize * sizeof(int));

    for (int i = 0; i < numsSize; i++) {
        sorted[i] = nums[i];
    }

    qsort(sorted, numsSize, sizeof(int), compare);

    int mid = (numsSize + 1) / 2;
    int small = mid - 1;
    int large = numsSize - 1;

    for (int i = 0; i < numsSize; i++) {
        if (i % 2 == 0) {
            nums[i] = sorted[small--];
        } else {
            nums[i] = sorted[large--];
        }
    }

    free(sorted);
}