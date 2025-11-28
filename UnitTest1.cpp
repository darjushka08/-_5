#include "pch.h"
#include "CppUnitTest.h"
#include "C:\D\НТУ ХПІ\ОІПЗ\лабораторна_3\лаборторна_3\лаборторна_3\лаборторна_3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTests
{
    TEST_CLASS(calculate_Tests)
    {
    public:
        TEST_METHOD(calculate_get4and2_10_55correctResult)
        {
            int n = 8;
            double x = 6;
            double expected = 10.55;
            double actual = calculate(n, x);
            Assert::AreEqual(expected, actual);
        }
        TEST_METHOD(calculate_get3and1_9_5correctResult)
        {
            int n = 3;
            double x = 1;
            double expected = 9.5;
            double actual = calculate(n, x);
            Assert::AreEqual(expected, actual);
        }
    };
    TEST_CLASS(checkValidParams_Tests)
    {
    public:
        TEST_METHOD(checkValidParams_get5_exceptionNotThrown)
        {
            int n = 5;
            try {
                checkValidParams(n);
                Assert::IsTrue(true);
            }
            catch (...) 
            {
                Assert::Fail();
            }
        }

        TEST_METHOD(checkValidParams_get2_exceptionThrown)
        {
            int n = 2;
            try {
                checkValidParams(n);
                Assert::Fail();
            }
            catch (...) 
            {
                Assert::IsTrue(true);
            }
        }
    };
}