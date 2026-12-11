#include <stdio.h>
#include <string.h>
int main(){
    int t;
    scanf("%d", &t);
    while(t--){
        int n;
        char S[100005];
        scanf("%d", &n);
        scanf("%s", S);
        int ans=0;
        int cnt=1;
        for (int i = 1; i < n; i++) {
            if (S[i] == S[i - 1]) {
                cnt++;
            } else {
                ans += cnt / 3;
                cnt = 1;
            }
        }
        ans+=cnt/3;
        printf("%d\n",ans);
    }
    return 0;
}