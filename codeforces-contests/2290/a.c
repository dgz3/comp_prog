#include <stdio.h>

void solve(void)
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    printf(
        "%s\n",
        (b-a)==1 && (c-b)==1
        ? "YES" : "NO"
    );
}

int main(void)
{
    int t;
    scanf("%d",&t);
    while(t--){
        solve();
    }
    return(0);
}
