#include <stdio.h>
int main()
{

    // //cai 1
    // int n;
    // printf("Nhap so 1, 2, 3: ");
    // scanf("%d", &n);
    // if (n = 1 || n == 2 || n == 3)
    // {
    //     switch (n)
    //     {
    //     case 1:
    //         printf("*")
    //         break;

    //     case 2:
    //     printf("**");
    //     break;
    //     case 3:
    //     printf("***");
    //     break;

    //     }
    // }else{
    //     printf("So nhap khong hop le.");
    // }

    // cau2

    // int thang;
    // printf("Nhap thang: ");
    // scanf("%d", & thang);

    // if (thang >= 1 && thang <= 12)
    // {
    //     switch (thang)
    //     {
    //     case 1: case 2: case 3:

    //         printf("Quy 1");
    //         break;

    //     case
    //     }
    // }

    /// xay dung menu 2 cap

    // Chuong trinh doc chuyen 'thuyen long bat bo'
    // 1. Chuong 1
    // 2. Chuong 2
    // 3. Chuong 3
    // 4. Chuong 4

    // Moi ban nhap so trang (1-4)
    // 1. Chuong 1- tap 1
    // 2. Chuong 1- tap 2
    // 3. Chuong 1- tap 3

    // Moi ban nhap so tap(1-3)
    // Nguoi dung nhap so 1=>

    //     int chuong, tap;
    //     printf("Chuong trinh doc truyen 'Thien Long Bat Bo' \n");
    //     printf("\n");
    //     printf("1. Chuong 1 \n");
    //     printf("2. Chuong2 \n");
    //      printf("3. Chuong3 \n");
    //       printf("4. Chuong4 \n");
    //       printf("\n");
    //       printf(" Moi ban nhap so chuong (1 - 4): \n");
    // scanf("%d", &chuong);
    // switch (chuong)
    // {
    // case 1:
    // printf("1.Chuong 1 -tap 1 \n");
    // printf("2.Chuong 1 -tap 2 \n");
    // printf("3.Chuong 1 -tap 3 \n");
    // printf("Moi ban nhap so tap (1 - 3): \n");
    // scanf("d", &tap);
    // printf("Ban da nhap chuong %d tap %d", chuong, tap);
    //     break;
    // case 2:
    // printf("1.Chuong 2 -tap 1 \n");
    // printf("2.Chuong 2 -tap 2 \n");
    // printf("3.Chuong 2 -tap 3 \n");
    // printf("Moi ban nhap so tap (1 - 3): \n");
    // scanf("d", &tap);
    // printf("Ban da nhap chuong %d tap %d", chuong, tap);
    //     break;
    //     case 3:
    // printf("1.Chuong 3 -tap 1 \n");
    // printf("2.Chuong 3 -tap 2 \n");
    // printf("3.Chuong 3 -tap 3 \n");
    // printf("Moi ban nhap so tap (1 - 3): \n");
    // scanf("d", &tap);
    // printf("Ban da nhap chuong %d tap %d", chuong, tap);
    //     break;
    // }



    /// vong lap for
    // in ra man hinh cac so tu 1-10
    //i: index (chi muc)
    // biieu thu1: chi chay 1 lan duy nhat trong vong lap
     
    /// thoat khoi vong lap for dung break

    // int i;
    // for (i = 1; i <= 10; i++)
    // {
    //     // continue;
    //     printf("%d \n", i);
    
      
    // }



    // bat 1 in ra man hinh cac so chan tu 1 -10
    // for (int i = 2; i <=10 ; i++)

    // {
    //     if(i % 2 == 0)
    //     // khac  if(i % 2 != 0)
    //  printf("%d \n", i);
    // }


    // for (int i = 2; i <=10 ; (i = i + 2))
    // // le thi for (int i = 1; i <=10 ; (i = i + 2))
    // {
    //     printf("%d \n", i);
    // } 


    /// bt2 tinh tong cac so chan tu 1 - n voi n nhap tu ban phim
    // int n, tong = 0;
    // printf("nhap gia tri n: ");
    // scanf("%d",  &n);
    //  for (int i = 1; i <= n; i++)
    //  {
    //     tong += i;
    //  }
    //  printf(" Tong la %d", tong);
// // bt2 tinh tong cac so le tu 1 - n voi n nhap tu ban phim
// int n, tong = 1;
// printf("Nhap n: ");
// scanf("%d", &n);
// for (int i = 0; i <= n; i = i + 2)
// {
//     tong += i;
// }
// printf("Tong la: %d", tong);



// vong lap while
// int n = 1;
// while (n <= 10)  
// {
//     printf("%d \n", n);
//     n++;

// } 



/// vong lap do while

// int n = 0;
// do
// {
//     printf("hello \n");
//     n++;
//  } while (n <= 10);



// for( ; ; )
// {
//     printf("hello");
// }


// int i;
// for ( i = 0; ; )
// {
//     printf("hello");
// }

    ///bt: su dung vong lap do while de in ra cac so 1 -10 (khong in ra so 2)

    int i = 1;
    do
    {
        if (i != 2)
        printf("%d", i);
        i++;

    
    } while (i <= 10);
    

    return 0;
}
