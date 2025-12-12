#include<stdio.h>








int main(){


    /*
    Mang (array)
    
    */
// khai bao mang co 100 phan tu kieu so nguyen

//int a[100];
// khoi tao mang
// int a[5] = {0};
/*
1.khong thao tac tinh toan den cac phan tu trong mang khi chung chua co gia tri
2.neu gan gia tri cho phan tu 0 ma khong gan gia tri cac phan tu con lai thi 
chung mac dinh se bi gan bang 0
*/

// printf("a[0] = %d \n", a[0]); // index /vi tri /chi muc
// printf("a[1] = %d \n", a[1]);
// printf("a[2] = %d \n", a[2]);
// printf("a[3] = %d \n", a[3]);
// printf("a[4] = %d \n", a[4]);


// int n;
// printf("Nhap so luong phan tu cua mang: ");
// scanf("%d", &n);

// int a[n]; // cap phat dong
// // a[0] = 100;
// // printf("a[0] = %d", a[0]);
// // printf("size of: %lu", sizeof a );

// // nhap mang bang cong lap for
// for (int i = 0; i < n; i++)
// {
//     printf("Nhap phan tu thu %d \n", i);
//    scanf("%d", &a[i]);
// }
// // xuat mang 
// for ( int i = 0; i < n; i++)
// {
//    printf("a[%d] = %d \n", i, a[i]);
// }


/*
bt:tinh tong cac phan tu trong mang. biet rang mang cos 5  phan tu la kieu 
so nguyen.Gia tri cua cac phan tu nguoi dung tu nhap tu ban phim
*/



// int a[5], i, tong = 0;
// for ( i = 0; i < 5; i++)
// {
//    printf("a[%d] = ", i);
//    scanf("%d", &a[i]);
//    tong += a[i];

// }
// printf("Tong la: %d", tong);



/*
bt:tinh tong cac phan tu co vi tri chan trong mang. biet rang mang cos 5  phan tu la kieu 
so nguyen.Gia tri cua cac phan tu nguoi dung tu nhap tu ban phim
*/



// int a[5], i, tong = 0;
// for ( i = 0; i < 5; i++)

// {
    
//    printf("a[%d] = ", i);
//    scanf("%d", &a[i]);
//    if (i % 2 == 0 && i != 0)
//    tong += a[i];
   

// }
// printf("Tong la: %d", tong);


/*
bt:tinh tong cac phan tu co gi tri la so  chan trong mang. biet rang mang cos 5  phan tu la kieu 
so nguyen.Gia tri cua cac phan tu nguoi dung tu nhap tu ban phim
*/

int a[5], i, tong = 0;
for ( i = 0; i < 5; i++)

{
    
   printf("a[%d] = ", i);
   scanf("%d", &a[i]);
   if (a[i] % 2 == 0 )
   tong += a[i];
   

}
printf("Tong la: %d", tong);

    return 0;



}