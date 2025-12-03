

#include<stdio.h>
int main(){

    // //bai 1: viet chuong trinh nha vao 2so nguyen a,b. Neu a lớn hơn b thì hoán đổi giá trị a va b,
    // // ngược lại không hoán đổi .In ra giá trị a,b

    // int a, b, tam;
    // // printf("Nhap gia tri a: ");
    // // scanf("%d", &a);
    // // printf("Nhap gia tri b: ");
    // // scanf("%d", &b);

    // // toi uu
    // printf(" Nhap a, b: ");
    // scanf("%d%d", &a, &b);

    // if (a > b)
    // {
    //     tam = a;
    //     a = b;
    //     b = tam;
    // }
    // printf("Gias tri cua a la: %d, b la: %d", a,b);


    //nhap hai so nguyen a,b. 
    // int a,b;
    // printf("Nhap a, b: ");
    // scanf("%d%d", &a, &b);
    // if (a == b)
    // {
    //     printf("a bang b ");
    // }else{
    //     printf("a kha b");
    // }
   
    //B3//

    // char c;
    // printf("Nhap gia tri: ");
    // scanf("%c", &c);
    // // printf(" Nhap gia tri tu c: %d", c);
    // if (c >= 'a' && c <='z')
    //  {
    //     // c = c -32;
    //     c -= 32;
    //     printf("Ky tu viet hoa cua c la %c", c);
    //  }else{
    //     printf("Ky tu chung vua nhap la %c", c);
    
    // }
    

    // B4 //

    // char c;
    // printf("Nhap gia tri: ");
    // scanf("%c", &c);
     
    // if (c >= 'a' && c <='z')
    //  {
    //     c -= 32;
    //     printf("Ky tu viet hoa cua c la %c", c);
        
    //  }else if(c >= 'A' && c <= 'Z')
    //  {
    //     c += 32;
    //     printf("Ky tu viet thuong cua c la %c", c);
    
    //  }else if (c >= '0' && c >= '9')
    //  {
    //     printf("Ky tu chung ta vua nhap la so %c", c);
    //  }else{
    //     printf("Chung ta da nhap ky tu %c", c);
    //  }
     
   // B6 //
    
//    int giaVe = 50000, tuoi;
//    printf(" Nhap tuoi: ");
//    scanf("%d", &tuoi);

//     if (tuoi < 6 )
//     {
//         // giaVe = giaVe - giaVe * 0.5;
//         giaVe -= giaVe *0.5;
        
//     }else if (tuoi <= 10)
//     {
//         // giaVe = giaVe - giaVe * 0.3;
//         giaVe -= giaVe * 0.3;

//     }else if (tuoi <= 15)
//     {
//         // giaVe = giaVe - giaVe * 0.15;
//         giaVe -= giaVe * 0.15;
//     }
//     printf("Tien ve cua ba la: %d", giaVe);

    // B7 //

    float diem;
    
    printf("Nhap diem: ");
    scanf("%f", diem);
    if(diem >= 0 && diem <= 0)
     if (diem >= 9)
     {
        printf(" Xuat sac");
     }else if (diem > 8)
     {
        printf("Gioi");
     }else if (diem > 7)
     {
        printf("kha");
     }else if (diem > 6)
     {
        printf("trung binh kha");
     }else if (diem >=5)
     {
        printf("Trung Binh");
     }else{
        printf("yeu");
     }else{
        printf("Diem khong hop le");
     }
     
     
     
     
     
    
    
    
    
     
    



   


    
    






    return 0;
}