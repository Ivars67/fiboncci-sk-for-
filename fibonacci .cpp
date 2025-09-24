#include <iostream>
using namespace std;

int main() {

    int n;
    int p = 0;
    int o = 1;
    int sum;
    
    cout<<"Ievadi fibonacci skaitļu skaitu: "<<endl;
    cin>>n;
    
    cout << p<<" "<<o;
    
    for(int i=0;i<=n-3;i++){
    cout<<" ";
    
    sum = p+o;
    
    cout<<sum;
    
    p = o;
    o = sum;
    
    }
}