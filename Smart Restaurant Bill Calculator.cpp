#include <iostream>
using namespace std;

class Bill
{
public:
    int calculateBill(int burger_price, int pizza_price)
    {
        return burger_price + pizza_price;
    }
    double calculateBill(double food_total, double tax_rate)
    {
        return food_total + (food_total * tax_rate);
    }
    double calculateBill(double food_total, double tax_rate, double discount)
    {
        return (food_total + (food_total * tax_rate)) - discount;
    }
};

int main()
{
    Bill calc;

    int burger;
    int pizza;
    double tax;
    double discount;
    int total_food;
    double total_after_tax;
    double total_afeter_discount;

    cout << "Burger Price: ";
    cin >> burger;
    cout << "Pizza Price: ";
    cin >> pizza;
    cout << "Tax Rate: ";
    cin >> tax;
    cout << "Discount: ";
    cin >> discount;

    total_food = calc.calculateBill(burger, pizza);
    total_after_tax = calc.calculateBill((double)total_food, tax);
    double total_after_discount = calc.calculateBill((double)total_food, tax, discount);

    cout << "Food Total: " << total_food << endl;
    cout << "Total With Tax: " << total_after_tax << endl;
    cout << "Total After Tax and Discount: " << total_after_discount << endl;

    return 0;
}