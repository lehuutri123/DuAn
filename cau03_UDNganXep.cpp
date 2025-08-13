//Cau 3 Ung dung Stack kiem tra dau ()

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <stdbool.h>
#include <math.h>

// 1. Cai dat danh sach bang con tro
typedef int ElementType;
struct Node{
        ElementType Element;
        struct Node *Next;
};   
typedef struct Node *Position;
typedef Position List;   
         
void makenullList(List *pL) {
   (*pL)=(struct Node*) malloc(sizeof(struct Node));
   (*pL)->Next=NULL;
}
int emptyList (List L){
    return (L->Next==NULL);
}
Position first(List L) {
    return L;
}
Position endList(List L) {
    Position P =L;
    while(P->Next !=NULL) 
        P=P->Next;
    return P;
}
Position next(Position P, List L){
    return (P->Next);
}         
Position previous(Position P, List L){
    Position Q =L;
    while(Q->Next !=P) 
	 	Q=Q->Next;
    return Q;
}                       
ElementType retrieve(Position P, List L) {
     return P->Next->Element;
}                                
void insertList(ElementType X, Position P, List *pL){
    Position T;
    T= (struct Node*) malloc(sizeof(struct Node));
    T->Element = X;
    T->Next = P->Next;
    P->Next = T;
}
void deleteList(Position P, List *pL){
    Position T;
    T=P->Next;
    P->Next = T->Next;
    free(T);
}

// 2. Cai dat ngan xep bang DSLK
// 2.1. Khai bao kieu ngan xep
typedef List Stack;
// 2.2. Cac ham co ban cua ngan xep 
void makenullStack(Stack *pS)	{
	makenullList(pS);
}
int emptyStack(Stack S)	{ 
	return emptyList(S); 
}
ElementType top(Stack S) {
	return retrieve(first(S),S);	
}
void pop(Stack *pS) {
	deleteList(first(*pS),pS);
}
void push(ElementType x, Stack *pS) {
	insertList(x,first(*pS),pS);
}

{{ STUDENT_ANSWER }}

int main() {
    
   
    {{ TEST.testcode }}
    
    return 0;
}
