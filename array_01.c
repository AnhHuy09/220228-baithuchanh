#include<stdio.h>
int main()
{
	int a[10];//Khai bao bien mang
	
	//Nhap mang
	int i;
	i = 0;
	while(i<=9)
	{
		printf("\nNhap gia tri tai vi tri %d: ", i);
		scanf("%d", &a[i]);
		i++;
	}
	
	//Xuat mang
	i = 0;
	for(i;i<=9;i+=1){
		 printf("\nGia tri tai vi tri 1: %d", a[1]);
		 
		 printf("%d", a[i]);
		 
	}
	
	return 0;
}
