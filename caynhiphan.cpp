#include <stdio.h>
//#include <malloc.h>
#include <stdlib.h>
#include <stdbool.h>	
#include <string.h>
#include <algorithm>

typedef char TData; //char
typedef struct TNode{
	TData Data;
	TNode* left;
	TNode* right;
};

typedef TNode* TTree;

void MakeNullTree(TTree &T){
	T=NULL;
}

int EmptyTree(TTree T){
	return T==NULL;
}

TTree LeftChild(TTree n){
	if (n!=NULL) return n->left;
	else return NULL;
}

TTree RightChild(TTree n){
	if(n!=NULL) return n->right;
	else return NULL;
}

int IsLeaf(TTree n){
	if(n!=NULL)
	return(LeftChild(n)==NULL)&&(RightChild(n)==NULL);
	else return NULL;
}

void PreOrder(TTree T){
	printf("%c ",T->Data);
	if(LeftChild(T)!=NULL)
		PreOrder(LeftChild(T));
	if(RightChild(T)!=NULL)
		PreOrder(RightChild(T));
}

void InOrder(TTree T){
	if(LeftChild(T)!=NULL)InOrder(LeftChild(T));
		printf("%c ",T->Data);
	if(RightChild(T)!=NULL) InOrder(RightChild(T));
}

void PosOrder(TTree T){
	if(LeftChild(T)!=NULL) PosOrder(LeftChild(T));
	if(RightChild(T)!=NULL)PosOrder(RightChild(T));
		printf("%c ",T->Data);
}

int nb_nodes(TTree T){
	if(EmptyTree(T)) return 0;
	else return 1 + nb_nodes(LeftChild(T))+
		nb_nodes(RightChild(T));
}

TTree create2(TData v,TTree l,TTree r){
	TTree N;
	N=(TNode*)malloc(sizeof(TNode));
	N->Data=v;
	N->left=l;
	N->right=r;
	return N;
}

int main(){
	TTree T;
	MakeNullTree(T);
	
	TTree l, r;
	
	l = create2('B', create2('D', create2('H', NULL, NULL), 
	                              create2('I', NULL, NULL)), 
	                 create2('E', create2('J', NULL, NULL),
					              NULL)); 
					              
	r = create2('C', create2('F', create2('K',NULL, NULL), 
	                              create2('L', NULL, NULL)), 
	                 create2('G', NULL, 
	                              create2('M', NULL, NULL)));				             
	T = create2('A', l, r);
	
	printf("Duyet tien tu: "); PreOrder(T); printf("\n");
	printf("Duyet trung tu: "); InOrder(T); printf("\n");
	printf("Duyet hau tu: "); PosOrder(T);
	
}
