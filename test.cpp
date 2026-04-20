#include "complex.hpp"
#include <iostream>
using namespace std;
using namespace sjtu;

int main() {
  // Test 1: Default constructor
  complex z;
  cout << "Test 1 - Default constructor: " << z << endl;

  // Test 2: Single value constructor
  complex z1 = 1;
  complex z2 = 2.22;
  complex z3(114.514);
  cout << "Test 2 - Single value constructors:" << endl;
  cout << "z1 = " << z1 << endl;
  cout << "z2 = " << z2 << endl;
  cout << "z3 = " << z3 << endl;

  // Test 3: Two value constructor
  complex z4(1, 2);
  complex z5(2.22, 3.33);
  cout << "Test 3 - Two value constructors:" << endl;
  cout << "z4 = " << z4 << endl;
  cout << "z5 = " << z5 << endl;

  // Test 4: Copy constructor and assignment
  complex x;
  complex y = x;
  x = y = 2;
  cout << "Test 4 - Copy and assignment:" << endl;
  cout << "x = " << x << endl;
  cout << "y = " << y << endl;

  // Test 5: Access real and imag
  complex z6(1, 2);
  cout << "Test 5 - Access real and imag:" << endl;
  cout << z6.real() << "," << z6.imag() << endl;
  z6.real() = 3;
  z6.imag() = 4;
  cout << "After modification: " << z6 << endl;

  // Test 6: Comparison
  complex a = 1, b = 2, c = 2;
  cout << "Test 6 - Comparison:" << endl;
  cout << int(a == b) << endl;
  cout << int(b == c) << endl;

  // Test 7: Conjugate and negation
  complex z7(1, 2);
  cout << "Test 7 - Conjugate and negation:" << endl;
  cout << "z7 = " << z7 << endl;
  cout << "~z7 = " << (~z7) << endl;
  cout << "-z7 = " << (-z7) << endl;

  // Test 8: Addition and subtraction
  complex z8(1, 2), z9(3, 4);
  cout << "Test 8 - Addition and subtraction:" << endl;
  cout << "z8 + z9 = " << (z8 + z9) << endl;
  cout << "z8 - z9 = " << (z8 - z9) << endl;

  // Test 9: Multiplication
  complex z10(1, 2), z11(3, 4);
  cout << "Test 9 - Multiplication:" << endl;
  cout << "z10 * z11 = " << (z10 * z11) << endl;

  // Test 10: Division
  complex z12(1, 2), z13(3, 4);
  cout << "Test 10 - Division:" << endl;
  cout << "z12 / z13 = " << (z12 / z13) << endl;

  // Test 11: Division by zero exception
  cout << "Test 11 - Division by zero:" << endl;
  complex z14 = 1, z15 = 0;
  try {
    z14 /= z15;
  } catch(const std::exception &err) {
    cout << err.what() << endl;
  }

  // Test 12: Bool conversion
  complex z16;
  cout << "Test 12 - Bool conversion:" << endl;
  if (z16) {
    cout << "z16 is not zero!" << endl;
  } else {
    cout << "z16 is zero!" << endl;
  }

  // Test 13: Output format
  cout << "Test 13 - Output format:" << endl;
  complex a1(-2, 0);
  complex b1(0, -2);
  complex c1(1, -1e-10);
  complex d1(-1e-10, 1);
  cout << a1 << endl;
  cout << b1 << endl;
  cout << c1 << endl;
  cout << d1 << endl;

  return 0;
}
