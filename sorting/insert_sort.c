#include<stdio.h>
#include<conio.h>

main(){

    int ar[8]= {2,4,5,3,6,7,8,1};
    int i,j,temp;
    int n = 8;

    for(i=1; i < 8 ; i++){
        // k = ar[i];
        for(j=i; j>0; j--){
            if (ar[j] < ar[j-1]){
                temp = ar[j];
                ar[j] = ar[j-1];
                ar[j-1] = temp;
            }
            else {
                break;
            }
        }
    }

      printf("Sorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", ar[i]);
    }

    return 0; 
}