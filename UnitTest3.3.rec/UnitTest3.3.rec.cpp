#include "pch.h"
#include "CppUnitTest.h"
#include "../PR3.3.rec/DoublyLinkedList.h"
#include "../PR3.3.rec/DoublyLinkedList.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest33rec
{
	TEST_CLASS(UnitTest33rec)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Node* L = nullptr;

			appendNode(&L, 4);
			appendNode(&L, 8);
			appendNode(&L, 3);
			appendNode(&L, 12);
			appendNode(&L, 9);
			int results = sumEvenElements(L);
			Assert::AreEqual(24, results);
		}
	};
}
