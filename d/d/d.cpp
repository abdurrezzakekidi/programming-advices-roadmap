#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Üçgen yüksekliği giriniz: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {       // Satır sayısı
        for (int j = 1; j <= i; j++) {   // Yıldız sayısı
            cout << "* ";
        }
        cout << endl;
    }
    return 0;
}
