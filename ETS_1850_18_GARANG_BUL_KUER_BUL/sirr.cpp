#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Steps 4.1 and 4.2: constants and variables
    const double VAT_RATE = 0.15;
    const int BULK_QTY = 10;          // more than this counts as a bulk order
    const double BULK_EXTRA = 5.0;    // extra discount (%) for bulk orders
    double unitPrice, discountRate, extraRate = 0.0;
    double subtotal, discount, taxable, vat, total;
    int quantity;

    // Step 4.3: read the input
    cout << "Enter unit price:  ";
    cin >> unitPrice;
    cout << "Enter quantity:";
    cin >> quantity;
    cout << "Enter discount rate:";
    cin >> discountRate;


    // Step 4.4: calculate
    subtotal  = unitPrice * quantity;
    extraRate = (quantity > BULK_QTY) ? BULK_EXTRA : 0.0;
    discount  = subtotal * (discountRate + extraRate) / 100;
    taxable   = subtotal - discount;
    vat       = taxable * VAT_RATE;
    total     = taxable + vat;

    // Step 4.5: print the result
    cout << fixed << setprecision(2);
    cout << "Subtotal : " << subtotal << endl;
    cout << "Discount : " << discount << endl;
    cout << "VAT (15%): " << vat << endl;
    cout << "Total due: " << total << endl;
    return 0;
}