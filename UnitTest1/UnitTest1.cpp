#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace SimpleTest
{
	TEST_CLASS(KaratsubaTest)
	{
	public:
		void karatsuba(double a, double b, double c, double d, double& rR, double& rI) 
		{
			double D0 = a * c;
			double D1 = b * d;
			double D2 = (a + b) * (c + d);

			rR = D0 - D1;
			rI = D2 - D0 - D1;
		}

		TEST_METHOD(CheckMath)
		{
			double r, i;

			karatsuba(1, 2, 3, 4, r, i);

			Assert::AreEqual(-5.0, r, 0.0001);
			Assert::AreEqual(10.0, i, 0.0001);
		}
	};
}