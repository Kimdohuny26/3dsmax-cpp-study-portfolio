// Lesson06_Array.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//

#include <iostream>
//• 구현 내용
//* 배열을 선언하고, 심판이 제시한 점수들로 초기화한다.
//* 최고 점수와 최저 점수를 하나씩 제외한다.
//* 생략 가능
//	: 합산 점수는 나머지 3명의 점수를 더한 후,
//	기술 난이도를 곱한다.
//	기술 난이도 : 2.8 ~5.6 사이 중 선택
//	* 이 선수의 합산 점수와 평균을 출력한다.
//int main()
//{
//	float Score[5]{9.5f,9.0f,9.5f,9.0f,9.0f};
//	int size = std::size(Score);
//	float max = Score[0];
//	float min = Score[0];
//	float total=0;
//	for (int i = 0;i < size;++i)
//	{
//		if (Score[i] > max)
//		{
//			max = Score[i];
//		}
//		else if (Score[i] <= min)
//		{
//			min = Score[i];
//		}
//			total += Score[i];
//		
//	}
//	total -= max;
//	total -= min;
//	std::cout << "다이빙 합산 점수:" << total*5.6 << "\n";
//	std::cout << "평균 점수 :" << total*5.6 / 3;
//}
//(Ex)
//5. 최대값 구하기
//• 임의의 숫자 7 개를 배열로 초기화합니다.
//• 반복문을 이용해 최대값을 구하고 콘솔 창에 출력
//int main()
//{
//	int value[7]{ 1,32,44,11,54,2,37 };
//	int size = std::size(value);
//	int max = value[0];
//	for (int i = 0;i < size;++i)
//	{
//		if (value[i] > max)
//		{
//			maix = value[i];
//		}
//	}
//	std::cout << max;
//}
//(Ex)
//4. 파티원들에게 힐 스킬 사용하기
//• 파티원들의 현재 HP 는 다음과 같습니다.
//76, 30, 98, 55, 83
//• 배열과 반복문을 사용하여 각 파티원들의 체력을
//+ 23 씩 올려줍니다
//* 단, HP 의 최대값은 100 입니다.
//• 각 파티원들의 최종 HP 를 콘솔 창에 출력
//int main()
//{
//	int HP[5]{ 76,30,98,55,83 };
//	int size = std::size(HP);
//	for (int i = 0;i < size;++i)
//	{
//		HP[i] += 23;
//		if (HP[i] > 100)
//		{
//			HP[i] = 100;
//		}
//		std::cout << HP[i] << "\n";
//	}
//}
//(Ex)
//3. 합격자는 몇 명일까요 ?
//• 각 응시자들의 성적입니다
//43, 68, 74, 55, 93, 65, 93, 72, 89, 78
//• 이 중 75 점 이상인 사람들만 합격입니다.
//• 합격자 수를 콘솔 창에 출력하기
//int main()
//{
//	int Score[10]{ 43,68,74,55,93,65,93,72,89,78 };
//	int size = std::size(Score);
//	int acceptance = 0;
//	for (int i = 0;i < size;++i)
//	{
//		if (Score[i] >= 75)
//		{
//			acceptance += 1;
//		}
//	}
//	std::cout << "합격자 수:" << acceptance;
//}
//(Ex)
//2. Sophia 의 총점과 평균 점수는 ?
//• Sophia 의 과목별 점수를 배열로 선언 및 초기화
//과목별 점수 : 93, 87, 98, 75, 99
//• 반복문을 이용하여 총점과 평균을 콘솔 창에 출력
//int main()
//{
//	int Sophia[5]{ 93,87,98,75,99 };
//	float size = std::size(Sophia);
//	float total = 0;
//	for (int i = 0;i < size;++i)
//	{
//		std::cout << "과목별 점수 :" << Sophia[i] << "\n";
//		total += Sophia[i];
//	}
//	std::cout << "총점 :" << total << "\n";
//	std::cout<<"평균 :"<< total / size;
//}
//(Ex)
//1. 바구니에 담긴 과일은 어떤 것들이 있을까 ?
//int main()
//{
//	std::string fruits[5]{ "망고","파인애플","사과","귤","포도" };
//	int size = std::size(fruits);
//	for (int i = 0;i <= size-1;++i)
//	{
//		std::cout << "과일 이름 :" << fruits[i] << "\n";
//	}
//}
//(Quiz)
//2. 배열의 크기를 이용하여, 마지막 값인 100 을
//콘솔 창에 출력
//int main()
//{
//    int  numbers[]{ 32, 54, 67, 87, 98, 65,  31, 4, 89, 187, 82, 56, 7, 21, 38, 40, 33, 100 };
//    int size = std::size(numbers);
//    int lastvalue = numbers[size - 1];
//    std::cout << "마지막 값 : " <<  lastvalue;
//}

// 프로그램 실행: Ctrl+F5 또는 디버그 > 디버깅하지 않고 시작 메뉴
// 프로그램 디버그: F5 키 또는 디버그 > 디버깅 시작 메뉴

// 시작을 위한 팁: 
//   1. [솔루션 탐색기] 창을 사용하여 파일을 추가/관리합니다.
//   2. [팀 탐색기] 창을 사용하여 소스 제어에 연결합니다.
//   3. [출력] 창을 사용하여 빌드 출력 및 기타 메시지를 확인합니다.
//   4. [오류 목록] 창을 사용하여 오류를 봅니다.
//   5. [프로젝트] > [새 항목 추가]로 이동하여 새 코드 파일을 만들거나, [프로젝트] > [기존 항목 추가]로 이동하여 기존 코드 파일을 프로젝트에 추가합니다.
//   6. 나중에 이 프로젝트를 다시 열려면 [파일] > [열기] > [프로젝트]로 이동하고 .sln 파일을 선택합니다.
