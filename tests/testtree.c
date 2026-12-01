#include <stdio.h>
#include "../ds/include/tree.h"
#include "../ds/source/tree.c"

int main(){
printf("test tree\n");
int test[8]={24, 25, 12, 8, 6, 88, 68, 23};
btNode* root=bstCreate(test,8);
bstInOrderTreeWalk(root);
printf("\ntest search & delete\n");
bstDelete(root, bstSearch(root,68));
bstInOrderTreeWalk(root);
printf("\nkết thúc test\n");
return 0;
}
