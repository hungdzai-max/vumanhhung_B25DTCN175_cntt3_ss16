#include <stdio.h>
#include <string.h>  

int main() {
    char chuoi[] = "Lap trinh C rat thu vi";
    char ky_tu;
    int dem = 0;
    printf("Chuoi co san la: %s\n", chuoi);
    printf("Nhap vao mot ky tu bat ky: ");
    scanf("%c", &ky_tu);
    int do_dai = strlen(chuoi);
    for (int i = 0; i < do_dai; i++) {
        if (chuoi[i] == ky_tu) {
            dem++;
        }
    }
    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", ky_tu, dem);

    return 0;
