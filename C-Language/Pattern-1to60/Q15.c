#include <stdio.h>

int main()
{

    int n;
    printf("Enter The Number.");
    scanf("%d",&n);
    
    for(int i=1;i<=n;i++){
        if(i%2==0){
            continue;
        }
        
        
        for(int j=1;j<=n-i;j++){
            if(j%2==0){
                continue;
            }
            printf(" ");
        }
        
        for(int k=65;k<65+i;k++){
            printf("%c",k);
        }
        
        
      printf("\n");
    }     
    
    return 0;
}