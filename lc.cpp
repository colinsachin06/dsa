#include <iostream>
using namespace std;

void func(int n){
    if(n == 0) return;
   
    func(--n);
    cout<<n<<endl;
}

int main(){
    func(7);
    cout << "completed" << endl;
    return 0;
}
