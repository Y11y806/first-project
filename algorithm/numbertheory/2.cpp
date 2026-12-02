#include <iostream>
using namespace std;
int F(int n){
    if(n==0) return 0;
    if(n==1) return 1;
    return F(n-1)+F(n-2);
}
int main(){
    int T;
    cin >> T;
    for(int i=0;i<T;i++){
        int num=0;
        int n,m;
        cin >> n >> m;
        for(int j=1;j<=n;j++){
        int ans = F(j);
            if(ans%m==0){
                num++;
            }
        }
        cout << num << endl;
    }
    
    return 0;
}