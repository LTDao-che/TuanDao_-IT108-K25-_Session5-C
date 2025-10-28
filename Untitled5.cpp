#include<stdio.h>
#define Age1 0.0
#define Age2 50.0
#define Age3 100.0
#define Age4 70.0
int main() {
int Age;
int Coupon;
int ticketPrice;
ticketPrice = 20000;
float  ticketCost;
printf("Nhap do tuoi hanh khach: ", Age);
scanf("%d", &Age);
if(Age < 0 || Age > 100){
	printf("Tuoi khong hop le\n");
}else if(Age < 6.0){
	Coupon = Age1;
}else if(Age > 6 && Age <= 18.0 ){
	Coupon = Age2;
}else if(Age > 18 && Age <= 60.0 ) {
	Coupon = Age3;
}else{
	Coupon = Age4;
}
ticketCost = ticketPrice *(Coupon/100.0);
printf("So tien ve: %.0f VND", ticketCost);
	return 0;
}
