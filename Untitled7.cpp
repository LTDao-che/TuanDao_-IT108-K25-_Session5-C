#include<stdio.h>
#include <ctype.h>
int main() {
char Character;
char characterCap;
printf("Nhap mot ky tu duy nhat: ", Character);
scanf("%c", &Character);
if(Character >= '0' && Character <= '9'){
	printf("Khong phai chu cai");
}else if(Character >= 'a' && Character <= 'z'){
	characterCap = Character - 32;
	printf("%c",characterCap);
}else if(Character >= 'A' && Character <= 'Z'){
	characterCap = Character + 32;
	printf("%c",characterCap);
}
	return 0;
}
