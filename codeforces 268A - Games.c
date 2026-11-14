//codeforces 268A - Games

#include <stdio.h>

int main()
{
    int n,sum=0;
    printf("enter no. of matches :");
    scanf("%d",&n);
    int a[n],b[n];
    for(int i =0;i<n;i++){
        scanf("%d",&a[i]);
        scanf("%d",&b[i]);
        printf("\n");
    }
    for(int j = 0;j<n;j++){
        for(int k =0;k <n;k++)
            if(a[j]==b[k]) sum++;
    }
    printf("%d",sum);
    return 0;
}
