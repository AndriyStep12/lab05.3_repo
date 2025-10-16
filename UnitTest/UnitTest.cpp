#include "pch.h"
#include "CppUnitTest.h"
#include "../main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double rez = z(0);
			Assert::AreEqual(1.0, rez, 1e-4);
		}
		TEST_METHOD(TestMethod2)
		{
			double rez = z(-2);
			Assert::AreEqual(6.18870, rez, 1e-4);
		}
	};
}
