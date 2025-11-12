#include <stdio.h>
#include <string.h>
#include <ctype.h>  

int main() {
    char chuoi[] = "Lap trinh C 2025 rat hay!";
    int dem = 0;
    for (int i = 0; i < strlen(chuoi); i++) {
        if (isalpha(chuoi[i])) {  
            dem++;
        }
    }

    printf("Chuoi: %s\n", chuoi);
    printf("So ky tu la chu cai trong chuoi la: %d\n", dem);

    return 0;
}
