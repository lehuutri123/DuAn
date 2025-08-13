//Cay NP va Cay TKNP
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <stdbool.h>
#include <malloc.h>

typedef int KeyType;

struct Node{
    int Key;
    struct Node *Left, *Right;
};

typedef struct Node* Tree;

int emptyTree(Tree T)
{
    return T==NULL;
}

void insertNode(KeyType x,Tree *pRoot )
{
	if ((*pRoot) == NULL) 
	{	
		(*pRoot)=(struct Node*)malloc(sizeof(struct Node));
		(*pRoot)->Key = x;
		(*pRoot)->Left = NULL;
		(*pRoot)->Right = NULL;
	}
 	else if (x < (*pRoot)->Key) 
	 		insertNode(x, &((*pRoot)->Left));
 	else if (x> (*pRoot)->Key) 
	 		insertNode(x, &((*pRoot)->Right));
}

void inOrder(Tree T)
{
	if(!emptyTree(T))
	{
		inOrder(T->Left);
		printf("%d ",T->Key);
		inOrder(T->Right);
  	}
} 

{{ STUDENT_ANSWER }}

int main() {
    
   
    {{ TEST.testcode }}
    
    return 0;
}
