#include <iostream>
using namespace std;

template <typename T>
T max_three(T a, T b, T c) {
    if (a >= b && a >= c)
        return a;
    else if (b >= a && b >= c)
        return b;
    else
        return c;
}

template <typename T>
void rotate(T& a, T& b, T& c) {
    T temp = a;
    a = b;
    b = c;
    c = temp;
}

int main() {
    int x = 3, y = 7, z = 5;
    cout << max_three(x, y, z) << endl;
    rotate(x, y, z);
    cout << x << " " << y << " " << z << endl;
}
