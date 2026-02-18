#include<stdio.h>
int main(){
    int x,n,somme=0,cpt=0,sum=0;
    float moy,moy1;
    do{
    printf("saisir n entiers:");
    scanf("%d",&n);
    }while(n<0);
    for(int i=0;i<n;i++){
        do{
            puts("veuillez saisir un entier negatif:");
        scanf("%d",&x);
        }while(x>0);
        if(x%2==0){
            somme=somme+x;
            cpt++;
        }else{
             sum=sum+x;
            }
    }
    moy=somme/cpt;
    printf("La moyenne des nombres pairs est:%f",moy);
    printf("le nombre de nombres impairs %d",n-cpt);


return 0 ;
}

