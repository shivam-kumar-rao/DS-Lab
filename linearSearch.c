#include<stdio.h>
int main(){
int arr[] = {10, 25, 33, 47, 52, 68};
int n = sizeof(arr) / sizeof(arr[0]);
int  key = 47;
int found = -1;

for(int i=0; i<n; i++){
    if (arr[i]==key) {
        found=1;
        break;
    }
}
if (found != -1)
    printf("Element %d found array index %d\n", key, found);
else
    printf("Element not found\n");
return 0;
}
