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
 cout << maxValue << endl;
 double score = 10.0;
 char grade;
 if (score >= 8.5 ) grade = 'A';
else if (score >= 7.0) grade ='B';
else if (score >=5.5) grade = 'C';
else grade = 'D';
cout << grade << endl;

int choice = 2;
switch ( choice) {
    case 1: cout << "tra"; break;
    case 2: cout << "cafe"; break;
    case 3: cout << "nuoc"; break;
    case 4: cout << "tam biet"; break;
    default: cout <<  "khong co hop le";
}
    return 0;
}
 