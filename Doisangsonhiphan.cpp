#include <stdio.h>
#define MaxLength 1000  //do dai cua mang
typedef int ElementType;//kieu phan tu cua ngan xep
typedef struct {
	 //Luu noi dung cua cac phan tu
	 ElementType Elements[MaxLength];
   int Top_idx; //giu vi tri dinh ngan xep
}Stack;

void makenullStack(Stack *pS){
	  		pS->Top_idx=MaxLength;
  	} 
int emptyStack(Stack S){ 
			return S.Top_idx==MaxLength; 
		}
int fullStack(Stack S){	
		return S.Top_idx==0;
}
ElementType top(Stack S){
	if (!emptyStack(S))
		return S.Elements[S.Top_idx];
	else printf("Loi! Ngan xep rong");
   } 
   
void pop(Stack *pS){
	if (!emptyStack(*pS))
		pS->Top_idx=pS->Top_idx+1;
	else printf("Loi! Ngan xep rong!");
}

void push(ElementType X, Stack *pS){
		if (fullStack(*pS))
			printf("Loi! Ngan xep day!");
		else{
			pS->Top_idx=pS->Top_idx-1;
			pS->Elements[pS->Top_idx]=X;
		}
}

void changeBinary(int n){
	
	Stack S;
	makenullStack(&S);
	//lap lai chia 2
	while(n!=0){
		push(n%2,&S);
		n=n/2;
	}
	//in ra stack
	while(!emptyStack(S)){
		printf("%d",top(S));
		pop(&S);
	}
}

int main(){
	int x;
	printf("x="); scanf("%d",&x);
	changeBinary(x);
}





