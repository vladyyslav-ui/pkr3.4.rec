#include "pch.h"
#include "CppUnitTest.h"
#include "../pkr3.4.rec/circular_list.h" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(CircularListTests)
	{
	public:

		TEST_METHOD(TestRecursiveDeleteFollowingTarget)
		{
			Elem* first = nullptr;

			appendNode(first, 5);
			appendNode(first, 10);
			appendNode(first, 15);

			deleteFollowingTarget(first, 10);

			Assert::AreEqual(2, getListLength(first), L"Помилка: довжина списку не дорівнює 2");

			Assert::AreEqual(5, first->info, L"Помилка: перший елемент не 5");

			Assert::AreEqual(10, first->next->info, L"Помилка: другий елемент не 10");

			Assert::AreEqual(5, first->next->next->info, L"Помилка: кільце розірвано або вказує неправильно");

			deleteList(first);
		}
	};
}