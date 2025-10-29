#include "pch.h"
#include "CppUnitTest.h"
#include "../gitpr6.2rek/gitpr6.2rek.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestArrayRec
{
    TEST_CLASS(UnitTestArrayRec)
    {
    public:

        TEST_METHOD(TestSwapMinMaxRec)
        {
            int arr[] = { 3, 7, 1, 9, 5 };
            const int n = 5;

            swapMinMaxRec(arr, n);

            Assert::AreEqual(3, arr[0]);
            Assert::AreEqual(7, arr[1]);
            Assert::AreEqual(9, arr[2]);
            Assert::AreEqual(1, arr[3]);
            Assert::AreEqual(5, arr[4]);
        }
    };
}