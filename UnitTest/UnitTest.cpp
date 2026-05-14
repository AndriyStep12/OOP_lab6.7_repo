#include "pch.h"
#include "CppUnitTest.h"
#include "../Functors.h"
#include "../Algorithms.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:

		TEST_METHOD(TestMySearch_Found)
		{
			int a[] = { 1, -2, 4, 8, -5, 4, 8, 3 };
			int n = sizeof(a) / sizeof(a[0]);
			int seq[] = { 4, 8 };

			int* res = my_search(&a[0], &a[n], &seq[0], &seq[2]);

			Assert::IsTrue(res == &a[2], L"Помилка: Послідовність {4, 8} має бути знайдена на індексі 2.");
		}

		TEST_METHOD(TestMySearch_NotFound)
		{
			int a[] = { 1, -2, 4, 8, -5, 4, 8, 3 };
			int n = sizeof(a) / sizeof(a[0]);
			int seq[] = { 4, 9 }; // Такої послідовності немає

			int* res = my_search(&a[0], &a[n], &seq[0], &seq[2]);

			Assert::IsTrue(res == &a[n], L"Помилка: Неіснуюча послідовність має повертати кінець масиву (end1).");
		}

		TEST_METHOD(TestMySearchIf_Positive_Found)
		{
			int a[] = { 1, -2, 4, 8, -5, 4, 8, 3 };
			int n = sizeof(a) / sizeof(a[0]);
			int seq[] = { 4, 8 };
			Positive<int> pos_pred;

			int* res = my_search_if(&a[0], &a[n], &seq[0], &seq[2], pos_pred);

			Assert::IsTrue(res == &a[2], L"Помилка: Послідовність {4, 8} з додатних чисел не знайдено.");
		}

		TEST_METHOD(TestMySearchIf_Positive_NotFound)
		{
			int a[] = { 1, -2, 4, 8, -5, 4, 8, 3 };
			int n = sizeof(a) / sizeof(a[0]);
			int seq[] = { -2, 4 };
			Positive<int> pos_pred;

			int* res = my_search_if(&a[0], &a[n], &seq[0], &seq[2], pos_pred);

			Assert::IsTrue(res == &a[n], L"Помилка: Послідовність {-2, 4} містить від'ємне число, алгоритм мав її проігнорувати.");
		}

		TEST_METHOD(TestMySearch_EmptySequence)
		{
			int a[] = { 1, 2, 3 };
			int n = 3;
			int seq[] = { 1 };

			int* res = my_search(&a[0], &a[n], &seq[0], &seq[0]);

			Assert::IsTrue(res == &a[0], L"Помилка: Пошук порожньої послідовності має повертати початок масиву.");
		}
	};
}