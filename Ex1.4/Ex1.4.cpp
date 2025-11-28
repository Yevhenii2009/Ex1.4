#include <iostream>
using namespace std;
int main() {
    double x, sum = 0;
    int count = 0;
    while (cin >> x) {
        sum += x;
        ++count;
    }
    if (count > 0)
        cout << "Average: " << sum / count << endl;
    else
        cout << "No data\n";
    return 0;
}
