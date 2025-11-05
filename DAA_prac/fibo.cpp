#include <iostream>
using namespace std;

int fib(int n, int &steps){
    steps++; // count function call
    if(n <= 1) return n;
    return fib(n-1, steps) + fib(n-2, steps);
}

int main(){
    int n, steps = 0;
    cout << "Enter n: ";
    cin >> n;

    int result = fib(n, steps);
    cout << "Fibonacci(" << n << ") = " << result << endl;
    cout << "Step Count = " << steps << endl;

    return 0;
}
