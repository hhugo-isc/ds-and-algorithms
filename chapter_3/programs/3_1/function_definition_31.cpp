#include <iostream>

using namespace std;

int lg(int);
int main(int argc, char const *argv[])
{
    for (int N = 1000; N <= 100000000; N *= 10)
    {
        cout << lg(N) << " " << N << endl;
    }
    
    return 0;
}

int lg(int N){
    int i = 0;
    for (; N > 0; i++, N /= 2) ;
    return i;
}