#include <stdio.h>
#include <stdlib.h>

// Ð?nh nghia struct Node
struct Node {
    float data;
    struct Node* next;
};

// Hàm thêm ph?n t? vào cu?i danh sách
void themCuoi(struct Node** head, float gia_tri) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = gia_tri;
    newNode->next = NULL;

    if (*head == NULL) {
        *head = newNode;
    } else {
        struct Node* temp = *head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }
}

// Hàm tính trung bình c?ng
float tinhTrungBinh(struct Node* head) {
    float tong = 0.0;
    int dem = 0;

    while (head != NULL) {
        tong += head->data;
        dem++;
        head = head->next;
    }

    if (dem == 0) return 0.0; // Tránh chia cho 0

    return tong / dem;
}

int main() {
    struct Node* danhSach = NULL;
    int n;
    float gia_tri;

    printf("Nh?p s? lu?ng ph?n t?: ");
    scanf("%d", &n);

    // Nh?p giá tr? và t?o danh sách liên k?t
    for (int i = 0; i < n; i++) {
        printf("Nh?p ph?n t? %d: ", i + 1);
        scanf("%f", &gia_tri);
        themCuoi(&danhSach, gia_tri);
    }

    // Tính và in trung bình c?ng
    float tb = tinhTrungBinh(danhSach);
    printf("Trung bình c?ng các ph?n t? là: %.2f\n", tb);

    return 0;
}
