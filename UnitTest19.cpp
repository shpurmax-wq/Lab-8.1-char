#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab 8.1 char/Lab 8.1 char.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest27
{
    TEST_CLASS(UnitTest27)
    {
    public:

        TEST_METHOD(TestCountWhile)
        {
            Assert::AreEqual(3, countWhile("while while while"));
            Assert::AreEqual(0, countWhile("no keyword"));
            Assert::AreEqual(1, countWhile("awhileb"));
            Assert::AreEqual(3, countWhile("whilewhilewhile"));
        }

        TEST_METHOD(TestReplaceWhile)
        {
            char output[256];

            replaceWhile("while while while", output);
            Assert::AreEqual("*** *** ***", output);

            replaceWhile("no keyword", output);
            Assert::AreEqual("no keyword", output);

            replaceWhile("awhileb", output);
            Assert::AreEqual("a***b", output);

            replaceWhile("whilewhilewhile", output);
            Assert::AreEqual("*********", output);
        }
    };
}
