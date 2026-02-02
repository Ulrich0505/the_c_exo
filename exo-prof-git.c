#include <stdio.h>

int main()
{
    int N,n;
    int i,somm=0,cpt=0,CPT;
    float moy;

        do{
        puts("entrer le nombre d'entier  : ");
        scanf("%d",&n);
        if(n<0){
            puts("erreur,saisir un entier positif");
            scanf("%d",&n);
        }
        }while(!(n>0));
    for(i=0;i<n;i++){
        do{
        puts("veillez saisir un entier  : ");
        scanf("%d",&N);
        }while(N<0);
        if(N%2!=0){
            cpt++;
        }
    }
    printf("nombre d'entiers impairs: %d",cpt);
//        if(N%2==0){
//            cpt++;
//            somm+=N;
//        }
//    }
//    moy=somm/cpt;
//    puts("la moyenne est :%d",moy);

















    return 0;
}
