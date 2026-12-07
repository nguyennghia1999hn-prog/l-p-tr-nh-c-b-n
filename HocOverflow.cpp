#include <iostream>

int main() {
    int a = 2147483647; // MAX_INT
    int B = -2147483648; // MIN_INT
    std::cout << a + 1;
    
    double d = 5; // Gán giá trị
    double f = d; // Gán biến
    double e = d + 1 - 4; // Gán biểu thức (thêm kiểu double nếu e chưa khai báo)
    double g, h, j; // Đã bỏ biến f bị trùng
    f = g = h = j = 20; // Gán nhiều biến
    
    return 0;
}