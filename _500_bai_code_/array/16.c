#include <stdio.h>
#include "prnarr.c"

void find(int* x, int n){
printf("các equilibrium index: ");
int sum=0;
for (int i=0; i<n; ++i) sum+=x[i];
int r=0;
for (int i=0;i<n;++i){
r+=x[i];
if ((r-x[i])==(sum-r)) printf("%d ",i); 
}
printf("\n");
return;
}

int main(){
int t1[11]= {2, 8, 7, 2, 2, 5, 2, 3, 1, 2, 2};
int t2[8]={0, -3, 5, -4, -2, 3, 1, 0};
int t3[6]={6, 9, 2, 5, 1, 4};
printf("test1: I:");
printintarr(t1,11);
printf("O: ");
find(t1,11);
printf("\ntest2, I:");
printintarr(t2,8);
printf("O: ");
find(t2,8);
printf("\ntest3: I:");
printintarr(t3,6);
find(t3,6);
return 0;
}
