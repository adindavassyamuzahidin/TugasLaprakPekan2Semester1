#include <iostream>
int main() {
 int a = 10, b = 3;
 int x = 5, y = 10;
 bool hasil;

 //4.1
 std::cout << "Penjumlahan: a + b = " << (a + b) << std::endl;
 std::cout << "Pengurangan: a - b = " << (a - b) << std::endl;
 std::cout << "Perkalian: a * b = " << (a * b) << std::endl;
 std::cout << "Pembagian: a / b = " << (a / b) << std::endl;
 std::cout << "Modulus: a % b = " << (a % b) << std::endl;
 //aktivitas4.2
 std::cout << "x == y : " << (x == y) << std::endl;
 std::cout << "x != y : " << (x != y) << std::endl;
 std::cout << "x > y : " << (x > y) << std::endl;
 std::cout << "x < y : " << (x < y) << std::endl;
 std::cout << "x >= y : " << (x >= y) << std::endl;
 std::cout << "x <= y : " << (x <= y) << std::endl;
//4.3
	hasil = (10 > 5) && (5 < 10);
 std::cout << "10 > 5 AND 5 < 10 : " << hasil << std::endl;
 hasil = (10 > 5) || (5 > 10);
 std::cout << "10 > 5 OR 5 > 10 : " << hasil << std::endl;
 hasil = !(10 > 5);
 std::cout << "NOT (10 > 5) : " << hasil << std::endl;
 //4.4
 a += 5; // a = a + 5
 std::cout << "a += 5 : " << a << std::endl;
 a -= 3; // a = a - 3
 std::cout << "a -= 3 : " << a << std::endl;
 a *= 2; // a = a * 2
 std::cout << "a *= 2 : " << a << std::endl;
 a /= 4; // a = a / 4
 std::cout << "a /= 4 : " << a << std::endl;
 a %= 3; // a = a % 3
 std::cout << "a %= 3 : " << a << std::endl;
 //ini berkesinambungan jadi setelah deklarasi a+5 itukan 10+5 itu 15 nah deklarasi selanjutnya itu pakai 15 sebagai a
 //biar ga berkesinambungan lagi 
 return 0;
}
/*
bedanya == dan =
== itu untuk
= itu untuk
*/