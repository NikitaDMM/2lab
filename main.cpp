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
			cout << "Error! File was not readed." << endl;
			continue;}
	else{
			int k = 0;
			while (k < 10) {
				file << rand() % 10 + 1 << " ";
				k += 1;}
			file.close();
			cout << "Creat file successefuly" << endl;
		}
	}
	return 0;
}


