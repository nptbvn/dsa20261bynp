#ifndef _TREE_DS_
#define _TREE_DS_


//binary search tree
typedef struct btNode {
int val;
struct btNode* p;
struct btNode* left;
struct btNode* right;
} btNode;

typedef struct{
btNode* root;
int n;
} bstree;

int bstinit(bstree* x, int y);
btNode* bstSearch(btNode* x, int y);
int bstInOrderTreeWalk(btNode* x);
btNode* bstMinimum(btNode* x);
btNode* bstMaximum(btNode* x);
btNode* bstSuccessor(btNode* x);
int bstInsert(btNode* x, int y);
int bstTransplant(btNode* x, btNode* y);
int bstDelete(btNode* root, btNode* x);
int bstBalance(btNode* x);
btNode* bstCreate(int* x, int n);

//binary tree
btNode* btCreate(int* x, int n);
btNode* btNodeInit(int y);

//tree
typedef struct treeNode {
int n;
int value;
struct treeNode* child;
} treeNode;
#endif
