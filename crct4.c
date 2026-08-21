#include <stdio.h>
#include <string.h>
void xorOperation(char *a, char *b, int n) {
    for (int i = 1; i < n; i++) {
        a[i] = (a[i] == b[i]) ? '0' : '1';
    }
}
void crc(char *data, char *divisor) {
    int dataLen = strlen(data);
    int divLen = strlen(divisor);
    int augLen = dataLen + divLen - 1;
    char augmented[augLen + 1];
    strcpy(augmented, data);
    for (int i = dataLen; i < augLen; i++)
        augmented[i] = '0';
    augmented[augLen] = '\0';

    char temp[divLen + 1];
    strncpy(temp, augmented, divLen);
    temp[divLen] = '\0';

    for (int i = 0; i < dataLen; i++) {
        if (temp[0] == '1') {
            xorOperation(temp, divisor, divLen);
        }
        // Shift left by 1
        if (i + divLen < augLen) {
            memmove(temp, temp + 1, divLen - 1);
            temp[divLen - 1] = augmented[i + divLen];
        } else {
            memmove(temp, temp + 1, divLen - 1);
            temp[divLen - 1] = '\0';
        }
    }
    char remainder[divLen];
    strcpy(remainder, temp);
    char codeword[augLen + 1];
    strcpy(codeword, data);
    strcat(codeword, remainder);
    printf("Data Word       : %s\n", data);
    printf("Divisor         : %s\n", divisor);
    printf("Augmented Data  : %s\n", augmented);
    printf("Remainder       : %s\n", remainder);
    printf("Code Word       : %s\n", codeword);
}
int main() {
    char data[100], divisor[100];
    printf("Enter Data Word: ");
    scanf("%s", data);
    printf("Enter Divisor  : ");
    scanf("%s", divisor);
    crc(data, divisor);
    return 0;
}

