#include "Ball.h"
Ball::Ball(float startX,float startY){
	m_Position.x=startX;
	m_Position.y=startY;
	m_Shape.setPosition(m_Position);
	m_Shape.setSize(10);
}
FloatRect Ball::getPosition(){
return m_Shape.getGlobalBounds();
}
CircleShape Ball::getShape(){
return m_Shape;
}
float Ball::getXVelocity(){
return m_DirectionX;
}
void Ball::reboundTopOrBat(){
m_DirectionY=-m_DirectionY;
}
void Ball::reboundSides(){
m_DirectionX=-m_DirectionX;
}
void Ball::reboundBottom(){
m_Position.y=0;
m_Position.x=500;
m_DirectionY=-m_DirectionY;
}
void Ball::update(Time dt){
m_Position.x+=m_DirectionX*m_SPeed*dt.asSeconds();
m_Position.y+=m_DirectionY*m_SPeed*dt.asSeconds();
m_Shape.setPostion(m_Position);
}
