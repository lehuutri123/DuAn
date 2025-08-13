/*CAYTKNP.C*/
#include <stdio.h>
#include <conio.h>
#include <malloc.h>
typedef int KeyType;
typedef struct Node{
	KeyType Key;
	Node *left,*right;
};

typedef Node* Tree;
//Cài d?t các phép toán

void MakeNullTree(Tree &T){
	T=NULL;
}

int EmptyTree(Tree T){
	return T==NULL;
}

Tree LeftChild(Tree n){
	if (n!=NULL) return n->left;
	else return NULL;
}

Tree RightChild(Tree n){
	if(n!=NULL) return n->right;
	else return NULL;
}

int IsLeaf(Tree n){
	if(n!=NULL)
	return(LeftChild(n)==NULL)&&(RightChild(n)==NULL);
	else return NULL;
}

void PreOrder(Tree T){
	printf("%d ",T->Key);
	if(LeftChild(T)!=NULL)
		PreOrder(LeftChild(T));
	if(RightChild(T)!=NULL)
		PreOrder(RightChild(T));
}

void InOrder(Tree T){
	if(LeftChild(T)!=NULL)InOrder(LeftChild(T));
		printf("%d ",T->Key);
	if(RightChild(T)!=NULL) InOrder(RightChild(T));
}

void PosOrder(Tree T){
	if(LeftChild(T)!=NULL) PosOrder(LeftChild(T));
	if(RightChild(T)!=NULL)PosOrder(RightChild(T));
		printf("%d ",T->Key);
}

Tree Search(KeyType x,Tree Root){
	if(Root==NULL) return NULL;//không tìm th?y x
	else if(Root->Key==x) // tìm th?y khoá x
		return Root;
	else if(Root->Key<x)
		//tìm ti?p trên cây bên ph?i
		return Search(x,Root->right);
	else //tìm ti?p trên cây bên trái
		return Search(x,Root->left);
}

void InsertNode(KeyType x,Tree &Root ){
	if(Root==NULL){ //thêm nút m?i ch?a khoá x
		Root=(Node*)malloc(sizeof(Node));
		Root->Key = x;
		Root->left = NULL;
		Root->right = NULL;
	}else if(x<Root->Key) InsertNode(x,Root->left);
	else if(x>Root->Key) InsertNode(x,Root->right);
}

KeyType DeleteMin(Tree &Root){
	KeyType k;
	if(Root->left==NULL){
	k=Root->Key;
	Root=Root->right;
	return k;
	}else DeleteMin(Root->left);
}

void DeleteNode(KeyType x,Tree &Root){
if(Root!=NULL)
	if(x<Root->Key) DeleteNode(x,Root->left);
	else if(x>Root->Key) DeleteNode(x,Root->right);
	else if((Root->left==NULL)&&(Root->right==NULL))
		Root=NULL;
	else if(Root->left == NULL) Root=Root->right;
	else if(Root->right==NULL) Root=Root->left;
	else Root->Key=DeleteMin(Root->right);
}

/*Nhap vao 1 cay*/
void ReadTree(Tree &T){
	int x;
	printf("Nhap vao cac so nguyen cho cay TKNP, -1 de dung:\n");
	MakeNullTree(T);
	do{
		printf("x="); scanf("%d",&x);
		if(x!=-1)InsertNode(x,T);
	}while(x!=-1);
}

/*Tim max*/
int max(int a, int b){
	if(a>b)return a;
	else return b;
}

/*Chieu cao cua cay*/
int tree_height(Tree T){
	/*neu cay rong hay cay chi co 1 nut thi
	chieu cao=0*/
	if((T==NULL)||((LeftChild(T)==NULL) &&
					(RightChild(T)==NULL))) return 0;
	else return 1 + max(tree_height(LeftChild(T)),
					tree_height(RightChild(T)));
}

int sonut1con(Tree T){
	if(T==NULL) return 0;
	else if (T->left==NULL && T->right!=NULL)
			return 1+sonut1con(T->right);
	else if (T->left!=NULL &&	T->right==NULL)
			return 1+sonut1con(T->left);
	else return sonut1con(T->left)+	sonut1con(T->right);
}

int nb_nodes(Tree T){
	if(EmptyTree(T)) return 0;
	else return 1 + nb_nodes(LeftChild(T))+
		nb_nodes(RightChild(T));
}

int main(){
	Tree T;
	ReadTree(T);
	printf("So nut cua cay la:%d",nb_nodes(T));
	printf("\nChieu cao cua cay la:%d",
	tree_height(T));
	printf("\nTien tu:");PreOrder(T);
	printf("\nTrung tu:");InOrder(T);
	printf("\nHau tu:");PosOrder(T);
	getch();
	return 0;
}

