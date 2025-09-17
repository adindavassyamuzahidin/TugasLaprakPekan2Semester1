#include <iostream>
#include <iomanip>//ini buat manggil si setw iniii ya buat 3.2
int main() {
	//deklarasi 3.1
 int a = 10, b = 20;
 float c = 3.14;
 //deklarasi 3.2
 int num1 = 2000, num2 = 39800, num3 = 489688;
 //deklarasi 3.3
 //aktivitas 3.1
 std::cout<< "--------------latihannya-----------------" << std::endl;
 std::cout << "Nilai a: " << a << std::endl <<", Nilai b: " << b << std::endl << ", Nilai c: " << c << std::endl<< std::endl;
 std::cout << "Nilai a: " << a << ", Nilai b: " << b << ", Nilai c: " << c << std::endl;
 //aktivitas 3.2
 std::cout << std::right;
 std::cout << std::setw(10) << num1 << std::endl;
 std::cout << std::setw(10) << num2 << std::endl;
 std::cout << std::setw(10) << num3 << std::endl;

 //aktivitas 3.3
 //ini tugas ya kayaknya
 std::cout<< "-----------------------------------------------------------" << std::endl;
 std::cout<< "--------------------------tugasnya-------------------------" << std::endl;
 std::cout<< "-----------------------------------------------------------" << std::endl;
 std::cout<< "Tabel Penjualan" << std::endl;
 std::cout<< "------------------------------" << std::endl;
 std::cout<< "Bulan" << std::setw(40) << "Penjualan" << std::endl;
 std::cout<< "------------------------------" << std::endl;
 std::cout<< "Januari" << std::setw(40) << "10000" << std::endl;
 std::cout<< "Februari" << std::setw(40) << "200000" << std::endl;
 std::cout<< "Maret" << std::setw(42) << "50000" << std::endl;
 std::cout<< "April" << std::setw(38) << "0" << std::endl;
 std::cout<< "------------------------------" << std::endl;
 system ("pause");
 return 0;
}
/*
endl untuk ke baris selanjutnya
*/