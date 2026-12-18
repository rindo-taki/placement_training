//in array we are going to search a key with lenear search
#include<stdio.h>
#include<stdbool.h>
int main ()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int key;
    scanf("%d",&key);
    bool found = false;
    for(int i=0;i<n;i++){
        if(arr[i] == key){
            found = true;
            break;
        }
    }
    if(found){
        printf("Key found in the array.\n");
    }
    else{
        printf("Key not found in the array.\n");
    }
    return 0;
}