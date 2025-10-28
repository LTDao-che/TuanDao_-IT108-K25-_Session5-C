#include <stdio.h>

#define unitPrice1 1500.0
#define unitPrice2 2000.0
#define unitPrice3 2500.0
#define unitPrice4 3000.0

#define conType1 0.05
#define conType2 0.10
#define conType3 0.08

int main() {
    int consumedKwh;
    int householdType;
    
    double bacThang = 0.0;
    double Consumer = 0.0;
    double Cost = 0.0;
    int remainKwh;

    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%d", &consumedKwh); 
    
    printf("Nhap loai ho tieu dung (1: Gia dinh, 2: Kinh doanh, 3: San xuat): ");
    scanf("%d", &householdType);

    if (consumedKwh < 0) {
        printf("\nLoi: So kWh tieu thu khong hop le.\n");
        return 0;
    }
    
    remainKwh = consumedKwh;
    
    if (remainKwh > 200) {
        int Electricity = remainKwh - 200;
        bacThang += Electricity * unitPrice4;
        remainKwh -= Electricity;
    }
    
    if (remainKwh > 100) {
        int Electricity = remainKwh - 100;
        bacThang += Electricity * unitPrice3;
        remainKwh -= Electricity;
    }
    
    if (remainKwh > 50) {
        int Electricity = remainKwh - 50;
        bacThang += Electricity * unitPrice2;
        remainKwh -= Electricity;
    }
    
    bacThang += remainKwh * unitPrice1;
    
    switch (householdType) {
        case 1:
            Consumer = conType1;
            break;
            
        case 2:
            Consumer = conType2;
            break;
            
        case 3:
            Consumer = conType3;
            break;
            
        default:
            printf("\nLoi: Loai ho tieu dung khong hop le (%d).\n", householdType);
            return 0;
    }
    
    double phuPhi = bacThang * Consumer;
    Cost = bacThang + phuPhi;

    printf("\nTong tien dien phai tra: %.0lf VND\n", Cost);
    return 0;
}
