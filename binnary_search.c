#include<stdio.h>
#include<stdbool.h>
bool bs(int arr[],int n,int key){
    int left=0;
    int right=n-1;

while(left<=right)
{
    int mid = (left+right);
    if(arr[mid]==key){
        return true;
    }
    else if(arr[mid]<key){
        left=mid+1;
    }
    else{
        right=mid-1;
    }
}
return false;
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int key;
    scanf("%d",&key);
    if(bs(arr,n,key)){
        printf("Key found in the array.\n");
    }
    else{b  w
        printf("Key not found in the array.\n");
    }
    return 0;
}