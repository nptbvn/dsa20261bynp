#include <stdio.h>
#include <stdlib.h>
int bstinit(bstree* x, int y){
if (x==NULL) return -1;
btNode* r;
r->p=NULL;
r->val=y;
r->left=NULL;
r->right=NULL;
return 0;
}

int bstInOrderTreeWalk(btNode* x){
if (x==NULL) return -1;
bstInOrderTreeWalk(x->left);
printf("%d ",x->val);
bstInOrderTreeWalk(x->right);
return 0;
}

btNode* bstSearch(btNode* x, int y){
if (x==NULL) return NULL;
btNode* tmp=x;
while (tmp!=NULL){
if ((tmp->val)==y) return tmp;
else if ((tmp->val)>y) tmp=tmp->left;
else tmp=tmp->right;
}
return NULL;
}

btNode* bstMinimum(btNode* x){
if (x==NULL) return NULL;
btNode* tmp=x;
if (tmp==NULL) return NULL;
while (tmp->left!=NULL) tmp=tmp->left;
return tmp;
}

btNode* bstMaximum(btNode* x){
if (x==NULL) return NULL;
btNode* tmp=x;
if (tmp==NULL) return NULL;
while (tmp->right!=NULL) tmp=tmp->right;
return tmp;
}

btNode* bstSuccessor(btNode* x){
if (x==NULL) return NULL;
if (x->right!=NULL) return bstMinimum(x->right);
btNode* y=x->p;
while (y!=NULL && x==y->right){
x=y;
y=y->p;
}
return y;
}

int bstInsert(btNode* x, int y){
if (x==NULL) {
x->val=y;
x->left=NULL;
x->right=NULL;
x->p=NULL;
return 0;
}
btNode* z=(btNode*)malloc(sizeof(btNode));
z->val=y;
z->left=NULL;
z->right=NULL;
while (x!=NULL){
z->p=x;
if (y<(x->val)) x=x->left;
else x=x->right;
}
if (y<((z->p)->val)) (z->p)->left=z;
else (z->p)->right=z;
return 0;
}

int bstTransplant(btNode* x, btNode* y){
if (x->p==NULL) return -1;
if (x==x->p->left) x->p->left=y;
else x->p->right=y;
if (y!=NULL) y->p=x->p;
return 0;
}

int bstDelete(btNode* root, btNode* x){
if (x->left==NULL) bstTransplant(x,x->right);
else if (x->right==NULL) bstTransplant(x,x->left);
else {
  btNode* tmp=bstMinimum(x->right);
  if (tmp->p!=x) {
    bstTransplant(tmp, tmp->right);
    tmp->right=x->right;
    tmp->right->p=tmp;
  }
  bstTransplant(x, tmp);
  tmp->left=x->left;
  tmp->left->p=tmp;
}
free(x);
return 0;
}

btNode* bstCreate(int* x, int n){
btNode* r=btNodeInit(x[0]);
for (int i=1; i<n; ++i){
bstInsert(r, x[i]);
}
return r;
}

btNode* btNodeInit(int y){
btNode* x=(btNode*)malloc(sizeof(btNode));
x->val=y;
x->left=NULL;
x->right=NULL;
x->p=NULL;
return x;
}

btNode* btCreate(int* x, int n){
return bstCreate(x, n);
}
