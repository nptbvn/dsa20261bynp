#include <stdio.h>
#include <stdlib.h>
#include "prnarr.c"

int* find(int* x, int n){
if (x==NULL || n<=0) return NULL;
int* r=(int*)malloc(2*sizeof(int));
r[0]=0;
r[1]=n-1;
int max=x[n-1]-x[0];
for (int i=0; i<n-1; ++i){
for (int j=i+1; j<n; ++j){
if ((x[j]-x[i])>max) {r[0]=x[i];r[1]=x[j];max=x[j]-x[i];}
}
}
return r;
}

int main(){
int t1[11]= { 3, 5, 8, 4, 5, 9, 10, 8, 5, 3, 4 };
int t2[5]={ 1, 2, 3, 4, 5 };
int t3[5]={5,4,3,2,1};
int t4[7]={ 2, 7, 9, 5, 1, 3, 5 };
int t5[6]={25,24,25,26,27,12};
int t6[10]={12,26,25,25,25,26,25,24,23,12};
printf("test1: I:");
printintarr(t1,11);
printf("O: ");
if (find(t1,11)==NULL) printf("loi ham");
else {
int* x1=find(t1,11);
printf("%d - %d = %d",*(x1+1),*x1,*(x1+1)-*x1);
}
printf("\ntest2, I:");
printintarr(t2,5);
printf("O: ");
if (find(t2,5)==NULL) printf("loi ham");
else {
int* x2=find(t2,5);
printf("%d - %d = %d",*(x2+1),*x2,*(x2+1)-*x2);
}
printf("\ntest3, I:");
printintarr(t3,5);
printf("O: ");
if (find(t3,5)==NULL) printf("loi ham");
else {
int* x3=find(t3,5);
printf("%d - %d = %d",*(x3+1),*x3,*(x3+1)-*x3);
}
printf("\ntest4, I:");
printintarr(t4,7);
printf("O: ");
if (find(t4,7)==NULL) printf("loi ham");
else {
int* x4=find(t4,7);
printf("%d - %d = %d",*(x4+1),*x4,*(x4+1)-*x4);
}
printf("\ntest5, I:");
printintarr(t5,6);
printf("O: ");
if (find(t5,6)==NULL) printf("loi ham");
else {
int* x5=find(t5,6);
printf("%d - %d = %d",*(x5+1),*x5,*(x5+1)-*x5);
}
printf("\ntest6, I:");
printintarr(t6,10);
printf("O: ");
if (find(t6,10)==NULL) printf("loi ham");
else {
int* x6=find(t6,10);
printf("%d - %d = %d",*(x6+1),*x6,*(x6+1)-*x6);
}
return 0;
}
