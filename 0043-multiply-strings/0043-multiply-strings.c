char* multiply(char* num1, char* num2) {
    int n1 = strlen(num1);
    int n2 = strlen(num2);

    if ((n1 == 1 && num1[0] == '0') ||
        (n2 == 1 && num2[0] == '0')) {
        char* zero = (char*)malloc(2 * sizeof(char));
        strcpy(zero, "0");
        return zero;
    }

    int* result = (int*)calloc(n1 + n2, sizeof(int));

    for (int i = n1 - 1; i >= 0; i--) {
        for (int j = n2 - 1; j >= 0; j--) {
            int product = (num1[i] - '0') * (num2[j] - '0');

            int sum = product + result[i + j + 1];

            result[i + j + 1] = sum % 10;
            result[i + j] += sum / 10;
        }
    }

    char* answer = (char*)malloc((n1 + n2 + 1) * sizeof(char));

    int index = 0;
    int i = 0;

    while (i < n1 + n2 && result[i] == 0) {
        i++;
    }

    while (i < n1 + n2) {
        answer[index++] = result[i++] + '0';
    }

    answer[index] = '\0';

    free(result);

    return answer;
}