#include <stdio.h>
#include <string.h>

int main() {
    char chuoi[] = "hello world";
    char ky_tu;
    
    printf("Chuoi ban dau: %s\n", chuoi);
    printf("Nhap vao ky tu can xoa: ");
    scanf("%c", &ky_tu);

    int j = 0; 
    for (int i = 0; i < strlen(chuoi); i++) {
        if (chuoi[i] != ky_tu) {      
            chuoi[j] = chuoi[i];     
            j++;
        }
    }
    chuoi[j] = '\0'; 

    printf("Chuoi sau khi xoa ky tu '%c': %s\n", ky_tu, chuoi);

    return 0;
}
