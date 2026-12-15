#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int compare(const void *p1, const void *p2)
{
    int a = *(const int *)(p1);
    int b = *(const int *)(p2);
    return(
        (a > b) - (a < b)
    );
}

void solve(int *books)
{
    int n;
    scanf("%d",&n);


    books = malloc(n * sizeof(int));

    for(int i=0 ; i<n ; ++i){
        scanf("%d", (books+i));
    }
    qsort(books, n, sizeof(int), compare);

    int k=0;
    for(int i=0 ; i<n ; ++i){
        k += (i < 2) || books[i] != books[i-2];
    }
    printf("%d\n",k);

    int iter1 = 0;
    for( ; iter1 < n ; iter1 += 2 ){
        printf("%d ", books[iter1]);
    }
    iter1 -= 2;
    int iter2 = ((iter1) == (n-1)) ? iter1 - 1 : iter1 + 1;
    for( ; iter2 > 0 ; iter2 -= 2){
        printf("%d ", books[iter2]);
    }
    printf("\n");

    free(books);
}

int main(void)
{
    int t;
    int *books = NULL;
    scanf("%d",&t);
    while(t--) solve(books);

    return(0);
}
