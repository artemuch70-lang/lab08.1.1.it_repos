#include "CppUnitTest.h"
#include "../Лабораторна робота №8.1.1 it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestProject
{
    TEST_CLASS(UnitTestProject)
    {
    public:

        TEST_METHOD(Count_Empty)
        {
            char str[] = "";
            int k = Count(str);
            Assert::AreEqual(0, k);
            delete[] str;
        }

        TEST_METHOD(Count_OnePair_QS)
        {
            char str[] = "AQSZ";
            int k = Count(str);
            Assert::AreEqual(1, k);
            delete[] str;
        }

        TEST_METHOD(Count_OnePair_SQ)
        {
            char str[] = "ASQB";
            int k = Count(str);
            Assert::AreEqual(1, k);
            delete[] str;
        }

        TEST_METHOD(Count_MultiplePairs)
        {
            char str[] = "QSABSQ";
            int k = Count(str);
            Assert::AreEqual(2, k);
            delete[] str;
        }

        TEST_METHOD(Change_Replace_QS)
        {
            char str[100] = "AQSZ";
            char* result = Change(str);
            Assert::AreEqual("A***Z", str);
            Assert::AreEqual("A***Z", result);
            delete[] result;
        }

        TEST_METHOD(Change_Replace_SQ)
        {
            char str[100] = "ASQB";
            char* result = Change(str);
            Assert::AreEqual("A***B", str);
            Assert::AreEqual("A***B", result);
            delete[] result;
        }

        TEST_METHOD(Change_MultiplePairs)
        {
            char str[100] = "QSABSQ";
            char* result = Change(str);
            Assert::AreEqual("***AB***", str);
            Assert::AreEqual("***AB***", result);
            delete[] result;
        }
    };
}
