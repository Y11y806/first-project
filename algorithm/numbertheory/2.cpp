#include <iostream>
using namespace std;
long long F(long long n){
    if(n==0) return 0;
    if(n==1) return 1;
    return F(n-1)+F(n-2);
}
int main(){
    long long T;
    cin >> T;
    for(long long i=0;i<T;i++){
        long long num=0;
        long long n,m;
        cin >> n >> m;
        for(long long j=1;j<=n;j++){
        long long ans = F(j);
            if(ans%m==0){
                num++;
            }
        }
        cout << num << endl;
    }
    
    return 0;
}