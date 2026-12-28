#include <stdio.h>
#include <stdlib.h>
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int HamNhapGiaTriMang(int a[][50], int soDong, int soCot)
{
	int i;
	int j;
	// nhap cac gia tri mang
	for( i = 0; i < soDong; i++)
	{
		for( j = 0; j < soCot; j++)
		{
			printf("a[%d][%d] = ", i,j);
			scanf("%d", &a[i][j]);
		}
	}
}

int main(int argc, char *argv[]) 
{
	int a[40][50]; 
	int i,j, soDong, soCot;
	
	printf("Nhap so dong vao day: ");
	scanf("%d", &soDong);
	
	printf("Nhap so cot vao day: ");
	scanf("%d", &soCot);
	
	// goi ham nhap gia tri phan tu
	HamNhapGiaTriMang(a,soDong,soCot);
	
	// xuat gia tri mang
	printf("cac gia tri mang la: "); 
	for(i = 0; i < soDong; i++)
	{
		for(j = 0; j < soCot; j++)
		{
			printf("a[%d][%d] = %d", i,j,a[i][j]);
		}
		printf("\n");
	}
	return 0;
}
