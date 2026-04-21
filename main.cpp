#include <iostream>
using namespace std;
int main() {
    int x = 10;
    int y = 0;
    cout << x / y; // Intentional bug for Codacy to find!
    return 0;
}
