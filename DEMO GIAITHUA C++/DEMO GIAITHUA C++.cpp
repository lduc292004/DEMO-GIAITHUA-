// tinh_giaithua_input.cpp
#include <iostream>
#include <limits>

// Ham tinh giai thua
long long tinhGiaiThua(int n) {
    if (n < 0) return 0;
    if (n == 0 || n == 1) return 1;

    long long ketQua = 1;
    for (int i = 2; i <= n; i++) {
        ketQua *= i;
    }
    return ketQua;
}

int main() {
    int soNhap;

    std::cout << "Nhap mot so nguyen duong: ";

    // Doc input tu ban phim va xu ly loi
    if (!(std::cin >> soNhap)) {
        std::cerr << "Loi: Nhap lieu khong hop le. Vui long nhap so nguyen." << std::endl;
        // Xoa trang thai loi va bo qua cac ky tu con lai trong bo dem
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        return 1;
    }

    // Tinh va in ket qua
    long long ketQua = tinhGiaiThua(soNhap);

    if (ketQua == 0 && soNhap < 0) {
        std::cout << "Giai thua cua so am khong xac dinh (tra ve 0 theo quy uoc)." << std::endl;
    }
    else {
        std::cout << "Giai thua cua " << soNhap << " la: " << ketQua << std::endl;
    }

    return 0;
}