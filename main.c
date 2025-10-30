#include <stdio.h>


int main()
{
    for (int baris = 0; baris <6; baris++){
        for (int kolom = 0; kolom < baris; kolom++){

            printf("*");
        }
        printf("\n");
    }
    for (int j = 4; j > 0; j--){
        for (int k = 0; k < j; k++){

            printf("*");
        }
        printf("\n");
    }

    return 0;
}
