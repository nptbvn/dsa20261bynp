#include <stdio.h>
#include <stdlib.h> //lay cac ham cap phat dong
#include "prnarr.c"

int* find(int* x, int n){
int* r=NULL;
int s=0;
int b=1; //flag day giam
int longest=0;
int last=1; //la 1 neu la increasing
int c=0;
int cr=0;
int eq=0;
for (int i=0; i<n-1; ++i){
if (last){
  if (x[i]<=x[i+1]) {c++;b=0;}
  else {last=0; c++;}
}
else {
  if (x[i]<x[i+1]) {c=1+eq;cr=i-eq;eq=0;b=0;last=1;}
  else if (x[i]==x[i+1]) {eq++; c++;}
  else {c++; eq=0;}
}
if (c>longest) {s=cr;longest=c;}
}
if (!b) {
r=(int*)malloc(2*sizeof(int));
*r=s;
*(r+1)=longest+1;
}
else {
r=(int*)malloc(2*sizeof(int));
*r=0;
*(r+1)=n;
}
return r;
}

int main(){
int t1[11]= { 3, 5, 8, 4, 5, 9, 10, 8, 5, 3, 4 };
int t2[5]={ 1, 2, 3, 4, 5 };
int t3[5]={5,4,3,2,1};
int t4[7]={1,2,3,4,5,5,6};
int t5[6]={25,24,25,26,27,12};
int t6[10]={12,26,25,25,25,26,25,24,23,12};
printf("test1: I:");
printintarr(t1,11);
printf("O: ");
if (find(t1,11)==NULL) printf("loi ham");
else {
int* x1=find(t1,11);
printintarr(t1+*x1,*(x1+1));
}
printf("\ntest2, I:");
printintarr(t2,5);
printf("O: ");
if (find(t2,5)==NULL) printf("loi ham");
else {
int* x2=find(t2,5);
printintarr(t2+*x2,*(x2+1));
}
printf("\ntest3, I:");
printintarr(t3,5);
printf("O: ");
if (find(t3,5)==NULL) printf("loi ham");
else {
int* x3=find(t3,5);
printintarr(t3+*x3,*(x3+1));
}
printf("\ntest4, I:");
printintarr(t4,7);
printf("O: ");
if (find(t4,7)==NULL) printf("loi ham");
else {
int* x4=find(t4,7);
printintarr(t4+*x4,*(x4+1));
}
printf("\ntest5, I:");
printintarr(t5,6);
printf("O: ");
if (find(t5,6)==NULL) printf("loi ham");
else {
int* x5=find(t5,6);
printintarr(t5+*x5,*(x5+1));
}
printf("\ntest6, I:");
printintarr(t6,10);
printf("O: ");
if (find(t6,10)==NULL) printf("loi ham");
else {
int* x6=find(t6,10);
printintarr(t6+*x6,*(x6+1));
}
return 0;
}
