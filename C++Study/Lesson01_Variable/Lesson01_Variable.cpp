// Lesson01_Variable.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//

#include <iostream>

int main()
{   
	//변수 선언
	//int age;
	//float height;
	//bool gameOver;
	//std::string name;
	////변수초기화
	//age = 19;
 //   height = 68.9;
	//gameOver = true;
	//name = "john";
	//변수 선언과 동시에 초기화
   //int age =19;
	//float height = 68.8;
	//bool gameOver =true;
	//std::string name = "john";
	//(Ex)

		//1. 다음을 변수로 선언 & 초기화하고 콘솔창에 출력하기


		//이름
	std::string name = "김도현";
	std::cout << name;
		//나이
	int age = 20;
	std::cout << age;
		//키
	float Height = 177.5;
	std::cout << Height;
		//학생인가 ?
	bool Student = true;
	std::cout << Student;

	//(Ex)

	//	2. 아이템 이름과 속성을 콘솔창에 출력하기

	std::string ItemName = "도금 브로치";
	float critcal = 26.4;
	int Defense = 16;
	float critcalProbability = 7.0;
	float attack = 11.7;
	std::cout << ItemName << Defense << critcalProbability << attack;
}

// 프로그램 실행: Ctrl+F5 또는 디버그 > 디버깅하지 않고 시작 메뉴
// 프로그램 디버그: F5 키 또는 디버그 > 디버깅 시작 메뉴

// 시작을 위한 팁: 
//   1. [솔루션 탐색기] 창을 사용하여 파일을 추가/관리합니다.
//   2. [팀 탐색기] 창을 사용하여 소스 제어에 연결합니다.
//   3. [출력] 창을 사용하여 빌드 출력 및 기타 메시지를 확인합니다.
//   4. [오류 목록] 창을 사용하여 오류를 봅니다.
//   5. [프로젝트] > [새 항목 추가]로 이동하여 새 코드 파일을 만들거나, [프로젝트] > [기존 항목 추가]로 이동하여 기존 코드 파일을 프로젝트에 추가합니다.
//   6. 나중에 이 프로젝트를 다시 열려면 [파일] > [열기] > [프로젝트]로 이동하고 .sln 파일을 선택합니다.
