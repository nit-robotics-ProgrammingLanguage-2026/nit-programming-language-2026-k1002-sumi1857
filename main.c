#include <stdio.h>

#define ROWS 3
#define COLS 4

int main(void)
{
    int mat[ROWS][COLS];
    int r, c;
    /* TODO: 3x4 の行列を読み込み、行合計・列合計・全体合計を計算して出力 */
    int rowSum[ROWS] = {0};
    int colSum[COLS] = {0};
    int total = 0;

    for (r = 0; r < ROWS; r++){
        for (c = 0; c < COLS; c++){
            scanf ("%d", &mat[r][c]);
            rowSum[r] += mat[r][c];
            colSum[c] += mat[r][c];
            total += mat[r][c];
        }
    }

    printf ("row: %d %d %d\n", rowSum[0],rowSum[1],rowSum[2]);

    printf ("col: %d %d %d %d\n", colSum[0],colSum[1],colSum[2],colSum[3]);

    printf ("sum: %d\n", total);
    return 0;
}
