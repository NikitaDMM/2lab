#include <iostream>
#include <string>
#include <fstream>
#include <cstdlib>
#include <vector>
using namespace std;
int main() {
	setlocale(LC_ALL, "RU");
	vector<string> filenames = { "file1.txt", "file2.txt", "file3.txt" };

	for (const string& filename : filenames) {
		ofstream file(filename);
		if (!file.is_open()){
			cout << "Ошибка! Файл не был прочитан" << endl;
			continue;}
	else{
			int k = 0;
			while (k < 10) {
				file << rand() % 10 + 1 << " ";
				k += 1;}
			file.close();
			cout << "Файл создан успешно" << endl;
		}
	}
	return 0;
}


