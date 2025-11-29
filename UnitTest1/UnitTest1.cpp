#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB6.4/LAB6.4.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMaxIndex)
		{
			int* arr = new int[5] { 1, 3, 2, 5, 4 };
			int idx = MaxIndex(arr, 5);
			Assert::AreEqual(3, idx); 
			delete[] arr;
		}

		TEST_METHOD(TestProductBetweenZeros)
		{
			int* arr1 = new int[6] { 2, 0, 3, 4, 0, 5 };
			int prod1 = ProductBetweenZeros(arr1, 6);
			Assert::AreEqual(12, prod1); 
			delete[] arr1;

			int* arr2 = new int[4] { 1, 0, 5, 6 };
			int prod2 = ProductBetweenZeros(arr2, 4);
			Assert::AreEqual(0, prod2); 
			delete[] arr2;
		}

		TEST_METHOD(TestRearrangeArray)
		{
			int* arr = new int[6] { 1, 2, 3, 4, 5, 6 };
			int* rearr = RearrangeArray(arr, 6);

			int expected[6]{ 2, 4, 6, 1, 3, 5 }; 
			for (int i = 0; i < 6; i++)
				Assert::AreEqual(expected[i], rearr[i]);

			delete[] arr;
			delete[] rearr;
		}
	};
}
