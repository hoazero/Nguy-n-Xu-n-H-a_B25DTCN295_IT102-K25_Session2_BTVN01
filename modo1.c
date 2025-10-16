#include <stdio.h>
int main(){
	short a=10;                               // so nguyen nho, 2 byte 
	int b=-100;                               // so nguyen co ban, 2 hoac 4 byte
	long c=20000;                             // so nguyen lon, 4 byte (lon hon int)
	long long d=40000000;                     // so nguyen rat lon, 4 byte (lon hon long)
	unsigned short e=11;                      // phien ban khong am cua short
	unsigned int f=3000;                      // phien ban khong am cua int
	unsigned long g=400000;                   // phien ban khong am cua long
	unsigned long long h=90000000;            // phien ban khong am cua longlong
	
	printf("a = %d.\n",a);
	printf("b = %d.\n",b);
	printf("c = %d.\n",c);
	printf("d = %d.\n",d);
	printf("e = %d.\n",e);
	printf("f = %d.\n",f);
	printf("g = %d.\n",g);
	printf("h = %d.\n",h);
	
	
	return 0;
}
