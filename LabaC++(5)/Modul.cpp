#include "func.h"
#include <iostream>
#include <fstream>
#include <string>
#include <ctime>
#include <cctype>
#include <vector>
#include <iomanip>
#include <set>
#include <random>
#include <algorithm>
#include <sstream>


//------------------------------------------------------------------------generateString

string GenerateString() {
	using namespace std;
	int choice;
	cout << "Выберите способ заполнения строки: " << endl
		<< "1) Из файла a.txt" << endl
		<< "2) С клавиатуры" << endl
		<< "3) Рандомно" << endl;
	cin >> choice;

	string result;
	switch (choice) {
	case 1: {
		ifstream file("a.txt");
		if (!file.is_open()) {
			cout << "Ошибка открытия файла!" << endl;
			return "";
		}

		getline(file, result);

		file.close();
		break;
	}
	case 2: {
		cout << "Введите строчку: " << endl;
		getline(cin.ignore(), result);
		break;
	}
	case 3: {
		const char letters[] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";
		size_t length;

		cout << "Введите длину строки: ";
		cin >> length;

		if (length <= 0) {
			cerr << "Некорректная длина строки!" << endl;
			return "";
		}
		srand(static_cast<unsigned>(time(nullptr)));
		for (size_t i = 0; i < length; ++i) {
			result += letters[rand() % sizeof(letters)];
		}
		break;
	}
	default:
		cout << "Неверный выбор." << endl;
		return GenerateString();
	}

	cout << "Генерируемая строка: \"" << result << "\"" << endl;
	return result;
}

string GenerateString1() {
	using namespace std;
	int choice;
	cout << "Выберите способ заполнения строки: " << endl
		<< "1) Из файла a.txt" << endl
		<< "2) С клавиатуры" << endl
		<< "3) Рандомно" << endl;
	cin >> choice;

	string result;
	switch (choice) {
	case 1: {
		ifstream file("a.txt");
		if (!file.is_open()) {
			cout << "Ошибка открытия файла!" << endl;
			return "";
		}

		getline(file, result);

		file.close();
		break;
	}
	case 2: {
		cout << "Введите строчку: " << endl;
		getline(cin.ignore(), result);
		break;
	}
	case 3: {
		const char letters[] = "АБВГДЕЁЖЗИЙКЛМНОПРСТУФХЦЧШЩЪЫЬЭЮЯабвгдеёжзийклмнопрстуфхцчшщъыьэюя .,;:!?""'";
		size_t length;

		cout << "Введите длину строки: ";
		cin >> length;

		if (length <= 0) {
			cerr << "Некорректная длина строки!" << endl;
			return "";
		}
		srand(static_cast<unsigned>(time(nullptr)));
		for (size_t i = 0; i < length; ++i) {
			result += letters[rand() % sizeof(letters)];
		}
		break;
	}
	default:
		cout << "Неверный выбор." << endl;
		return GenerateString();
	}

	cout << "Генерируемая строка: \"" << result << "\"" << endl;
	return result;
}

//------------------------------------------------------------------------(1)

int CountPunctuation(const string& str) {
	int count = 0;

	const string punctuationMarks = ".,;:!?-()\"";

	for (char c : str) {
		if (punctuationMarks.find(c) != string::npos) {
			count++;
		}
	}
	return count;
}

int String53() {
	string sentence = GenerateString1();

	if (sentence.empty()) {
		cout << "Строка пуста. Завершение программы." << endl;
		return 0;
	}

	int punctuationCount = CountPunctuation(sentence);

	cout << "Анализ строки: \"" << sentence << "\"" << endl;
	cout << "Количество знаков препинания: " << punctuationCount << endl;

	return 0;
}

//-------------------------------------------------------------------------(2)

string TransformString(const string& str) {
	string transformed = str;

	for (size_t i = 0; i < transformed.length(); i++) {
		if (transformed[i] == ' ') {
			transformed[i] = static_cast<char>(35);
		}
	}

	transformed += static_cast<char>(33);

	return transformed;
}

int Str16() {
	string original = GenerateString();
	if (original.empty()) {
		cout << "Строка пуста. Завершение программы." << endl;
		return 0;
	}

	string transformed = TransformString(original);

	cout << "Преобразованная строка: \"" << transformed << "\"" << endl;

	return 0;
}

//----------------------------------------------------------------------(3)

