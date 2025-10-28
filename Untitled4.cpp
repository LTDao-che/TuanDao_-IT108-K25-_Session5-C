#include<stdio.h>
#define Tax1 5.0
#define Tax2 10.0
#define Tax3 15.0
int main() {
float Income;
float incomeTax;
float Tax;
printf("Nhap muc thu nhap 1 thang: ", Income);
scanf("%f", &Income);
if(Income <= 5.0){
	Tax = Tax1;
}else if(Income <= 10.0 ){
	Tax = Tax2;
}else {
	Tax = Tax3;
}
incomeTax = Income *(Tax/100.0);
printf("Thue thu nhap phai dong: %.2f", incomeTax);
	return 0;
}
