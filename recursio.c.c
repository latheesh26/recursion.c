/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*****************************************************************************/

#include <stdio.h>

void print(int i, int n) {
    if (i == n) {
        return;
    }

    printf("thentral\n");
    print(i + 1, n);
}

int main() {
    int i = 1, n = 10;

    print(i, n);
}