#include<iostream>
#include<string>
int main() {
	//ini deklarasi 2.1
	int angka;
	float desimal;
	char karakter;
	//ini deklarasi2.2
	std::string kalimat;
	//ini aktivitas 2.1
	std::cout << "Masukkan sebuah angka: ";
	std::cin >> angka;
	std::cout << "Masukkan sebuah angka desimal: ";
	std::cin >> desimal;
	std::cout << "Masukkan sebuah karakter: ";
	std::cin >> karakter;
	std::cout << "Angka yang Anda masukkan: " << angka << std::endl;
	std::cout << "Desimal yang Anda masukkan: " << desimal << std::endl;
	std::cout << "Karakter yang Anda masukkan: " << karakter << std::endl;
	//Ini aktivitas 2.2
	std::cin.ignore(); //suruh kasih tambahan ini katanya biar jalan. katanya buat bersihin buffer input
	std::cout << "Masukkan sebuah kalimat: ";
	std::getline(std::cin, kalimat);
	std::cout << "Kalimat yang Anda masukkan: " << kalimat << std::endl;
	return 0;
}
/*
jujur aku masih penasaran kenapa aku gabisa masukkin kalimat disini cuma bisa yang aktivitas 2.1 aja inputnya
tapi kalau aku bikin file baru, bisa jalan kok..
ini harus dicari masalahnya
*/

/*
std::cin.ignore(); INI DIA SANG PAHLAWAN. PROGRAMKU JALAN.
*/

/*
oke, kalau cin cuma bisa masukin satu word aja jadi sebleumspace. kalaus etelah space gaakan kebaca.
kalau get line, dia bisa baca even setelah space, jadi bisa baca a whole kalimat gitu
*/