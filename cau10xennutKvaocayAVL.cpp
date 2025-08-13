//cau10xennutKvaocayAVL
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <stdbool.h>
#include <malloc.h>

typedef int KeyType;
struct Node{
	KeyType      Key;
	int          Height;
	struct Node* Left;
	struct Node* Right;
};
typedef struct Node *AVLTree;

void printLRN(AVLTree root){	
	if (root!=NULL)	{			
		printLRN(root->Left);	
		printLRN(root->Right);
		printf("(%d - %d); ",root->Key,root->Height);
	}
}
void printNLR(AVLTree root){
	if (root!=NULL)	{		
		printf("(%d - %d); ",root->Key,root->Height);
		printNLR(root->Left);
		printNLR(root->Right);
	}
}
int max(int a, int b){
	return (a > b) ? a : b;
}
int getHeight(struct Node* node){
	if (node == NULL)    	
    	return -1;
  	else return node->Height;
}

int getBalance(struct Node *node){  
    if (node == NULL)  
        return 0;  
    else return getHeight(node->Left) - getHeight(node->Right);  
} 

struct Node* leftRotate(struct Node *node){
	struct Node* temp = node->Right;
	node->Right=temp->Left;
	temp->Left=node;	
	node->Height = max(getHeight(node->Left), 
	                   getHeight(node->Right)) + 1;
	temp->Height = max(getHeight(temp->Left), 
	                   getHeight(temp->Right)) + 1;	
	return temp;
}

struct Node* rightRotate(struct Node* node){
	struct Node* temp = node->Left;
	node->Left = temp->Right;
	temp->Right=node;	
	node->Height = max(getHeight(node->Left), 
	                   getHeight(node->Right)) + 1;
	temp->Height = max(getHeight(temp->Left), 
	                   getHeight(temp->Right)) + 1;	
	return temp;
}

struct Node* leftrightRotate(struct Node* node){	
	node->Left = leftRotate(node->Left);
	return rightRotate(node);
}

struct Node* rightleftRotate(struct Node* node){	
	node->Right = rightRotate(node->Right);
	return leftRotate(node);
}

{{ STUDENT_ANSWER }}

AVLTree search(KeyType k, AVLTree T){
	if(T == NULL)
		return NULL;
  	else if(T->Key == k)
	    return T;
	else if(k < T->Key)
		return search(k,T->Left);
	else 
		return search(k,T->Right);
}

int main() {
    
   
    {{ TEST.testcode }}
    
    return 0;
}
