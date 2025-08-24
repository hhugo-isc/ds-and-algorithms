#include <iostream>
#include <stdlib.h>
#include "numbers.h"

using namespace std;

int main(int argc, char const *argv[])
{
    int N = atoi(argv[1]);
    int r = atoi(argv[2]);
    
    int numbers[N];
    for (int i = 0; i < N; i++)
    {
        numbers[i] = generate(r);
    }
    
    float m, s;
    metrics(numbers, m, s, N);

    cout << "     Avg.: " << m << endl;
    cout << "Std. dev.: " << s << endl;
    return 0;
}
