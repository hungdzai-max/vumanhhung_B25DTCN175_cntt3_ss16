#include <stdio.h>
#include <string.h>
#include <ctype.h>  

int main() {
    
    char chuoi[] = "Hello my gmail is test123@gmail.com";

    int chu_cai = 0;
    int chu_so = 0;
    int ky_tu_dac_biet = 0;

   
    for (int i = 0; i < strlen(chuoi); i++) {
        if (isalpha(chuoi[i])) {
            chu_cai++;               
        } else if (isdigit(chuoi[i])) {
            chu_so++;               
        } else {
            ky_tu_dac_biet++;        
        }
    }

    
    printf("Chuoi: %s\n", chuoi);
    printf("So ky tu la chu cai: %d\n", chu_cai);
    printf("So ky tu la chu so: %d\n", chu_so);
    printf("So ky tu dac biet: %d\n", ky_tu_dac_biet);

    return 0;
}
