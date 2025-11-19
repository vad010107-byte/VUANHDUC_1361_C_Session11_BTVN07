#include <stdio.h>

int main() {
    int buyPrice = 100;  // Giá mua vào tháng đầu tiên
    int prices[] = {95, 80, 85, 110, 70, 100, 90};
    int n = sizeof(prices) / sizeof(prices[0]);

    int minLoss = 1000000;  // Giá trị rất lớn để so sánh
    int bestMonth = -1;

    for (int i = 0; i < n; i++) {
        if (prices[i] <= buyPrice) {
            int loss = buyPrice - prices[i];
            if (loss < minLoss) {
                minLoss = loss;
                bestMonth = i + 1;  // +1 vì tháng bắt đầu từ 1
            }
        }
    }

    if (bestMonth == -1) {
        printf("Khong co thang nao bi lo. Tat ca deu co the lai hoac hoa von.\n");
    } else {
        printf("Thang ban lo it nhat la thang %d.\n", bestMonth);
        printf("Gia thang do: %d\n", prices[bestMonth - 1]);
        printf("So lo: %d\n", minLoss);
    }

    return 0;
}
