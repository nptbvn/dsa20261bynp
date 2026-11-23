#include <stdio.h>
#include "prnarr.c"

int replace(int* x, int n){
if (x==NULL || n<=0) return -1;
int tmp[n];
for (int i=0; i<n; ++i){
tmp[i]=1;
for (int j=0; j<n; ++j) if (j!=i) tmp[i]*=x[j];
}
for (int i=0; i<n; ++i) x[i]=tmp[i];
printintarr(x,n);
return 0;
}

int main(){
int t1[6]= { 5, 3, 4, 2, 6, 8 };
int t2[8]={0, -3, 5, -4, -2, 3, 1, 0};
int t3[5]={ 1, 2, 3, 4, 5 };
printf("test1: I:");
printintarr(t1,6);
printf("O: ");
if (replace(t1,6)) printf("error");
printf("\ntest2, I:");
printintarr(t2,8);
printf("O: ");
if (replace(t2,8)) printf("error");
printf("\ntest3: I:");
printintarr(t3,5);
if(replace(t3,5)) printf("error");
return 0;
}
