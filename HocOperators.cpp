#include <iostream>
using namespace std;

int main()
{
    // Viết chương trình nhập vào lần lượt số tiền
    // mà giang kiếm được trong 2 ngày, tính
    // số tiền trung bình mà giang kiếm được
    // mỗi ngày.
    //---------PHÂN TÍCH VẤN ĐỀ-------
    // -Input: Số tiền ngày 1, số tiền ngày 2
    // -Output: Trung bình mỗi ngày
    // -Process:
    // B1: Khai báo biến: n1, n2, tb
    int n1 = 10, n2 = 5;
    double tb;
    
    // B2: Nhập dữ liệu n1, n2
    cout << "Nhap so tien ngay 1: " << n1 << endl;
    cout << "Nhap so tien ngay 2: " << n2 << endl;
    
    // B3: Tính trung bình
    tb = (n1 + n2) / 2.0;
    
    // B4: In kết quả
    cout << "TB: " << tb;
    
    return 0;
}
