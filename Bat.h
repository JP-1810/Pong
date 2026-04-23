#pragma once//prevents file from being processed more than once
#include <SFML/Graphics.hpp>
using namespace sf;
class Bat{

private:
	Vector2f m_Position;//holds horizontal and vertical position of the bat , the vertical pos will remain same as it moves horizontally
	RectangleShape m_Shape;//Rectangle object
	float m_Speed=1000.0f;//speed of the bat- number of pixel per second the bat can move
	bool m_MovingLeft=false;//initially bat doesnt move
	bool m_MovingRight=false;
	
public:
	Bat(float startX, float startY);//constructor 
	RectangleShape getShape();
	FloatRect getPosition();
	void moveLeft();
	void moveRight();
	void stopLeft();
	void stopRight();
	void update(Time dt);//calculate how the bat moves in each frame

};
