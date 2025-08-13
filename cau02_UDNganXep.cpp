// Cau 2 Ung dung Stack doi so nguyen n sang So Thap luc phan
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <stdbool.h>
#include <math.h>

// 1. Cai dat danh sach bang con tro
typedef char ElementType;
struct Node
{
    ElementType Element;
    struct Node *Next;
};
typedef struct Node *Position;
typedef Position List;

void makenullList(List *pL)
{
    (*pL) = (struct Node *)malloc(sizeof(struct Node));
    (*pL)->Next = NULL;
}
int emptyList(List L)
{
    return (L->Next == NULL);
}
Position first(List L)
{
    return L;
}
Position endList(List L)
{
    Position P = L;
    while (P->Next != NULL)
        P = P->Next;
    return P;
}
Position next(Position P, List L)
{
    return (P->Next);
}
Position previous(Position P, List L)
{
    Position Q = L;
    while (Q->Next != P)
        Q = Q->Next;
    return Q;
}
ElementType retrieve(Position P, List L)
{
    return P->Next->Element;
}
void insertList(ElementType X, Position P, List *pL)
{
    Position T;
    T = (struct Node *)malloc(sizeof(struct Node));
    T->Element = X;
    T->Next = P->Next;
    P->Next = T;
}
void deleteList(Position P, List *pL)
{
    Position T;
    T = P->Next;
    P->Next = T->Next;
    free(T);
}

// 2. Cai dat ngan xep bang DSLK
// 2.1. Dinh nghia kieu ngan xep
typedef List Stack;
// 2.2. Cac ham co ban cua ngan xep
void makenullStack(Stack *pS)
{
    makenullList(pS);
}
int emptyStack(Stack S)
{
    return emptyList(S);
}
ElementType top(Stack S)
{
    return retrieve(first(S), S);
}
void pop(Stack *pS)
{
    deleteList(first(*pS), pS);
}
void push(ElementType x, Stack *pS)
{
    insertList(x, first(*pS), pS);
}

// Hàm chuyển số nguyên dương n sang hệ thập lục phân dùng Stack
void doiSangThapLucPhan(int n)
{
    Stack S;
    makenullStack(&S);
    if (n == 0)
    {
        printf("0");
        return;
    }
    while (n > 0)
    {
        int du = n % 16;
        if (du < 10)
            push(du + '0', &S);
        else
            push(du - 10 + 'A', &S);
        n = n / 16;
    }
    while (!emptyStack(S))
    {
        printf("%c", top(S));
        pop(&S);
    }
    printf("\n");
}

int main()
{
    int n;
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);
    printf("So thap luc phan: ");
    doiSangThapLucPhan(n);
    return 0;
}
