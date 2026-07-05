#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int kullanicisecimi;
    int makine;
    int scoremakine=0, scoreadmin=0, tekrarlama=1;
    srand(time(NULL));

while(tekrarlama!=0){

        scoreadmin=0;
        scoremakine=0;

    while((scoreadmin != 10) && (scoremakine != 10 )){
        makine=rand()%3 +1;
        printf("\n");
        printf("tas icin 1, kagit icin 2, makas icin 3 tuslayiniz.\n");
        scanf("%d", &kullanicisecimi);
      if(kullanicisecimi==makine){
       printf("berabere\n");
      }
        else if(kullanicisecimi==1){
            if(makine==2){
                scoremakine++;
            }
             else if(makine==3){
                scoreadmin++;
            }
        }
        if(kullanicisecimi==2){
            if(makine==1){
                scoreadmin++;
            }
            else if(makine==3){
                scoremakine++;
            }
        }

        if(kullanicisecimi==3){
            if(makine==1){
                scoremakine++;
            }
            else if(makine==2){
                scoreadmin++;
            }

        }
        printf(" sizin skorunuz: %d , makinenin skoru: %d\n", scoreadmin,scoremakine);

    }

if(scoreadmin==10){
    printf("siz kazandiniz.");
}
else{
    printf("makine kazandi.");
}


printf("tekrar oynamak isterseniz 1 i tuslayiniz. cikmak icin 0 giriniz.");
scanf("%d", &tekrarlama);

}
return 0;
}
