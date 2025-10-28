#include<stdio.h>
#define Occupation1 500000.0
#define Occupation2 1000000.0
#define Occupation3 2000000.0
#define rewardDay 200000.0
int main() {
float Salary;
int workDay;
int Occupation;
double Grant;
double Reward;
double Income;
printf("Nhap chuc vu: ");
scanf("%d", &Occupation);
printf("Nhap ngay cong: ");
scanf("%d", &workDay);
printf("Nhap he so luong: ");
scanf("%f", &Salary);
if(workDay>26){
	Reward = rewardDay*(workDay-26);
}else{
	Reward = 0;
}
switch(Occupation){
	case 1:
		Grant = Occupation1;
		Income = workDay*160000*Salary+Reward+Grant;
		break;
	case 2:
		Grant = Occupation2;
		Income = workDay*160000*Salary+Reward+Grant;
		break;
	case 3:
		Grant = Occupation3;
		Income = workDay*160000*Salary+Reward+Grant;
		break;
	default:
        printf("Loi\n");
        break;
}
printf("Luong: %.0lf", Income);
	return 0;
}
