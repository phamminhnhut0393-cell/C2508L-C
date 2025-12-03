//1. In ra dong chu "hello, World!".

// #include<stdio.h>
// int main(){

//    printf(" Hello, World!");

//     return 0;
// }

//2.In ra ten cua ban.

// #include<stdio.h>
// int main(){

//     printf("NHUT");

//     return 0;
// }

//3.In ra ten va tuoi cua ban.

// #include<stdio.h>
// int main(){
//     int tuoi = 32;

//     printf("Pham Nhut \n");
//     printf("Tuoi cua toi la: %d \n", tuoi);

//     return 0;
// }

//4.In re ho ten, tuoi, va diem trung binh(dung nhieu printf).

// #include<stdio.h>
//  int main(){

//     int tuoi = 32, DTB= 5.0;
    
//     printf("Pham Nhut \n");
//     printf("Tuoi cua toi la: %d \n", tuoi);
//     printf("Diem trung binh: %d \n", DTB);

//     return 0;
//  }

//5.Nhap mot so nguyene va in ra.

// #include<stdio.h>
// int main(){

//     int a =0;
//     printf("Nhap so nguyen a: ");
//     scanf("%d", &a);
//     printf("So nguyen la: %d", a);
 
//     return 0;
// }

//6.Nhap vao hai so thuc(float)va in ra.

// #include<stdio.h>
// int main(){

//     float a = 0,b = 0;

//     printf("Nhap so thuc a: ");
//     scanf("%f", &a);
    
//     printf("Nhap so thuc b: ");
//     scanf("%f", &b);

//     printf("So thuc a: %.2f \n", a);
//     printf("So thuc b: %.2f \n", b);


//     return 0;
// }

//7.Nhap mot ky tu va in ra.

// #include<stdio.h>
// int main(){

//     char Kytu = 'A';
//     printf("Gia tri cua Kytu: %c", Kytu);

//     return 0;
// }

//8. Nhap vao mot so nguyen, ia ra so do tang them 1.

// #include<stdio.h>
// int main(){
//     int a = 0;
    
//     printf("Nhap so nguyen a: ");
//     scanf("%d", &a);
//     printf("Gia tri bien a la: %d \n", a++);
//     printf("Gia tri cua a tang them 1 la: %d", a);

//     return 0;
// }

//9.Nhap vao mot so thuc, in ra so do nhan doi.

// #include<stdio.h>
// int main(){
    
//     float a = 0;
//     printf("Nhap so nguyen a: ");
//     scanf("%f", &a);
//     printf("Gia tri a la: %f \n", a);
//     printf("Gia tri a nhan doi la: %f \n", a*2);


//     return 0;
// }

//10.Nhap vào ten cua ban(dung scanf("%s",...)) va in ra

// #include<stdio.h>
// int main(){

//     char ten[10];
//     printf("Nhap ten cua ban: ");
//     scanf("%9s", ten);
//     printf("Ten cua ban la: %s \n", ten);

//     return 0;
// }
 

//11.Nhap ten day du(dung fgets)va in ra.

// #include<stdio.h>
// #include<string.h>

// int main(){
//     char ten[30];

//     printf("Nhap ten day du cua ban: ");
//     fgets(ten, sizeof(ten), stdin);
//     printf("Ten day du cua ban la: %s", ten);

//     return 0;
// }

//12.In ra gia tri cua so PI voi 2 chu so thap phan.

// #include<stdio.h>
// int main(){
//     double PI=3.14159265;
//     printf(" Gia tri cua PI = %.2f", PI);

//     return 0;
// }


//13.In ra gia tri cua so PI voi 6 chu so thap phan.
// #include<stdio.h>
// int main(){
//     double PI=3.14159265;
//     printf(" Gia tri cua PI = %.6f", PI);

//     return 0;
// }

//14.Nhap hai so nguyen, in ra tong cua chung

