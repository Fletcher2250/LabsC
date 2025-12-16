#ifndef FUNC_H
#define FUNC_H



#include <iostream>
#include <string>

using namespace std;
string GenerateString();
//---------------------------1
int CountPunctuation(const string& str);
int String53();
//---------------------------2
string TransformString(const string& str);
int Str16();
//---------------------------3
unsigned char GetGamma();
string EncryptString(const string& str, unsigned char gamma);
string DecryptString(const string& str, unsigned char gamma);
void DisplayHex(const string& str, const string& label);
void DisplayAscii(const string& str, const string& label);
int Str23();
//--------------------------4
int Str36();
//--------------------------5
bool isHex(const string& s);
int Str28();
int hexCharToValue(char c);
unsigned long long hexStringToULL(const string& hex);
//--------------------------6
string generatePassword(int lenght, const string& chars);
int One();
//--------------------------7
int Five3();
bool isSpace(char c);
bool isNumber(const string& s);
int stringToInt(const string& s);


#endif