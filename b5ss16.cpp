#include <stdio.h>
#include <string.h>
#include <ctype.h>  

int main() {
    
    char chuoi[] = "hello world";
    int dem = 0;
    int trong_tu = 0; 

   
    for (int i = 0; i < strlen(chuoi); i++) {
        if (!isspace(chuoi[i]) && trong_tu == 0) {
            
            dem++;
            trong_tu = 1;
        } else if (isspace(chuoi[i])) {
            
            trong_tu = 0;
        }
    }

   
    printf("Chuoi: %s\n", chuoi);
    printf("So tu trong chuoi la: %d\n", dem);

    return 0;
}
