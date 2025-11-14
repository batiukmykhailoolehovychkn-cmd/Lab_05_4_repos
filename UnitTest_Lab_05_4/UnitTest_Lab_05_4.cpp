#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_05_4/Lab_05_4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab054
{
	TEST_CLASS(UnitTestLab054)
	{
	public:
		
		TEST_METHOD(TestFunctions_K1_N5)
		{
			int K = 1;
			int N = 5;
			double delta = 0.000001;
			double expected = P0(K, N);

			double actual_P1 = P1(K, N, K);
			double actual_P2 = P2(K, N, N);
			double actual_P3 = P3(K, N, K, 1.0);
			double actual_P4 = P4(K, N, N, 1.0);

			Assert::AreEqual(expected, actual_P1, delta);
			Assert::AreEqual(expected, actual_P2, delta);
			Assert::AreEqual(expected, actual_P3, delta);
			Assert::AreEqual(expected, actual_P4, delta);
		}

		TEST_METHOD(TestFunctions_K3_N8)
		{
			int K = 3;
			int N = 8;
			double delta = 0.000001;

			double expected = P0(K, N);
			double actual_P1 = P1(K, N, K);
			double actual_P2 = P2(K, N, N);
			double actual_P3 = P3(K, N, K, 1.0);
			double actual_P4 = P4(K, N, N, 1.0);

			Assert::AreEqual(expected, actual_P1, delta);
			Assert::AreEqual(expected, actual_P2, delta);
			Assert::AreEqual(expected, actual_P3, delta);
			Assert::AreEqual(expected, actual_P4, delta);
		}

		TEST_METHOD(TestFunctions_K_Equals_N)
		{
			int K = 5;
			int N = 5;
			double expected = 2.0;
			double delta = 0.000001;

			double actual_P0 = P0(K, N);
			double actual_P1 = P1(K, N, K);
			double actual_P2 = P2(K, N, N);
			double actual_P3 = P3(K, N, K, 1.0);
			double actual_P4 = P4(K, N, N, 1.0);

			Assert::AreEqual(expected, actual_P0, delta);
			Assert::AreEqual(expected, actual_P1, delta);
			Assert::AreEqual(expected, actual_P2, delta);
			Assert::AreEqual(expected, actual_P3, delta);
			Assert::AreEqual(expected, actual_P4, delta);
		}

		TEST_METHOD(TestFunctions_K_Greater_Than_N)
		{
			int K = 5;
			int N = 4;
			double expected = 1.0;
			double delta = 0.000001;

			double actual_P0 = P0(K, N);
			double actual_P1 = P1(K, N, K);
			double actual_P2 = P2(K, N, N);
			double actual_P3 = P3(K, N, K, 1.0);
			double actual_P4 = P4(K, N, N, 1.0);

			Assert::AreEqual(expected, actual_P0, delta);
			Assert::AreEqual(expected, actual_P1, delta);
			Assert::AreEqual(expected, actual_P2, delta);
			Assert::AreEqual(expected, actual_P3, delta);
			Assert::AreEqual(expected, actual_P4, delta);
		}

		TEST_METHOD(TestFunctions_K_Equals_Zero)
		{
			int K = 0;
			int N = 5;

			double actual_P0 = P0(K, N);
			double actual_P1 = P1(K, N, K);
			double actual_P2 = P2(K, N, N);
			double actual_P3 = P3(K, N, K, 1.0);
			double actual_P4 = P4(K, N, N, 1.0);

			Assert::IsTrue(isnan(actual_P0));
			Assert::IsTrue(isnan(actual_P1));
			Assert::IsTrue(isnan(actual_P2));
			Assert::IsTrue(isnan(actual_P3));
			Assert::IsTrue(isnan(actual_P4));
		}
	};
}
