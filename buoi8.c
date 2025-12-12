// #include<stdio.h>

// //tinh tong hai so
// // int tinhTong(){
// //     int a, b;
// //     printf("Nhap a: ");
// //     scanf("%d", &a);
// //     printf("Nhap b:");
// //     scanf("%d", &b);
// //     return a + b;
// // }

// int main(){
//      //function call (loi goi ham)
//     //  int tong;
//     //   tong = tinhTong();
//     //   printf("Tong la: &d", tong);

//       int hieu;
//       hieu = tinhHieu();
//       printf("Hieu la: &d", hieu);
//       return a - b;

//       ////viet chuong trinh a-b

//       void tinhHieu(){
//     int a, b;
//     printf("Nhap a: ");
//     scanf("%d", &a);
//     printf("Nhap b:");
//     scanf("%d", &b);
//     return a - b;
//     printf("Hieu la: %d", a - b);

// }
// }

#include <stdio.h>

// Function prototype
// Khai bao tat ca cac ham chuc nang cua chuong trinh o day
//  int tinhTong();
//  int tinhHieu();
//  int tinhTich();
float tinhThuong();
int tongCongTich();
int tinhTuoi(int);

// int tinhtich()
// {
//     int a, b;
//     printf("Nhap a: ");
//     scanf("%d", &a);
//     printf("Nhap b: ");
//     scanf("%d", &b);
//     return a * b;
// }

int main()
{
    // float thuong;
    // thuong = tinhThuong();
    // printf("Thuong la: %.2f", thuong);

    // int kp;
    // kp = tongCongTich();
    // printf("Tong la: %d", kp);
    int namSinh;
    printf("Nhap nam sinh: ");
    scanf("%d", &namSinh);
    int tuoi = tinhTuoi(namSinh);

    printf("Tuoi cua ban la: %d", tuoi);
    return 0;
}

int tongCongTich()
{
    int a, b, tong, tich;
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);
    tong = a + b;
    tich = a * b;
    return tong + tich;
}

int tinhTuoi(int namSinh)
{
    return 2025 - namSinh;
}

float tinhThuong()
{
    int a, b;
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);
    return (float)a / b;
}
