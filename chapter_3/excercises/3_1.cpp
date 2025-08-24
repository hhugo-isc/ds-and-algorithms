#include <iostream>
#include <limits.h>

using namespace std;

int main(int argc, char const *argv[])
{
    cout << "\tsize: " << sizeof(short int) << "\t Smallest short int: " << numeric_limits<short int>::min() << endl;
    cout << "\tsize: " << sizeof(short int) << "\t  Largest short int: " << numeric_limits<short int>::max() << endl;
    cout << "\tsize: " << sizeof(int)       << "\t       Smallest int: " << numeric_limits<int>::min()       << endl;
    cout << "\tsize: " << sizeof(int)       << "\t        Largest int: " << numeric_limits<int>::max()       << endl;
    cout << "\tsize: " << sizeof(long int)  << "\t  Smallest long int: " << numeric_limits<long int>::min()  << endl;
    cout << "\tsize: " << sizeof(long int)  << "\t   Largest long int: " << numeric_limits<long int>::max()  << endl;

    cout << "\tsize: " << sizeof(float)     << "\t     Smallest float: " << numeric_limits<float>::min()  << endl;
    cout << "\tsize: " << sizeof(float)     << "\t      Largest float: " << numeric_limits<float>::max()  << endl;
    cout << "\tsize: " << sizeof(double)    << "\t    Smallest double: " << numeric_limits<double>::min() << endl;
    cout << "\tsize: " << sizeof(double)    << "\t     Largest double: " << numeric_limits<double>::max() << endl;
    return 0;
}
