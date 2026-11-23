#include <stdio.h>
#include "prnarr.c"

int move(int* x, int n){
if (x==NULL || n<=0) return -1;
int tmp=0;
for (int i=0;i<n;++i){
  if (x[i]!=0) {if (tmp) x[i-tmp]=x[i];}
  else ++tmp;
}
if (tmp) {for (int i=0; i<tmp; ++i) x[n-1-i]=0;}
printintarr(x,n);
return 0;
}

int main(){
int t1[9]= { 6, 0, 8, 2, 3, 0, 4, 0, 1 };
int t2[8]={0, -3, 5, -4, -2, 3, 1, 0};
int t3[6]={6, 9, 2, 5, 1, 4};
printf("test1: I:");
printintarr(t1,9);
printf("O: ");
if (move(t1,9)) printf("error");
printf("\ntest2, I:");
printintarr(t2,8);
printf("O: ");
if (move(t2,8)) printf("error");
printf("\ntest3: I:");
printintarr(t3,6);
if(move(t3,6)) printf("error");
return 0;
}
