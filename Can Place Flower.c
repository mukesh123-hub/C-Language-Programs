#include <stdbool.h>

bool canPlaceFlowers(int* flowerbed, int flowerbedSize, int n) {
    if (n == 0) return true;

    if (flowerbedSize == 1) {
        if (flowerbed[0] == 0 && n == 1) return true;
        return false;
    }

    int most = 0;

    if (flowerbed[0] == 0 && flowerbed[1] == 0) {
        most++;
        flowerbed[0] = 1;
    }

    for (int i = 1; i < flowerbedSize - 1; i++) {
        if (flowerbed[i] == 0 && flowerbed[i - 1] == 0 && flowerbed[i + 1] == 0) {
            most++;
            flowerbed[i] = 1;
        }
    }

    if (flowerbed[flowerbedSize - 1] == 0 && flowerbed[flowerbedSize - 2] == 0) {
        most++;
    }

    return most >= n;
}
