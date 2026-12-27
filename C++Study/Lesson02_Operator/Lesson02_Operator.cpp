// Lesson02_Operator.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//

#include <iostream>

int main()
{
	///* (Ex)
//
//	//     1. 다음을 작성하고 콘솔 창에 출력하여 결과 확인하기*/
//
//
//	int  powerA = 7;
//
//	int  powerB = 5;
//
//	// std::cout << powerA + powerB << "\n";
//
//	// std::cout << powerA - powerB << "\n";
//	 //(Ex)
//
//	 //	2. 다음을 작성하고 콘솔 창에 출력하여 결과 확인하기
//
//
//	 //	•(1) 과 차이점은 무엇인가 ?
//	int sum = powerA + powerB;
//	int sub = powerA - powerB;
//	std::cout << "Sum:" << sum << "\n";
//	std::cout << "sub:" << sub << "\n";
//차이점: 1번은 powerA와 powerB의 계산 결과를 std::cout에서 바로 출력한다
//2번은 계산 결과를 각각 sum, sub 변수에 저장한 뒤, 문구와 함께 출력한다
    //(Ex)

    //    3. 다음을 작성하고 콘솔 창에 출력하여 결과 확인하기


    //    • 문자열은 예외적으로 + 연산자를 사용하여 연결 가능


        std::string  a = "hello";

    std::string  b = "world";

    std::string  c = a + "  " + b;


    std::cout << c << "\n";
  /*  (Ex)

        4. 두 정수의 곱하기, 나누기, 나머지를 각각 구하기


        • 정수형 변수 2개 선언하고 사칙 연산 결과 확인


        • 두 수를 나눈 결과값은 ?*/
    int A = 12;
    int B = 5;
    std::cout << "몫:" << A / B << "나머지:" << A % B << "\n";
    //(Ex)

    //    4. 두 수의 나눈 결과값을 나머지 없이 계산하기
    std::cout << A / B<<"\n";

    //(Ex)

    //    5. 결과값은 얼마일까 ?

        //10 - 10 * 10 + 10
    //답:-80

//    (Ex)
//
//6. 다음 Code 를 작성하고, 콘솔 창에서 결과 확인하기
//
//
//
//    int num = 10;
//
//
//    int result1 = num - num * num + num;
//
//
//    int result2 = ( num - num ) * num + num;
//
//
//    int result3 = num - num * ( num + num );
//
//
//
//    std::cout << result1 << "\n";
//
//
//    std::cout << result2 << "\n";
//
//
//    std::cout << result3 << "\n";

    //(Ex)

    //    7. 다음 Code 를 작성하고, 콘솔 창에서 결과 확인하기


    //    int number = 10;


    //int temp = number++;

    //std::cout << "temp : " << temp << "\n";

    //std::cout << "number : " << number << "\n";



    //number = 10;

    //temp = ++number;

    //std::cout << "temp : " << temp << "\n";

    //std::cout << "number : " << number << "\n";

    /*(Ex)

        8. 유저의 최종 점수 구하기


        • 유저의 최종 점수는 기본 점수에 보너스를 더해서

        구합니다.

        유저의 점수는 다음과 같습니다.


        유저의 기본 점수 : 83 점

        유저의 보너스 점수 : 15 점



        • 기본 점수와 보너스 점수를 변수로 선언하고

        콘솔 창에 다음과 같이 출력하기*/
    int point = 83;
    int Bonus = 15;
    std::cout << "최종점수:" << point + Bonus << "\n";
   /* (Ex)

        9. 과일 가격 구하기


        바나나는 개당 10, 000원 입니다.


        사과는 개당 20, 000원 입니다.



        • 바나나 3개와 사과 2개를 샀습니다.


        • 변수와 산술 연산자를 사용하여 다음과 같이

        콘솔 창에 출력하기*/
    int banna = 10000;
    int apple = 20000;
    std::cout << "바나나:" << banna * 3 << "사과:" << apple * 2 << "총가격:" << banna * 3 + apple * 2;
    //(Ex)

    //    10. 피자 나눠먹기
     //피자가 10 조각이 있고, 인원은 3명입니다


     //   모두 동일한 조각을 나누어 먹었습니다



     //   • 인당 몇 조각을 먹었고, 남은 조각은 몇 개일까요 ?


     //   • 변수와 산술 연산자를 사용하여 다음과 같이

     //   콘솔 창에 출력하기
    int pizza = 10;
    int human = 3;
    std::cout << "피자 총 조각 :" << pizza << "개"<<"\n";
    std::cout << "인당 먹은 조각" << pizza / human << "개" << "\n";
    std::cout << "남은 조각 :" << pizza % human << "개" << "\n";
   /* (Ex)

        11. 캐릭터 이동 속도 구하기


        이동한 거리 : 100 m


        소요 시간 : 17 초*/
    float m = 100;
    float time = 17;
    float speed =m/time;
    std::cout << speed;
    /*(Ex)

        12. 계산기 만들기*/
    //두 개의 숫자를 콘솔로부터 입력 받아 변수에 저장


    //    std::cin >> value;


    //• 두 변수를 이용해 사칙 연산의 결과를 보여줌


    //    * 결과값이 어떤 연산자를 사용한 것인지 콘솔 창에 표시
    int one;
    int two;
    std::cin >> one;
    std::cin >> two;
    std::cout << one + two;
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
