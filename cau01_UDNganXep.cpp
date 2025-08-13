//Cau 1 Ung dung Stack doi so nguyen sang so nhi phan

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <stdbool.h>
#include <malloc.h>

#define SoPhanTu 100

typedef struct
{
	int DuLieu[SoPhanTu];
	int Dinh;
}NganXep;

void khoitao(NganXep *S)
{
	S->Dinh = SoPhanTu;
}
int ktRong(NganXep S)
{
	return S.Dinh == SoPhanTu;
}

int ktDay(NganXep S)
{
	return S.Dinh ==0;
}
int giatriDinh(NganXep S)
{
	return S.DuLieu[S.Dinh];
}

void them(int X, NganXep *S)
{
	if(!ktDay(*S))
	{
		S->Dinh--;
		S->DuLieu[S->Dinh] = X;
	}
}

void xoa(NganXep *S)
{
	if (!ktRong(*S))
		S->Dinh++;
}
{{ STUDENT_ANSWER }}

int main() {
    
   
    {{ TEST.testcode }}
    
    return 0;
}
