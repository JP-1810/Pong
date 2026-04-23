#include <SFML/Graphics.hpp>
using namespace sf;
class Ball{

private:
	Vector2f m_Position;
	CircleShape m_Shape;
	float m_DirectionX=.2f;
	float m_DirectionY=.2f;
	float m_speed=300.0f;

public:
	Ball(float startX,float startY);
	CircleShape getShape();
	FloatRect getPosition();
	void reboundTopOrBat();
	void reboundSides();
	void reboundBottom();
	float getXVelocity();
	void update(Time dt);
	

};
