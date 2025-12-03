#include <stdio.h>
#include <stdbool.h>

int main(){

//    int x = 5;
//    printf("%d \n", x < 5 && x < 10);
//    printf("%d \n", x < 5 || x < 10);
//    printf("%d \n", !(x < 5 || x < 10));
//   bool isHandsome = false;
//   printf("%d", isHandsome);
     

// int x = 5;
// if (x > 10){
//     // khoi code duoc thuc thi beu dk tren la true
//     printf("x>10");

// }else{
//     printf("x<=10");
// }
     
  // bai tap viet chuong trinh so chan le

//   int x;
//   printf("Nhap mot so nguyen bat ky: ");
//   scanf("%d", &x);


//  if (x >0){
  
//   if(x % 2 == 0){
//     printf("x la so chan");
//   }else{
//     printf("x la so le");
//   }
//   }else{
//     printf("Gia tri nhap vao khong hop le!");
//   }



    // bai tap giai phuong trinh bac nhat ax + b =0 
    //neu (a == 0 && b !=0) =>Phuong trinh vo nghiem
    //neu (a == 0 && b == 0)=> Phuong trinh vo so nghiem
    // x = -b / a

    // toi uu 

    // float a, b, x;
    // printf("Nhap so a: ");
    // scanf("%f", &a);
    // printf("Nhap so b: ");
    // scanf("%f", &b);
    // if (a == 0)
    // {
    //     if (b != 0)
    //     {
    //         printf("Phuong trinh vo nghiem");
    //     }else{
    //         //truong hop b == 0
    //         printf("Phuong trinh vo so nghiem");
    //     }
        
    // }else{
    //     //Truong hop a !=0
    //     x = -b / a;
    //     printf("nghiem x la: %.2f", x);
    // }
     


// chua toi uu

    // if (a == 0 && b != 0)
    // {
    //     printf("Phuong trinh vo nghiem");
    // }else if (a ==0 && b == 0)
    // {
    //     printf("phuong trinh vo so nghiem");
    // }else{
    //     x = -b / a;
    //     printf("Nghien x la: %.2f", x);
    // }
    
    
    /// Bai tap nhap vao hai so nguyen a , b, tim va in ra so lon nhat


    int a, b, max;
    printf("Nhap so a ");
    scanf("%d", &a);
    printf("Nhap so b ");
    scanf("%d", &b);
      
    // max = a;
    // if (b >a){
    //     max = b;
    // }

    // cu phap short hand
    max = (b >a) ? b :a;

    printf("So lon nhat la: %d", max);

  













    return 0;
}