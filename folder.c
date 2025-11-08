#include <stdio.h>
#include <stdlib.h>

#define Veri_Boyutu 1000

int main(){
    char veri[Veri_Boyutu];

    FILE * fPtr;

    fPtr =fopen("dasya1degeri.txt","w+");

    if(fPtr == NULL){
        printf("oluşmadı");
        exit(EXIT_FAILURE);
    }

    printf("dosyaya kaydedilicek girdisini al");
    fgets(veri,Veri_Boyutu,stdin);

    fputs(veri,fPtr);

    fclose(fPtr);

    printf("Başarılı aktarıldı");
}