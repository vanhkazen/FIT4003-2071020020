#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    const double THUE_VAT = 0.08;
    int q;
    double p, S, VAT, T;

    cout << "Nhập số lượng q (1..100): ";
    cin >> q;
    cout << "Nhập đơn giá p (>= 0): ";
    cin >> p;

    S = q * p;
    VAT = THUE_VAT * S;
    T = S + VAT;

    cout << fixed << setprecision(2);
    cout << "Tạm tính (S): " << S << endl;
    cout << "Thuế VAT (8%): " << VAT << endl;
    cout << "Tổng tiền (T): " << T << endl;

    return 0;
}