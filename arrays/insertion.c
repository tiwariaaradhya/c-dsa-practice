#include<stdio.h>
int main(){
    int a[50], size, pos, num;
    printf("Enter the size of array");
    scanf("%d",&size);
    if(size < 0|| size >=50){
        printf("The size should be between 0 and 50.");
        }

    printf("Enter the elements of array");
    for(int i = 0 ; i<size;i++){
        scanf("%d", &a[i]);
        }
    printf("Enter the element you want to insert : ");
    scanf("%d",&num);

    printf("Enter the positon : ");
    scanf("%d", &pos);

    for(int i = size-1;i>=pos-1;i--){
        a[i+1]=a[i];
        }
    a[pos-1] = num;
    size++;
    printf("Array after insertion : ");
    for(int i =0;i<size;i++){
        printf("%d ",a[i]);
        }
    return 0;
    }
