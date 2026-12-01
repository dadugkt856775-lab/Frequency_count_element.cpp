#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int a[100];

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << "Frequency of elements:\n";

    for (int i = 0; i < n; i++) {
        int count = 1;

        if (a[i] == -1)
            continue;

        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
                a[j] = -1;
            }
        }

        cout << a[i] << " occurs " << count << " time(s)" << endl;
    }

    return 0;
}
