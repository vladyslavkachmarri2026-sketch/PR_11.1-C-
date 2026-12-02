
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void PrintTXT(char* fname) // виведення файлу на екран
{
    ifstream fin(fname); // відкрили файл для зчитування
    string s; // прочитаний рядок
    while (getline(fin, s)) // поки можна прочитати рядок
    {
        cout << s << endl; // виводимо його на екран
    }
    cout << endl;
}

void ProcessTXT(char* fname, int k[]) // обчислення кількості кожного
{                                     // із символів B A S I C
    ifstream fin(fname); // відкрили файл для зчитування
    string s; // прочитаний рядок
    string word = "BASIC"; // слово, символи якого шукаємо
    for (unsigned j = 0; j < word.length(); j++)
        k[j] = 0; // обнуляємо лічильники

    while (getline(fin, s)) // поки можна прочитати рядок
    { // скануємо його
        for (unsigned i = 0; i < s.length(); i++)
            for (unsigned j = 0; j < word.length(); j++) // порівнюємо символ
                if (s[i] == word[j])                     // з кожною буквою слова
                    k[j]++; // збільшуємо лічильник цієї букви
    }
}

int main()
{
    char fname[100]; // ім'я файлу
    cout << "enter file name: "; cin >> fname;

    PrintTXT(fname); // вивели вміст файлу на екран

    int k[5]; // k[0] - B, k[1] - A, k[2] - S, k[3] - I, k[4] - C
    ProcessTXT(fname, k); // порахували символи

    string word = "BASIC";
    for (unsigned j = 0; j < word.length(); j++) // виводимо результати
        cout << "k(" << word[j] << ") = " << k[j] << endl;

    return 0;
}