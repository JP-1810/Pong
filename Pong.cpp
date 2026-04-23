#include "Bat.h"
#include <SFML/Graphics.hpp>
#include <sstream>
#include <cstdlib> //standard library for c++ - just like stdlib.h for c
using namespace std;
int main(){

	VideoMode vm(1920,1080);
	RenderWindow window(vm,"Pong!!",Style::Fullscreen);
	View view(FloatRect(0,0,1920,1080));
	window.setView(view);
	//Set score and live
	int score=0;
	int lives=3;
	//add the bat
	Bat bat(1920/2,1080-20);
	//ball
	
	
	//hud
	Text hud;
	Font font;
	font.loadFromFile("KOMIKAP_.ttf");
	hud.setFont(font);
	hud.setCharacterSize(75);
	hud.setFillColor(Color::White);
	hud.setPosition(20,20);

	Clock clock;
	//game loop
	while(window.isOpen()){
	
	Event event;
	while(window.pollEvent(event)){
		if(event.type==Event::Closed){
		window.close();
		}
	}
	//if escape key is pressed
	if(Keyboard::isKeyPressed(Keyboard::Escape)){
		window.close();
	}
	//Handling pressing and releasing of arrow kwy
	if(Keyboard::isKeyPressed(Keyboard::Left)){
		bat.moveLeft();
	}
	else{bat.stopLeft();}
	if(Keyboard::isKeyPressed(Keyboard::Right)){
		bat.moveRight();
	}
	else{bat.stopRight();}
	
	Time dt=clock.restart();
	bat.update(dt);
	stringstream ss;
	ss<<"Score : "<<score<<" Lives : "<<lives;
	hud.setString(ss.str());
	
	
	//print or render the window
	window.clear();
	window.draw(hud);
	window.draw(bat.getShape());
	window.display();
 
}
return 0;}
