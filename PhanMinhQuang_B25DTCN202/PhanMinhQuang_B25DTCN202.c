#include <stdio.h>
#include <math.h>

int main() {
    int arr[100], n = 0, choice, flag = 0;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap mang\n");
        printf("2. Xuat mang\n");
        printf("3. Tinh tong cac phan tu trong mang\n");
        printf("4. Tim phan tu lon nhat va nho nhat\n");
        printf("5. Tim cac phan tu la so nguyen to trong mang\n");
        printf("6. Sap xep mang giam dan\n");
        printf("7. Thoat\n");
        printf("==========================\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so phan tu cua mang: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                flag = 1;
                break;

            case 2:
                if (flag == 0) {
                    printf("Vui long nhap mang truoc!\n");
                    break;
                }
                printf("Mang vua nhap: ");
                for (int i = 0; i < n; i++)
                    printf("%d ", arr[i]);
                printf("\n");
                break;

            case 3:
                if (flag == 0) {
                    printf("Vui long nhap mang truoc!\n");
                    break;
                }
                int sum;
                sum = 0;
                for (int i = 0; i < n; i++)
                    sum += arr[i];
                printf("Tong cac phan tu trong mang la: %d\n", sum);
                break;

            case 4:
                if (flag == 0) {
                    printf("Vui long nhap mang truoc!\n");
                    break;
                }
                int max, min;
                max = min = arr[0];
                for (int i = 1; i < n; i++) {
                    if (arr[i] > max) max = arr[i];
                    if (arr[i] < min) min = arr[i];
                }
                printf("Phan tu lon nhat: %d\n", max);
                printf("Phan tu nho nhat: %d\n", min);
                break;

            case 5:
                if (flag == 0) {
                    printf("Vui long nhap mang truoc!\n");
                    break;
                }
                printf("Cac so nguyen to trong mang la: ");
                int flag05 = 0;
                for (int i = 0; i < n; i++) {
                    int nt = 1;
                    if (arr[i] < 2) nt = 0;
                    else {
                        for (int j = 2; j <= sqrt(arr[i]); j++) {
                            if (arr[i] % j == 0) {
                                nt = 0;
                                break;
                            }
                        }
                    }
                    if (nt) {
                        printf("%d ", arr[i]);
                        flag05 = 1;
                    }
                }
                if (flag05 = 0) printf("Khong co so nguyen to nao.");
                printf("\n");
                break;

            case 6:
                if (flag == 0) {
                    printf("Vui long nhap mang truoc!\n");
                    break;
                }
                for (int i = 0; i < n - 1; i++) {
                    for (int j = i + 1; j < n; j++) {
                        if (arr[i] < arr[j]) {
                            int temp = arr[i];
                            arr[i] = arr[j];
                            arr[j] = temp;
                        }
                    }
                }
                printf("Mang sau khi sap xep giam dan: ");
                for (int i = 0; i < n; i++)
                    printf("%d ", arr[i]);
                printf("\n");
                break;

            case 7:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
                break;
        }
    } while (choice != 7);

    return 0;
}

