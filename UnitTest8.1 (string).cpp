#include "pch.h"
#include "CppUnitTest.h"
#include "../ЛБ№8.1 (string)/FileName.cpp"
#include <cassert>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest81string
{
	TEST_CLASS(UnitTest81string)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            void Test();

                cout << "Running unit tests..." << endl;

                // Тест 1
                string s1 = "a+b-c+d-e+f-g-";
                assert(Count(s1) == 3);
                assert(Change(s1) == "a****c****e****g-");

                // Тест 2
                string s2 = "+a-b+";
                assert(Count(s2) == 0);
                assert(Change(s2) == "+a-b+");

                // Тест 3
                string s3 = "++-+-+--";
                assert(Count(s3) == 2);
                assert(Change(s3) == "****+****--");

                // Тест 4
                string s4 = "abc";
                assert(Count(s4) == 0);
                assert(Change(s4) == "abc");

                // Тест 5
                string s5 = "+++--+--";
                assert(Change(s5) == "****---");

                cout << "All tests passed successfully!" << endl;
            

		}
	};
}
