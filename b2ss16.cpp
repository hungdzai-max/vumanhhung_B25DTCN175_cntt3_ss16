#include <stdio.h>
#include <string.h>
int main(){
	char[100];
	printf("nhap vao mot chuoi bat ky: ");
	fgets(chuoi, sizeof(chuoi), stdin);
	chuoi[strcspn(chuoi, "\n")] = '\0';
	int do_dai = strlen(chuoi);
	printf("chuoi ban vua nhap la: %s\n", chuoi);
	printf("do dai cua chuoi la: %s\n", do_dai);
	return 0;
}
