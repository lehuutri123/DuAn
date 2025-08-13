#include <stdio.h>
#include <stdlib.h>

/* ========================================================================= */
/* PHẦN 1: THƯ VIỆN THAO TÁC TRÊN DANH SÁCH LIÊN KẾT ĐƠN (Mô phỏng AListLib.c) */
/* ========================================================================= */

// Khai báo cấu trúc cho một nút của danh sách
struct Node {
    int Element;
    struct Node *Next;
};

// Định nghĩa các kiểu dữ liệu
typedef struct Node* Position;
typedef struct Node* List;

// Hàm khởi tạo danh sách rỗng (tạo nút header)
void makenullList(List *pL) {
    *pL = (struct Node*)malloc(sizeof(struct Node));
    (*pL)->Next = NULL;
}

// Hàm thêm một phần tử vào cuối danh sách
void append(int x, List *pL) {
    Position P = *pL;
    while (P->Next != NULL) {
        P = P->Next;
    }
    Position T = (struct Node*)malloc(sizeof(struct Node));
    T->Element = x;
    T->Next = NULL;
    P->Next = T;
}

// Hàm đọc danh sách từ bàn phím
void readList(List *pL) {
    int n, x;
    makenullList(pL);
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        append(x, pL);
    }
}

// Hàm in danh sách ra màn hình
void printList(List L) {
    Position P = L;
    while (P->Next != NULL) {
        printf("%d ", P->Next->Element);
        P = P->Next;
    }
    printf("\n");
}

// Các hàm duyệt danh sách
Position first(List L) {
    return L;
}

Position end(List L) {
    Position P = L;
    while (P->Next != NULL) {
        P = P->Next;
    }
    return P;
}

Position next(Position P, List L) {
    return P->Next;
}

int retrieve(Position P, List L) {
    // Giả định P không phải là nút header
    if (P->Next != NULL)
        return P->Next->Element;
    return -1; // Giá trị không hợp lệ nếu P là nút cuối
}


/* ================================================ */
/* PHẦN 2: CÁC HÀM LOGIC CỦA BÀI TOÁN               */
/* ================================================ */

/**
 * @brief Liệt kê các số nguyên lẻ có trong danh sách L.
 * @param L Danh sách chứa các số nguyên.
 */
void lietKeLe(List L) {
    Position P = first(L);
    while (next(P, L) != NULL) {
        int val = retrieve(P, L);
        // Kiểm tra xem số có phải là lẻ không
        // Chú ý: x % 2 != 0 đúng cho cả số dương và âm lẻ
        if (val % 2 != 0) {
            printf("%d ", val);
        }
        P = next(P, L);
    }
    printf("\n");
}

/**
 * @brief Chép các số nguyên chẵn từ danh sách L sang một danh sách mới.
 * @param L Danh sách đầu vào.
 * @return Một danh sách mới chỉ chứa các số chẵn.
 */
List chepChan(List L) {
    List result;
    makenullList(&result); // Khởi tạo danh sách kết quả rỗng

    Position P = first(L);
    while (next(P, L) != NULL) {
        int val = retrieve(P, L);
        // Kiểm tra xem số có phải là chẵn không
        if (val % 2 == 0) {
            append(val, &result);
        }
        P = next(P, L);
    }
    return result;
}


/* ================================================ */
/* PHẦN 3: HÀM MAIN ĐỂ THỰC THI CHƯƠNG TRÌNH         */
/* ================================================ */

int main() {
    // Khai báo các danh sách
    List L, L_chan;

    // Đọc danh sách đầu vào
    readList(&L);

    // In danh sách gốc
    printList(L);

    // Liệt kê các số lẻ
    lietKeLe(L);

    // Chép các số chẵn sang danh sách mới
    L_chan = chepChan(L);

    // In danh sách các số chẵn
    printList(L_chan);

    return 0;
}