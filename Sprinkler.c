#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// 比较函数：按覆盖长度降序排序
int cmp(const void *a, const void *b) {
    double lenA = *(double *)a;
    double lenB = *(double *)b;
    return lenB > lenA ? 1 : -1;
}

int main() {
    int m;
    scanf("%d", &m);
    while (m--) {
        int n;
        scanf("%d", &n);
        double radii[600];  // 最多600个装置
        int count = 0;
        for (int i = 0; i < n; i++) {
            double r;
            scanf("%lf", &r);
            if (r > 1.0) {  // 半径>1才有效
                double len = 2 * sqrt(r * r - 1);  // 计算覆盖长度
                radii[count++] = len;
            }
        }
        // 降序排序
        qsort(radii, count, sizeof(double), cmp);
        // 贪心选择
        double total = 0.0;
        int res = 0;
        for (int i = 0; i < count; i++) {
            total += radii[i];
            res++;
            if (total >= 20.0) break;
        }
        printf("%d\n", res);
    }
    return 0;
}

