//cau02TinhchieucaocayAVL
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

{{ STUDENT_ANSWER }}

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
struct Node* rightleftRotate(struct Node* node){	
	node->Right = rightRotate(node->Right);
	return leftRotate(node);
}
struct Node* leftrightRotate(struct Node* node){	
	node->Left = leftRotate(node->Left);
	return rightRotate(node);
}
struct Node* insertNode(KeyType key,struct Node* node){
	int balance;
  	if (node == NULL)  	{
  		node = (struct Node*)malloc(sizeof(struct Node));
		node->Key=key;
		node->Height=0; 
		node->Left=NULL;
		node->Right=NULL;
		return node;
	}
	else if (key < node->Key)
    	node->Left = insertNode(key,node->Left);
  	else if (key > node->Key)
    	node->Right = insertNode(key,node->Right);
  	else
    	return node; //Khong them    
  	node->Height = 1 + max(getHeight(node->Left), getHeight(node->Right));
  	balance = getBalance(node);
  	//TH1: L-L
  	if (balance > 1 && key < node->Left->Key){
  		//printf("Quay phai:\n");
  		return rightRotate(node);  
	}	
	//TH2: R-R
  	if (balance < -1 && key > node->Right->Key){
		//printf("Quay trai:\n");
		return leftRotate(node);
	}	
    //TH3: R-L
  	if (balance > 1 && key > node->Left->Key){
  		//printf("Quay trai, sau do quay phai:\n");
		return leftrightRotate(node);  	
	}	
    //TH4: L-R	
	if (balance < -1 && key < node->Right->Key) {
		//printf("Quay phai, sau do quay trai:\n");
		return rightleftRotate(node);
	}	   
    return node;
}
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
