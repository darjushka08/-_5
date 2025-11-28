#include <iostream>
#include <fstream>  
#include <cmath>

using namespace std;
void checkValidInput() 
{
    if (cin.fail())
    {
        throw "Incorrect input type ";
    }
}
void checkValidParams(int n) 
{
    if (n < 3) 
    {
        throw "Input correct data (n must be >= 3)";
    }
}
double calculate(int n, double x) 
{
    double y = 0;
    if (x <= 0) 
    {
        for (int i = 2; i <= n - 1; i++) 
        {
            y += (x - 1) / i;
        }
    }
    else 
    {
        for (int i = 0; i <= n - 1; i++) 
        {
            for (int j = 0; j <= i; j++) 
            {
                y += (double)(i + 1) / (j + x);
            }
        }
    }
    return y;
}
int main() 
{
    int n;
    double a, b, h; // Додаємо нові змінні: початок(a) і кінець(b) інтервалу та крок(h)
    char saveChoice;
    ofstream outFile;
    try 
    {
        cout << "Enter n: ";
        cin >> n;
        checkValidInput();
        checkValidParams(n);
        cout << "Enter a: ";
        cin >> a;
        checkValidInput();
        cout << "Enter b: ";
        cin >> b;
        checkValidInput();
        cout << "Enter h: ";
        cin >> h;
        checkValidInput();
        if (h <= 0) throw "h must be positive";
        if (a > b) throw "a must be less than or equal to b";
        cout << "Save the results to 'results.txt'? (y/n): "; // Створюємо можливість записати результат у файл
        cin >> saveChoice;
        if (saveChoice == 'y' || saveChoice == 'Y')
        {
            outFile.open("results.txt");
            outFile << "n = " << n << endl;
            outFile << "a = " << a << endl; 
            outFile << "b = " << b << endl; 
            outFile << "h = " << h << endl;
            outFile << " X\t\t Y" << endl;
        }
        for (double x = a; x <= b; x += h) 
        {
            double y = calculate(n, x);
            cout << x << "\t\t" << y << endl;
            if (outFile.is_open()) 
            {
                outFile << x << "\t\t" << y << endl;
            }
        }
    }
    catch (const char* ex) 
    {
        cerr << ex << endl;
        return -1;
    }
    catch (...) 
    {
        cerr << "Unknown error" << endl;
        return -2;
    }
    return 0;
}