#include<stdio.h>
#include<conio.h>

main(){
    // this work only on sorted array.
    int ar[8] = {1,2,3,4,5,6,7,8};
    int i,j,k,low,high,mid,num;

    printf("enter the number to search = ");
    scanf("%d",&num);

    low = 0; high = 7;
    mid = (low + high) \\ 2;
    j = ar[mid];

    for (i=0 ; i <8 ; i ++){

        if(j > num ){
            for (k=0; k<mid; k++){
                if (ar[k] == num){
                    printf("the index at which the number is %d",k);
                }
            }
        }

        elif(j < num){
            for (k=mid; k<high; k++){
                if (ar[k] == num){
                    printf("the index at which the number is %d",k);
                }
            }
        }

        else{
            printf("entered number is not found in the array");
        }
    }

    return 0;
}