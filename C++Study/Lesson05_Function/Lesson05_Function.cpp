// Lesson05_Function.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//

#include <iostream>
//(Ex)
//4. 간단한 전투 로직 구현하기
//• 구현 내용
//* 적의 HP 를 설정한다.
//* 나의 공격력을 설정한다.
//* Attack() 함수를 만든다.
//	: 나의 공격력만큼 적의 HP 를 감소시키는 기능을 함.
//	* 적의 체력을 출력한다.
//	* 적의 HP 가 0보다 작다면,
//	: 적이 사망했음을 출력하고 프로그램을 종료한다.
//	* 적의 HP 가 0보다 크다면,
//	: 적이 죽을 때까지 위 과정을 반복한다.
//	* 한번의 루프가 끝날 때마다 일정 시간 지연시킨다.
//namespace
//{
//	int  enemyHP = 150;
//	int  myAttackPower = 13;
//}
//void Attack()
//{
//	enemyHP -= myAttackPower;
//}
//void EnemyRecover()
//{
//	if (enemyHP <= 10)
//	{
//		enemyHP+=7;
//		std::cout << "적의 체력을 7만큼 회복합니다" << "\n";
//	}
//	
//}
//int main()
//{
//	while (true)
//	{
//		std::cout << "적을 공격합니다" << "\n";
//		Attack();
//		std::cout << "적의 체력은:" << enemyHP << "\n";
//		EnemyRecover();
//		if (enemyHP <=0)
//		{
//			std::cout << "적이 사망했습니다." << "\n";
//			break;
//		}
//	}
//}
//(Ex)
//3. 내가 주문한 금액은 총 얼마일까 ?
//• 2가지 함수 구현
//* 메뉴와 가격을 콘솔 창에 보여주는 함수
//• 할인까지 적용된 총 가격을 콘솔 창에 출력
//😀 enum 을 활용한 코드 개선
//• menu 를 숫자로 지정해서 사용
//enum Menu
//
//{
//	Gimbap = 1,
//	Ramen,
//	Rabokki,
//};
//void DisplayMenu()
//{
//	std::cout << "========== Menu =========" << "\n";
//	std::cout << "0. 주문" << "\n";
//	std::cout << "1. 김밥 : 4,000원" << "\n";
//	std::cout << "2. 라면 : 5,000원" << "\n";
//	std::cout << "3. 라볶이 : 6,000원" << "\n";
//	std::cout << "========================" << "\n";
//	return;
//
//}
//
//int  GetTotalPrice(int menu, int quantity)
//{
//	int totalPrice = 0;
//	if (menu == Menu::Gimbap)
//    {
//        totalPrice = 4000 * quantity;
//    }
//    else if (menu == Menu::Ramen)
//    {
//        totalPrice = 5000 * quantity;
//    }
//    else if (menu == Menu::Rabokki)
//    {
//        totalPrice = 6000 * quantity;
//    }
//    else
//    {
//        totalPrice = 0;
//    }
//	return totalPrice;
//}
//
//int main()
//{
//	int menu;
//	int quantity;
//	int  totalPrice=0;
//	DisplayMenu();
//	while (true)
//	{
//		
//		std::cout << "메뉴를 선택하세요 :";
//		std::cin >> menu;
//		if (menu == 0)
//		{
//			break;
//		}
//		std::cout << "수량을 선탟하세요 :";
//		std::cin >> quantity;
//		totalPrice += GetTotalPrice(menu, quantity);
//		std::cout << "예상 가격은" << totalPrice << "원 입니다." << "\n";
//		
//	}
//	if (totalPrice >= 15000)
//	{
//		std::cout << "할인이 적용되어 총 가격은" << totalPrice * 0.8 << "원 입니다" << "\n";
//	}
//	else
//	{
//		std::cout << "최소 주문 금액 이상으로 주문하셔야 합니다." << "\n";
//	}
//}
//(Ex)
//2. 삼각형의 넓이는 얼마일까 ?
//• 삼각형의 넓이를 반환하는 함수
//* 함수 이름을 짓는다.예) TriangleArea()
//* 반환해야 하는 값(output) 은 넓이(float 형)
//* 반환 타입은 반환값과 일치해야 하므로 float 형
//* 인자값(input) 은 2개
//	: 밑변(int 형), 높이(int 형)
//	• 밑변과 높이를 입력하고, 넓이를 콘솔 창에 출력하기
//float TriangleArea(int Down, int Height)
//{
//	float Width = Down * Height / 2.0f;
//	return Width;
//}
//int main()
//{
//	float result = TriangleArea(3, 2);
//	std::cout << result;
//}
//(Ex)
//1. MLB 투수들의 공은 얼마나 빠를까 ?
//• Mile 을 Km 로 변환하는 함수
//1 mile = 1.609344 km
//* 함수 이름을 짓는다.예) MileToKm()
//* 반환해야 하는 값(output) 은 km(float 형)
//* 반환 타입은 반환값과 일치해야 하므로 float 형
//* 인자값(input) 은 mile(float 형)
//• 화면의 투수의 구속은 몇 km 인지 콜솔창에 출력하기
//float MileToKm(float mile)
//{
//    return mile * 1.609344f;
//}
//int main()
//{
//    float reasult = MileToKm(101.7f);
//    std::cout << reasult;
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
