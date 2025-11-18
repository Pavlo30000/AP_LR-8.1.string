#include "pch.h"
#include "CppUnitTest.h"
#include <string>
#include "../AP_LR-8.1.string/AP_LR-8.1.string.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            std::string str = "edskakddddaaaallsannnn";

            int expected = 0;
            for (size_t i = 0; i + 3 < str.length(); ++i)
            {
                if (str[i] == str[i + 1] &&
                    str[i] == str[i + 2] &&
                    str[i] == str[i + 3])
                {
                    expected++;
                    i += 3;
                }
            }
            int result = Count(str);

            Assert::AreEqual(expected, result);
        }
    };
}