unsigned char GetGamma() {
	int gamma;
	cout << "Введите значение гаммы (от 127 до 255): ";
	cin >> gamma;

	while (gamma < 127 || gamma > 255) {
		cout << "Неверное значение! Гамма должна быть в диапазоне 127-255." << endl;
		cout << "Введите значение гаммы (от 127 до 255): ";
		cin >> gamma;
	}

	return static_cast<unsigned char>(gamma);
}

string EncryptString(const string& str, unsigned char gamma) {
	string encrypted;

	encrypted.reserve(str.length());

	for (char c : str) {
		unsigned char original = static_cast<unsigned char>(c);
		unsigned char encryptedChar = original ^ gamma;
		encrypted += static_cast<char>(encryptedChar);
	}

	return encrypted;
}

string DecryptString(const string& str, unsigned char gamma) {
	return EncryptString(str, gamma);
}

void DisplayHex(const string& str, const string& label) {
	cout << label << " (hex): ";
	for (unsigned char c : str) {
		cout << hex << setw(2) << setfill('0') << static_cast<int>(c) << " ";
	}
	cout << dec << endl;
}

void DisplayAscii(const string& str, const string& label) {
	cout << label << " (ASCII коды): ";
	for (unsigned char c : str) {
		cout << static_cast<int>(c) << " ";
	}
	cout << endl;
}

int Str23() {
	string original = GenerateString();

	if (original.empty()) {
		cout << "Строка пуста. Завершение программы." << endl;
		return 0;
	}

	unsigned char gamma = GetGamma();
	string encrypted = EncryptString(original, gamma);

	string decrypted = DecryptString(encrypted, gamma);

	cout << "\n=== Результаты шифрования ===" << endl;
	cout << "Гамма: " << static_cast<int>(gamma) << " (0x" << hex << static_cast<int>(gamma) << dec << ")" << endl;

	cout << "\nОригинальная строка:" << endl;
	cout << "  Текст: \"" << original << "\"" << endl;
	DisplayAscii(original, "  Коды");
	DisplayHex(original, "  HEX");

	cout << "\nЗашифрованная строка:" << endl;
	cout << "  Текст: \"" << encrypted << "\"" << endl;
	DisplayAscii(encrypted, "  Коды");
	DisplayHex(encrypted, "  HEX");

	cout << "\nРасшифрованная строка:" << endl;
	cout << "  Текст: \"" << decrypted << "\"" << endl;
	DisplayAscii(decrypted, "  Коды");
	DisplayHex(decrypted, "  HEX");

	if (original == decrypted) {
		cout << "\n Шифрование/дешифрование выполнено успешно!" << endl;
	}
	else {
		cout << "\n Ошибка: расшифрованная строка не совпадает с оригиналом!" << endl;
	}

	return 0;
}

//-----------------------------------------------------------(4)

int Str36() {
	string str = GenerateString();

	set<char> uniqueChars;

	string punctuation = ".,;:!?-()\"' ";

	for (int i = 0; i < str.length(); i++) {
		char c = str[i];

		bool isPunctuation = false;
		for (int j = 0; j < punctuation.length(); j++) {
			if (c == punctuation[j]) {
				isPunctuation = true;
				break;
			}
		}

		if (!isPunctuation) {
			uniqueChars.insert(c);
		}
	}
	cout << "\nРезультаты:" << endl;
	cout << "Исходная строка: \"" << str << "\"" << endl;
	cout << "Различных символов (без знаков препинания): " << uniqueChars.size() << endl;

	if (!uniqueChars.empty()) {
		cout << "Эти символы: ";
		for (char c : uniqueChars) {
			cout << "'" << c << "' ";
		}
		cout << endl;
	}
	else {
		cout << "В строке нет символов (только знаки препинания)." << endl;
	}

	return 0;
}

//-----------------------------------------------------------------------(5)


using namespace std;

bool isHex(const string& s) {
	if (s.empty()) return false;
	for (char c : s) {
		if (!isxdigit(static_cast<unsigned char>(c))) {
			return false;
		}
	}
	return true;
}

int hexCharToValue(char c) {
	if (c >= '0' && c <= '9') return c - '0';
	if (c >= 'a' && c <= 'f') return c - 'a' + 10;
	if (c >= 'A' && c <= 'F') return c - 'A' + 10;
	return 0;
}

unsigned long long hexStringToULL(const string& hex) {
	unsigned long long result = 0;
	for (char c : hex) {
		result = result * 16 + hexCharToValue(c);
	}
	return result;
}

