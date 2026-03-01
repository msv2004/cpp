#include <iostream>
using namespace std;

class Complex {
  private:
    int real, imag;

  public:
    Complex(int r = 0, int i =0) {
      real = r;
      imag = i;
    }

    Complex operator+(Complex const &obj) {
       Complex res;
       res.real = real + obj.real;
       res.imag = imag + obj.imag;
       return res;
    }

    Complex operator-(Complex const &obj) {
       Complex res;
       res.real = real - obj.real;
       res.imag = imag - obj.imag;
       return res;
    }

    void print() {
      cout << real << " + i" << imag << endl;
    }
};

int main() {
  int n;
  cout << "Enter number of complex numbers: ";
  cin >> n;

  Complex c1, c2, res;

  for(int i=0; i<n; i++) {
    int real1, imag1, real2, imag2;
    cout << "Enter real and imaginary parts of first complex number: ";
    cin >> real1 >> imag1;
    c1 = Complex(real1, imag1);

    cout << "Enter real and imaginary parts of second complex number: ";  
    cin >> real2 >> imag2;
    c2 = Complex(real2, imag2);

    res = c1 + c2; 
    cout << "Sum = ";
    res.print();

    res = c1 - c2;
    cout << "Difference = ";
    res.print();
  }

  return 0;
}
