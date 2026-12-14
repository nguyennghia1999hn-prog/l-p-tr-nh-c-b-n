#include <iostream>
#include <sstream>
#include <string>
using namespace std;

// Doc mot dong chi co mot so nguyen; cho phep khoang trang quanh so.
bool docSoNguyen(int& n) {
    string dong;
    if (!getline(cin, dong)) return false;
    istringstream duLieu(dong);
    char kyTuDu;
    return (duLieu >> n) && !(duLieu >> kyTuDu);
}

int main() {
    // TODO: in 3 lua chon 1, 2, 0.
    int chon;
    if (!docSoNguyen(chon)) {
        cout << "Lua chon khong hop le\n";
        return 0;
    }

    // TODO: switch (chon), gom 1, 2, 0 va default.
    // Case 1: doc h bang docSoNguyen(h); kiem tra mien truoc khi tinh.
    // Khong can sua ham docSoNguyen() va khong can viet vong lap.
}
