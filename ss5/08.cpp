#include <stdio.h>
int main() {
    float consumption;  // S? mét kh?i nu?c tiêu th?
    float total = 0;    // T?ng ti?n ph?i tr?
    // Nh?p s? mét kh?i t? ngu?i dùng
    printf("Nh?p s? mét kh?i nu?c tiêu th?: ");
    scanf("%f", &consumption);
    // Tính toán t?ng ti?n d?a trên b?c giá
    if (consumption <= 10) {
        total = consumption * 6000;
    } else if (consumption <= 20) {
        total = 10 * 6000 + (consumption - 10) * 7000;
    } else if (consumption <= 30) {
        total = 10 * 6000 + 10 * 7000 + (consumption - 20) * 8500;
    } else {
        total = 10 * 6000 + 10 * 7000 + 10 * 8500 + (consumption - 30) * 10000;
    }
    // In k?t qu?
    printf("T?ng ti?n ph?i tr?: %.0f VNÐ\n", total);
    return 0;
}

