#include "pch.h"
#include "CppUnitTest.h"
#include "../lab12.4/lab12.4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestHasDuplicatesTrue)
        {
            Node* head = createList();

            Assert::IsTrue(hasDuplicates(head));

            deleteList(head);
        }

        TEST_METHOD(TestNoDuplicates)
        {
            Node* n1 = new Node{ 1, nullptr };
            Node* n2 = new Node{ 2, nullptr };
            Node* n3 = new Node{ 3, nullptr };

            n1->next = n2;
            n2->next = n3;
            n3->next = n1;

            Assert::IsFalse(hasDuplicates(n1));

            deleteList(n1);
        }
    };
}