#include <iostream>
using namespace std;

int main(){
    int m,n,s=0;
    cin >> m >> n;
    for(int i=m,j=n; min(i,j)>0; i--, j--)
        s+=i*j;
    cout << s;
}
