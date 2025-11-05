#include "pch.h"
#include "CppUnitTest.h"
#include "../laba 7.1(it)/laba 7.1(it).cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest71it
{
	TEST_CLASS(UnitTest71it)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int S = 0, k = 0;
			const int rowCount = 1, colCount = 3;
			int** a = new int* [rowCount];
			a[0] = new int[colCount] { 1, 3, 5 }; // лише один рядок

			Calc(a, rowCount, colCount, S, k);

			Assert::AreEqual(2, k); // 1 і 5 задовольняють умову
			Assert::AreEqual(6, S); // 1 + 5 = 6

			delete[] a[0];
			delete[] a;
		}
	};
}
