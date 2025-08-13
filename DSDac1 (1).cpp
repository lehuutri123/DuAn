//Nhap vao danh sach so nguyen
//In danh sach vua nhap
//Them phan tu co noi dung x vao vi tri p
//Xoa bo phan tu co noi dung x
//Xoa trung
#include <stdio.h>
//Ðo dai toi da cua danh sách
#define MaxLength 300
//kieu cua phan tu trong danh sách
typedef int ElementType;
typedef int Position; 
//kieu vi tri cua cac phan tu
typedef struct {
	//mang chua cac phan tu cua danh sach
	ElementType Elements[MaxLength];
	//giu do dai danh sach
	Position Last; 
  } List; 
List L;

void makenullList(List *pL){
			pL->Last=0;
	}

int emptyList(List L){
			return L.Last==0;
	} 

int fullList(List L){
			return L.Last==MaxLength;
	} 
	
Position endList(List L){
	return L.Last+1;
}

Position first(List L){
	return 1;
}	

ElementType retrieve(Position P, List L){
	return L.Elements[P-1];
}

Position next(Position P, List L){
	return P+1;
} 

void insertList(ElementType X,Position P, List *pL){
	 if (pL->Last==MaxLength)
		printf("Danh sach day");	
  	 else if (P<first(*pL) || P>endList(*pL))
	    printf("Vi tri khong hop le");
	 else {
	    Position Q;
      /*D?i các ph?n t? t? v? trí p 
     d?n cu?i dsách ra tru?c 1 v? trí*/
	    for(Q=pL->Last;Q>P-1;Q--)
		   pL->Elements[Q]=pL->Elements[Q-1];
	       //Tang d? dài danh sách lên 1
	    pL->Last++;
	       //Ðua x vào v? trí p
	    pL->Elements[P-1]=X;
	 }
 } 

void deleteList(Position P, List *pL){ 
  if (P<1 || P>pL->Last)
	    printf("Vi tri khong hop le");
  else if (emptyList(*pL))
	    printf("Danh sach rong!");
  else{
      Position Q;
      /*D?i các ph?n t? t? v? trí p+1  d?n cu?i       danh sách ra tru?c 1 v? trí*/
		for(Q=P-1;Q<pL->Last-1;Q++)
		   pL->Elements[Q]=pL->Elements[Q+1];
		pL->Last--;
  }
} 
Position locate(ElementType X, List L){
  Position P;
	int Found = 0;
	P = first(L); //v? trí ph?n t? d?u tiên
  /*trong khi chua tìm th?y và chua k?t thúc danh sách thì xét ph?n t? k? ti?p*/
	while ((P != endList(L)) && (Found == 0))
		if (retrieve(P,L) == X) Found = 1;
		else P = next(P, L);
	return P;
} 
/*
void printList(List L){
		Position P= first(L);
		while (P != endList(L)){
			//printf(“%d ”, L.Elements[P-1]);
			printf("%d ", retrieve(P,L));
			P=next(P,L);
		}
}
*/

void delete_duplicate(List *L) 
{	Position p,q;	 //kiuu vi tri cua cac phan tu trong danh sách
	p=first(*L);   //vi tri phan tu dau tien trong danh sách
	while (p!=endList(*L))
	{  	 q=next(p,*L);	//vi tri phan tu dung ngay sau phan tu p
		while (q!=endList(*L))
		{ 
             if (retrieve(p,*L) == retrieve(q,*L)) 
		        deleteList(q,L);  // xoa phan tu
		    else 
                q=next(q,*L);
                          }
               p=next(p,*L);
        }
}

void Read_List(List *pL){
    int i,N;
    ElementType X;
    //MakeNull_List(pL);
    printf("\nNhap vao so phan tu trong danh sach : ");
    scanf("%d",&N);
	  for(i=1; i<= N; i++){
       printf("\nPhan tu thu %d la ",i);
       scanf("%d",&X);
		insertList(X,endList(*pL),pL);
    }
}

void printList(List L){
     Position P;
     P = first(L);
     while(P != endList(L)){
		printf("%10d",retrieve(P,L));
		P = next(P,L);
     }
     
    printf("\n"); 
}

int main(){
	List A;
	makenullList(&A);
	Read_List(&A);
	printList(A);
	
	//them x vao vi tri p
	int x, p;
	printf("Nhap x de them vao ds: x="); scanf("%d", &x);
	printf("Nhap vi tri p de them x vao vi tri p: p="); scanf("%d", &p);
	insertList(x, p,&A);
	printList(A);
	
	//xoa bo phan tu co noi dung x
	printf("Nhap gia tri pha tu can xoa: x="); scanf("%d", &x);
	p = locate(x, A);
	deleteList(p, &A);
	printList(A);
	
	//xoa trung
	printf("Sau khi xoa trung:");
	delete_duplicate(&A);
	printList(A);
}

