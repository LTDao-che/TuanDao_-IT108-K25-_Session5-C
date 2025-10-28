#include<stdio.h>
int main() {
int cubicMeter;
float totalCost;
printf("Nhap so nuoc tieu thu: ",cubicMeter);
scanf("%d", &cubicMeter);
if (cubicMeter < 0){
	printf("\nKhong hop le.\n");
	}else if(cubicMeter>=0 && cubicMeter <= 10){
			totalCost = cubicMeter * 6000;
		printf("Tien phai tra: %.0f VND \n", totalCost);
	}else if(cubicMeter>11 && cubicMeter <= 20){
			totalCost = 10 * 6000+(cubicMeter-10)*7000;
		printf("Tien phai tra: %.0f VND \n", totalCost);
	}else if(cubicMeter>21 && cubicMeter <= 30){
		totalCost = 10 * 6000+10*7000+(cubicMeter-20)*8500;
		printf("Tien phai tra: %.0f VND \n", totalCost);
	}else if(cubicMeter>21 && cubicMeter <= 30){
		totalCost =  10 * 6000+10*7000+10*8500+(cubicMeter-30)*10000;
			printf("Tien phai tra: %.0f VND \n", totalCost);
		}
	return 0;
}
