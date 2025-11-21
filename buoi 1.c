// khai bao thu vien (preprocesser tien su ly)
//studio.h = standard input output (thu vien nhap xuat chuan)
// #include"sudio.h"
#include <stdio.h>

//return_value_type function_name(){}
int main(){

	//code o trong day
	//Ham mair la ham dac biet trong C. Chuong trinh se tu goi ham mair khi run
	 
//	//Ham printf la ham duoc viet san trong thu vien stdio.h "Hello World" la doi so (argumet)cua ham
	printf("Hello World \n");
	printf("\t Hello World");
	
	// Yeu cau nhap vao 2 sao a,b. Sau do in ra man hinh cua 2 so 
	int a, b; //int: integer la kieu so nguyen
	printf("Nhap vao sao a: ");
    scanf("%d", &a); //d la digit 
    
	printf("Nhap vao so b: ");
	scanf("%d", &b);
	
	printf("Tong cua a va b la: &d", a + b);
	
	return 0;
	
	
	
	
}
