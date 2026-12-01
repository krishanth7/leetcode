char* countAndSay(int n) {
    char* current = (char*)malloc(50000 * sizeof(char));
    char* next = (char*)malloc(50000 * sizeof(char));

    strcpy(current, "1");

    for (int step = 1; step < n; step++) {
        int i = 0;
        int j = 0;

        while (current[i] != '\0') {
            char digit = current[i];
            int count = 0;

            while (current[i] == digit) {
                count++;
                i++;
            }

            j += sprintf(next + j, "%d%c", count, digit);
        }

        next[j] = '\0';

        char* temp = current;
        current = next;
        next = temp;
    }

    free(next);
    return current;
}