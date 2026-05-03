#include <iostream>

using namespace std;

// The "Part" class
class Display {
private:
    double lastResult;
public:
    Display() : lastResult(0) {}

    void show(double result) {
        lastResult = result;
        cout << "Displaying Result: " << lastResult << endl;
    }

    void showLast() {
        cout << "Last Result shown was: " << lastResult << endl;
    }
};

// The "Whole" class
class Calculator {
private:
    Display screen; // Composition: Calculator owns this object

public:
    void add(double a, double b) {
        double res = a + b;
        screen.show(res); // Delegating responsibility to Display
    }

    void multiply(double a, double b) {
        double res = a * b;
        screen.show(res);
    }
};

int main() {
    Calculator myCalc;
    myCalc.add(10.5, 5.5);
    myCalc.multiply(4, 3);
    
    return 0;
}#include <iostream>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	return 0;
}
