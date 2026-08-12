#include <iostream>
using namespace std;
int main (){
    unsigned long sum =0L;
    int n, i =1;
    cout <<"Please enler value n to find summation of n*n :";
    cin >> n;
    do{
        sum += i*i;
        cout <<"Loop = "<< i << " " << sum << endl;
        i++;
    }while(i<=n);
    cout <<"Sum = " << sum << endl;
    return (0);
}