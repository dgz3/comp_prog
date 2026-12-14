#include <stdio.h>
#include <stdlib.h>

#define STRING_MAX_SIZE (100+1)

void solve(char *str)
{
    int n;
    scanf("%d",&n);
    scanf("%s",str);
    int manual_switches = (str[0] == 'B') ? 1 : 0;

    for(int i = 0,j = 1; j < n; ++i,++j){
        manual_switches += (str[i] == str[j] ? 1 : 0);
    }

    printf("%d\n", manual_switches);
}

int main(void)
{
    char *str = malloc(
        sizeof(char)*STRING_MAX_SIZE
    );

    int t;
    scanf("%d",&t);
    while(t--) solve(str);

    free(str);
    return(0);
}
