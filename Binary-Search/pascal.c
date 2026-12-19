#include<stdio.h>
#include<stdlib.h>
int** generate(int numRows, int* returnSize, int** returnColumnSizes) {
    int i, j, coef;
    int **arr = (int**)malloc(numRows * sizeof(int*));
    *returnSize = numRows;
    *returnColumnSizes = (int*)malloc(numRows * sizeof(int));
    for(i = 0; i < numRows; i++) {
        arr[i] = (int*)malloc((i+1) * sizeof(int));
        (*returnColumnSizes)[i] = i+1;
        coef = 1

        for(j = 0; j <= i; j++) {
            if(j == 0) {
                coef = 1;
            }
            else {
                coef = coef * (i-j+1) / j;
            }

            arr[i][j] = coef;
        }
    }
    return arr;
}

int main() {
    int row = 5;
    int i, j;

    int returnSize;
    int *returnColumnSizes;
    int **arr = generate(row, &returnSize, &returnColumnSizes);

    for(i = 0; i < returnSize; i++) {

        for(j = 0; j < returnColumnSizes[i]; j++) {
            printf("%4d", arr[i][j]);
        }

        printf("\n");
    }

    return 0;
}
// int main(){
    int row = 5;
    int i, j;
    int space, coef =1;
    for(i =1; i <= row; i++){
        for(space = 1; space <= row-i; space++){
            printf(" ");
        }
            for(j = 1; j<=i; j++){
                if(i==1 || j==1){
                    coef =1;
                }
                else{
                    coef = coef*(i-j+1)/(j-1);
                }
                printf("%2d", coef);
            }
            printf("\n");
        }
    }