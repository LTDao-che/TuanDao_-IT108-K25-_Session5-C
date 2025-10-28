#include <stdio.h>

int main() {
    float a;
    float b;
    char Operator;     
    float result; 
    printf("Nhap so a: ");
    scanf("%f", &a);
    printf("Nhap so b: ");
    scanf("%f", &b);
    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &Operator);
    switch (Operator) {
        case '+':
            result = a + b;
            printf("Ket qua: %.2f + %.2f = %.2f\n", a, b, result);
            break;
            
        case '-':
            result = a - b;
            printf("Ket qua: %.2f - %.2f = %.2f\n", a, b, result);
            break;
            
        case '*':
            result = a * b;
            printf("Ket qua: %.2f * %.2f = %.2f\n", a, b, result);
            break;
            
        case '/':
            if (b == 0) {
                printf("Loi: Khong the chia cho 0\n");
                return 0;
            }
            result = a / b;
            printf("Ket qua: %.2f / %.2f = %.2f\n", a, b, result);
            break;
            
        default:
            printf("Loi: Toan tu khong hop le\n");
            break;
    }

    return 0;
}
