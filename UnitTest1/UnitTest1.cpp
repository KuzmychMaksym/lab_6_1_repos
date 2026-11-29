#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_6_1/lab_6_1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			const int size = 5;
			int a[size] = { -9, 42, 3, -7, 0 };

			int expectedCount = 3;
			int expectedSum = 38;
			int expectedA[size] = { -9, 0, 0, 0, 0 };

			int actualCount = 0;
			int actualSum = 0;

			Obrahynok(a, size, actualSum, actualCount);

			Assert::AreEqual(expectedCount, actualCount);
			Assert::AreEqual(expectedSum, actualSum);

			for (int i = 0; i < size; i++) {
				Assert::AreEqual(expectedA[i], a[i]);
			};
		};
	};
}
