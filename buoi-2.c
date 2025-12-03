//coment nghia la khong trinh phien dich dich dong code nay
//day la tien su ly(preprocessor). muc dich la nhung thu vien
//Stadard input output(thu vien nhap xuat chuan)
// vao trong file thuc thi

#include<stdio.h>
//day la ham chuong trinh se thuc thi dau tien
int main(){
    // day la tha ham
    // Ham printf (print formatted)dung de in ra mang hinh
    printf("Xin chao \n");
    int tuoi =32;
    printf("tuoi cua toi la: %d \n", tuoi);

    double diemToan = 4.5;
    double diemVanw = 7.5;
    double diemAnh = 5.5;
    double diemtrungbinh;

    printf("Diem toan: %lf \n", diemToan);
    printf("Diem van: %lf \n", diemVanw);
    printf("Diem Anh: %lf \n", diemAnh);

    diemtrungbinh=(diemToan + diemVanw + diemAnh) / 3;
    printf("Diem trung Binh la: %.15f \n", diemtrungbinh);
    //%d, %f, %lf, %c ... goi la format specifier(dac ta )
    char kyTu = 'F';
    printf("Gia tri cua bien kyTu la: %d \n", kyTu);

    // De nhap du lieu tu ban phim thi dung scanf()
    int a = 0;
    int b = 0;
    int tong;
   printf("Nhap so a: ");
   //dau & la toan tu dia chi, dung de xac dinh gia trin cua bien a duoc luu o dau trong bo nho RAM
   scanf("%d", &a);

   printf("Gia tri cua bien a la: %d \n", a);
  printf("Nhap so b: ");
  scanf("%d", &b);
  printf("Gia tri cua bien b la: %d", b);

   //   tong = a + b;
   //   printf("Tong cua a");



    return 0;


}