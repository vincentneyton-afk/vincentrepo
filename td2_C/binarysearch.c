#include <stdio.h>
#include  "function.h"


int binarySearch(int tab[], int n, int x) {
    int min = 0, max = n - 1;
    while (min <= max) {
        int mid = min + (max - min) / 2;
        if (tab[mid] == x)
            return mid;
        else if (tab[mid] < x)
            min = mid + 1;
        else
            max = mid - 1;
    }
    return -1; // pas trouvé
}
