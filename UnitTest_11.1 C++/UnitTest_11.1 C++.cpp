#include "pch.h"
#include "CppUnitTest.h"
#include <fstream>
#include "../PR_11.1 C++.cpp" // підключення мого коду

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest111
{
    TEST_CLASS(UnitTest111)
    {
    public:

        TEST_METHOD(TestProcessTXT)
        {
            char fname[] = "test.txt";

            ofstream fout(fname); // створюємо тестовий файл
            fout << "BASIC BB" << endl; // букв B тут 3
            fout.close();

            int k[5]; // k[0] - це кількість букв B
            ProcessTXT(fname, k);

            Assert::AreEqual(3, k[0]); // одна перевірка
        }
    };
}