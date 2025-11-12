#include <stdio.h>
#include <string.h>
#include <ctype.h>  

int main() {
    
    char chuoi[] = "hello world";

    int do_dai = strlen(chuoi);
    int viet_hoa = 1; 

    for (int i = 0; i < do_dai; i++) {
        if (viet_hoa && isalpha(chuoi[i])) {
            chuoi[i] = toupper(chuoi[i]);  
            viet_hoa = 0;                  
        } else if (isspace(chuoi[i])) {
            viet_hoa = 1;  
        }
    }

    printf("Chuoi sau khi viet hoa: %s\n", chuoi);

    return 0;
}
