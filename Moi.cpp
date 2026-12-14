#include <iostream>
using namespace std;

int main(){
    int thoigian, giatien;
    cin >> thoigian >> giatien;
    cout << giatien * thoigian << endl;

    if (thoigian == giatien) {
        cout << "thoigian == giatien : Dung" << endl;
    }
    
    if (thoigian != giatien) {
        cout << "thoigian != giatien : Dung" << endl;
    }

    if (thoigian > giatien) {
        cout << "thoigian > giatien : Dung" << endl;
    }

    if (thoigian < giatien) {
        cout << "thoigian < giatien : Dung" << endl;
    }

    if (thoigian >= 5) {
        cout << "thoigian >= 5 : Dung" << endl;
    }

    if (giatien <= 5000) {
        cout << "giatien <= 5000 : Dung" << endl;
        cout << "giatien <= 10000 : Dung" << endl;
    }
int a, b, maxValue;
cin >> a >> b;
if (a > b) {
    maxValue = a;
} else {
    maxValue = b;
}
 cout << maxValue;
    return 0;
}
 