int Str28() {
	string hex = GenerateString();

	while (!hex.empty() && isspace(static_cast<unsigned char>(hex[0]))) {
		hex.erase(0, 1);
	}
	while (!hex.empty() && isspace(static_cast<unsigned char>(hex.back()))) {
		hex.pop_back();
	}

	if (!isHex(hex)) {
		cout << "Ошибка: это не шестнадцатеричное число!" << endl;
		return 1;
	}

	unsigned long long n = hexStringToULL(hex);

	string oct = "";
	if (n == 0) {
		oct = "0";
	}
	else {
		while (n > 0) {
			oct = char('0' + (n % 8)) + oct;
			n /= 8;
		}
	}

	cout << "В восьмеричной системе: " << oct << endl;
	return 0;
}
//------------------------------------------------------------(6)

string generatePassword(int lenght, const string& chars) {
	static mt19937 rng(time(nullptr));
	uniform_int_distribution<int> dist(0, chars.size() - 1);

	string password;
	for (int i = 0; i < lenght; i++) {
		password += chars[dist(rng)];
	}
	return password;
}

int One() {
	cout << "Генератор надёжных паролей\n";
	cout << "Выберите уровень сложности:\n";
	cout << "1) Простой   (8 символов: только цифры и строчные буквы)\n";
	cout << "2) Средний   (12 символов: цифры, строчные и заглавные буквы)\n";
	cout << "3) Сложный   (16 символов: цифры, буквы и специальные символы)\n";

	int choice;
	cout << "Ваш выбор: ";
	cin >> choice;

	string charset;
	int lenght;

	switch (choice) {
	case 1:
		lenght = 8;
		charset = "abcdefghijklmnopqrstuvwxyz0123456789";
		break;
	case 2:
		lenght = 12;
		charset = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
		break;
	case 3:
		lenght = 16;
		charset = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789!@#$%^&*()_+-=[]{}|;:,.<>?";
		break;
	default:
		cout << "Неверный выбор! Будет сгенерирован средний пароль.\n";
		lenght= 12;
		charset = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
	}
	string password = generatePassword(lenght, charset);
	cout << "\nВаш сгенерированный пароль: " << password << endl;

	return 0;
}

//-------------------------------------------------------------------------------(7)

bool isSpace(char c) {
	return c == ' ' || c == '\t' || c == '\n' || c == '\r';
}

bool isNumber(const string& s) {
	if (s.length() == 0) return false;
	for (int i = 0; i < (int)s.length(); i++) {
		if (s[i] < '0' || s[i] > '9') return false;
	}
	return true;
}

int stringToInt(const string& s) {
	int num = 0;
	for (int i = 0; i < (int)s.length(); i++) {
		num = num * 10 + (s[i] - '0');
	}
	return num;
}

int Five3() {
	ifstream in("FN1.txt");
	ofstream out("FN2.txt");

	if (!in) {
		cerr << "Ошибка: не удалось открыть входной файл FN1.txt" << endl;
		return 1;
	}
	if (!out) {
		cerr << "Ошибка: не удалось создать выходной файл FN2.txt" << endl;
		in.close();
		return 1;
	}

	string line;
	while (getline(in, line)) {
		string clean = "";
		for (int i = 0; i < (int)line.length(); i++) {
			if (!isSpace(line[i])) {
				clean += line[i];
			}
		}

		if (clean.length() == 0) {
			continue;
		}

		int opPos = -1;
		char op = 0;
		for (int i = 1; i < (int)clean.length(); i++) {
			if (clean[i] == '+') {
				opPos = i;
				op = '+';
				break;
			}
			if (clean[i] == '-') {
				opPos = i;
				op = '-';
				break;
			}
		}

		if (opPos == -1 || opPos + 1 >= (int)clean.length()) {
			out << line << "Ошибка" << endl;
			continue;
		}

		string left = "";
		string right = "";

		for (int i = 0; i < opPos; i++) {
			left += clean[i];
		}
		for (int i = opPos + 1; i < (int)clean.length(); i++) {
			right += clean[i];
		}

		if (right.length() > 0 && right[right.length() - 1] == '=') {
			string newRight = "";
			for (int i = 0; i < (int)right.length() - 1; i++) {
				newRight += right[i];
			}
			right = newRight;
		}

		if (!isNumber(left) || !isNumber(right)) {
			out << line << "Ошибка" << endl;
			continue;
		}

		int a = stringToInt(left);
		int b = stringToInt(right);
		int result = (op == '+') ? a + b : a - b;

		out << a << op << b << "=" << result << endl;
	}

	in.close();
	out.close();
	cout << "Готово! Результаты записаны в файл FN2.txt" << endl;
	return 0;
}