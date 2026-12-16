#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int n;
	int a[100];
	
	printf("Nhap n vao trong day: ");
	scanf("%d", &n);
	
	// Part: Input
	int i=0;
	do
	{
		printf("nhap a[%d]: ", i);
		scanf("%d", &a[i]);
		i++;
	}
	while(i < n);
	
	return 0;
}

