#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    int menu;
    cout << "=== MENU TINH PHI GUI XE ===" << endl;
    cout << "1. Tinh phi\n";
    cout << "0. Thoat\n";
    cout << "Nhap lua chon (0 hoac 1): ";
    cin >> menu;

    switch (menu)
    {
    case 1:
    {
        int loaiXe, h;
        double donGia = 0;

        cout << "\nChon loai xe:" << endl;
        cout << "1. Xe may (5.000 dong/gio)" << endl;
        cout << "2. O to (15.000 dong/gio)" << endl;
        cout << "Nhap loai xe (1 hoac 2): ";
        cin >> loaiXe;

        switch (loaiXe)
        {
        case 1:
            donGia = 5000;
            break;
        case 2:
            donGia = 15000;
            break;
        default:
            cout << "Loi: Loai xe khong hop le! Khong tinh phi." << endl;
            return 0;
        }

        cout << "Nhap so gio gui nguyen h (1 - 24): ";
        cin >> h;

        if (h >= 1 && h <= 24)
        {
            double tongTien = h * donGia;
            double giamGia = 0;

            if (h >= 8)
            {
                giamGia = tongTien * 0.1;
                tongTien -= giamGia;
            }

            cout << fixed << setprecision(0);
            cout << "\n--- KET QUA ---" << endl;
            cout << "So gio gui: " << h << " gio" << endl;
            cout << "Don gia: " << donGia << " dong/gio" << endl;
            if (giamGia > 0)
            {
                cout << "Giam gia (10%): -" << giamGia << " dong" << endl;
            }
            cout << "Tong tien phai tra: " << tongTien << " dong" << endl;
        }
        else
        {
            cout << "Loi: So gio h phai nam trong khoang tu 1 den 24! Khong tinh phi." << endl;
        }
        break;
    }
    case 0:
        cout << "Cam on ban da su dung chuong trinh. Tam biet!" << endl;
        break;
    default:
        cout << "Loi: Lua chon menu khong hop le!" << endl;
        break;
    }

    return 0;
}
