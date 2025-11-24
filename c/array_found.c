 
#include<stdio.h>
int main(){
    int n,x,i,count=0;
    scanf("%d",&n);
    printf("enter x:");
    scanf("%d",&x);
    int arr[n];
    for(i=0;i<n;i++) scanf("%d",&arr[i]);
    for(i=0;i<n;i++){
        if(arr[i]==x) {
            printf("True");
            count++;
            printf("%d",count);
            break;
        }
        
        
    }
}	 
	 
	 
 	
 	
 	
 	
 	
 	
 	
 	
 	
 
