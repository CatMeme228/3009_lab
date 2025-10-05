#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#define natural unsigned long long 

int FullSqr(natural x) {
    if (x == 0) return 1;
    natural mid, left = 1, right = x;
    while (left <= right) {
        mid = left + (right - left) / 2;
        if (mid > x / mid) {
            right = mid - 1;
        }
        else if (mid * mid == x) {
            return 1;
        }
        else {
            left = mid + 1;
        }
    }
    return 0;
}


int main()
{
    int n, res=-1;
    scanf("%d", &n);
    natural arr[20];
    for (int i = 0; i < n; i++) {
        scanf("%llu", &arr[i]);
    }

    natural tmp_max = 0;
    for (int i=0; i < n; i++) {
        if (FullSqr(arr[i])){
            if (arr[i] == 0 && res == -1) {
                res = i;
            }
            else if (arr[i] > tmp_max){
                res = i;
                tmp_max = arr[i];
            }
        }
    }
    printf("%d", res);
    return 0;
}

