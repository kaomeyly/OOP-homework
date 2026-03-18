#ifndef K_M
#define K_M
#include<iostream>
#include<conio.h>
#include<windows.h>
#include<iomanip>
#include"antheaderPlusPlus.h"
void Box1(){
	drawBoxDoubleLineWithBG(30,2,60,20,1);
}
void Box2(){
	drawBoxDoubleLineWithBG(30,12,60,1,3);
}
void Box3(){
	drawBoxDoubleLineWithBG(30,2,60,3,4);
}
void tree1(){

gotoxy(0,7);foreColor(10);cout<<R"(             * *    )";delay(100);
gotoxy(0,8);foreColor(10);cout<<R"(            *    *  *)";delay(100);
gotoxy(0,9);foreColor(10);cout<<R"(       *  *    *     *  *)";delay(100);
gotoxy(0,10);foreColor(10);cout<<R"(      *     *    *  *    *)";delay(100);
gotoxy(0,11);foreColor(10);cout<<R"(  * *   *    *    *    *   *)";delay(100);
gotoxy(0,12);foreColor(10);cout<<R"(  *     *  *    * * .#  *   *)";delay(100);
gotoxy(0,13);foreColor(10);cout<<R"(  *   *     * #.  .# *   *)";delay(100);
gotoxy(0,14);foreColor(10);cout<<R"(   *     "#.  #: #" * *    *)";delay(100);
gotoxy(0,15);foreColor(10);cout<<R"(  *   * * "#. ##"       *)";delay(100);
gotoxy(0,16);foreColor(8);cout<<R"(    *       "###)";delay(100);
gotoxy(0,17);foreColor(8);cout<<R"(              "##)";delay(100);
gotoxy(0,18);foreColor(8);cout<<R"(               ##.)";delay(100);
gotoxy(0,19);foreColor(8);cout<<R"(               .##:)";delay(100);
gotoxy(0,20);foreColor(8);cout<<R"(               :###)";delay(100);
gotoxy(0,21);foreColor(8);cout<<R"(               ;###)";delay(100);
gotoxy(0,22);foreColor(8);cout<<R"(             ,####.)";delay(100);
gotoxy(0,23);foreColor(8);cout<<R"( /\/\/\/\/\/.######.\/\/\/\/\)";delay(100);

}
void tree2(){
	
gotoxy(91,7);foreColor(10);cout<<R"(             * *    )";delay(100);
gotoxy(91,8);foreColor(10);cout<<R"(            *    *  *)";delay(100);
gotoxy(91,9);foreColor(10);cout<<R"(       *  *    *     *  *)";delay(100);
gotoxy(91,10);foreColor(10);cout<<R"(      *     *    *  *    *)";delay(100);
gotoxy(91,11);foreColor(10);cout<<R"(  * *   *    *    *    *   *)";delay(100);
gotoxy(91,12);foreColor(10);cout<<R"(  *     *  *    * * .#  *   *)";delay(100);
gotoxy(91,13);foreColor(10);cout<<R"(  *   *     * #.  .# *   *)";delay(100);
gotoxy(91,14);foreColor(10);cout<<R"(   *     "#.  #: #" * *    *)";delay(100);
gotoxy(91,15);foreColor(10);cout<<R"(  *   * * "#. ##"       *)";delay(100);
gotoxy(91,16);foreColor(8);cout<<R"(    *       "###)";delay(100);
gotoxy(91,17);foreColor(8);cout<<R"(              "##)";delay(100);
gotoxy(91,18);foreColor(8);cout<<R"(               ##.)";delay(100);
gotoxy(91,19);foreColor(8);cout<<R"(               .##:)";delay(100);
gotoxy(91,20);foreColor(8);cout<<R"(               :###)";delay(100);
gotoxy(91,21);foreColor(8);cout<<R"(               ;###)";delay(100);
gotoxy(91,22);foreColor(8);cout<<R"(             ,####.)";delay(100);
gotoxy(91,23);foreColor(8);cout<<R"( /\/\/\/\/\/.######.\/\/\/\/\)";delay(100);
}
void sky1(){
	
gotoxy(3,0);foreColor(13);cout<<R"(   __   _)";delay(100);
gotoxy(3,1);foreColor(13);cout<<R"( _(  )_( )_)";delay(100);
gotoxy(3,2);foreColor(13);cout<<R"((_   _    _))";delay(100);
gotoxy(3,3);foreColor(13);cout<<R"(  (_) (__))";delay(100);
}
void sky2(){
	
gotoxy(15,2);foreColor(12);cout<<R"(   __   _)";delay(100);
gotoxy(15,3);foreColor(12);cout<<R"( _(  )_( )_)";delay(100);
gotoxy(15,4);foreColor(12);cout<<R"((_   _    _))";delay(100);
gotoxy(15,5);foreColor(12);cout<<R"(  (_) (__))";delay(100);	

}
void Sun(){
	
gotoxy(48,0);foreColor(14);cout<<R"(        .)";delay(100);
gotoxy(48,1);foreColor(14);cout<<R"(      \ | /)";delay(100);
gotoxy(48,2);foreColor(12);cout<<R"(    '-.;;;.-')";delay(100);
gotoxy(48,3);foreColor(14);cout<<R"(   -==;;;;;==-)";delay(100);
gotoxy(48,4);foreColor(12);cout<<R"(    .-';;;'-.)";delay(100);
gotoxy(48,5);foreColor(14);cout<<R"(      / | \)";delay(100);

}
void sky3(){

gotoxy(80,0);foreColor(13);cout<<R"(   __   _)";delay(100);
gotoxy(80,1);foreColor(13);cout<<R"( _(  )_( )_)";delay(100);
gotoxy(80,2);foreColor(13);cout<<R"((_   _    _))";delay(100);
gotoxy(80,3);foreColor(13);cout<<R"(  (_) (__))";delay(100);

}
void sky4(){
	
gotoxy(92,2);foreColor(12);cout<<R"(   __   _)";delay(100);
gotoxy(92,3);foreColor(12);cout<<R"( _(  )_( )_)";delay(100);
gotoxy(92,4);foreColor(12);cout<<R"((_   _    _))";delay(100);
gotoxy(92,5);foreColor(12);cout<<R"(  (_) (__))";delay(100);
}
#endif