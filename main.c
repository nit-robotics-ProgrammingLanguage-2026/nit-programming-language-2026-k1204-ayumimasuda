#include <stdio.h>

/* 組み合わせの数を再帰的に計算する関数 */
int combination(int total, int selected)
{
    /* 0個選ぶ場合と全部選ぶ場合は1通り */
    if (selected == 0 || selected == total)
    {
        return 1;
    }

    /* 選ぶ場合と選ばない場合を足す */
    return combination(total - 1, selected - 1)
         + combination(total - 1, selected);
}

int main(void)
{
    int total;
    int selected;

    if (scanf("%d %d", &total, &selected) != 2)
    {
        return 0;
    }

    printf("%d\n", combination(total, selected));

    return 0;
}
