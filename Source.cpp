#include <Windows.h>
#include <iostream>
#include <bcrypt.h>
#include <fstream>
#include <vector>

#pragma comment(lib, "bcrypt.lib")

using namespace std;

int main() {
	BCRYPT_ALG_HANDLE hAlgorithm = NULL;
	ULONG dwFlags = BCRYPT_USE_SYSTEM_PREFERRED_RNG;
	NTSTATUS status;

	string file_name;
	cout << "Enter file name: ";
	cin >> file_name;

	ofstream file(file_name, ios::binary);

	if (!file.is_open())
		return 1;

	const size_t BUFFER_SIZE = 1024;
	vector<BYTE> v_buffer(BUFFER_SIZE);

	for (unsigned int i = 0; i < 1024*1024; ++i) {
		status = BCryptGenRandom(hAlgorithm, v_buffer.data(), v_buffer.size(), dwFlags);
		if (status == 0) {
			for (auto el : v_buffer)
				file.write(reinterpret_cast<char*>(&el), sizeof(el));

			//cout << "OK" << endl;
		}
		else {
			cout << "ERROR" << endl;
		}
	}

	file.close();

	//ifstream f("generated.dat", ios::binary);

	//for (int i = 0; i < 10; i++) {
	//	BYTE a;
	//	f.read((char*) & a, sizeof(a));
	//	cout << (BYTE)a << endl;
	//}

	return 0;
}