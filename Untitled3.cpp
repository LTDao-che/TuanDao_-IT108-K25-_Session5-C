#include<stdio.h>
int main() {
float n;
printf("Nhap diem trung binh: ", n);
scanf("%f", &n);
if(n < 5){
	printf("Hoc luc yeu");
}else if(n >= 5 && n < 6.5 ){
	printf("Hoc luc trung binh");
}else if(n >= 6.5 && n < 8 ){
	printf("Hoc luc kha");
}else if(n >=8){
	printf("Hoc luc gioi");	
}
	return 0;
}
