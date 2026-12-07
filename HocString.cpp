/*
String - kiểu chuỗi: lưu trữ
ký tự (char). Gía trị của kiểu chuỗi phải đặt trong cặp dấu "". 
ví dụ "CNTT 20-04"; "HTML"
*/
// Muốn sử dụng kiểu giữ liệu string, phải 
// sử dụng thư viên string
#include <iostream>
#include <string>
using namespace std;
int main() {
// Khai báo biến và gán giá trị
// string
string s1 ="XIN CHAO";
string s2 = ("C++");
string s3 = { 'H', 'T', 'M', 'L' };
//phép nối chuỗi 
string s4 = s1 + ' ' + s3;
cout << s4;
//Độ dài chuỗi 
cout << "\nlength: " << s4.length();
string s5 = "MAX";
cout << s5[0];
cout << "NGuyen duc viet";
string name;
//nhập chuỗi từ màn hình console
getline(cin, name);
cout <<"XIN CHAO" << name;
return 0;
}

