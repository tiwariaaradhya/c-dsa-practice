#include<stdio.h>
int main(){
    int array[50],size;
    printf("Enter the size of array : ");
    scanf("%d",&size);

    printf("Enter the elements of array : ");
    for(int i = 0; i<size;i++){
        scanf("%d",&array[i]);
        }
    printf("The array is : ");
    for(int i = 0; i<size;i++){
        printf("%d ",array[i]);
        }
    return 0;
    }
