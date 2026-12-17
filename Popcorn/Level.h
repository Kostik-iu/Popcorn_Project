#pragma once
#include <Windows.h>
#include "Config.h"


//------------------------------------------------------------------------------------------------------------

enum ELetter_Type
{
	ELT_None,

	ELT_O
};
//------------------------------------------------------------------------------------------------------------
enum EBrick_Type
{
	EBT_None,
	EBT_Red,
	EBT_Blue
};
//------------------------------------------------------------------------------------------------------------



class ALevel
{
public:

	ALevel();
	

	void Init();
	void Check_Level_Brick_Hit(int next_x_pos, int & next_y_pos, double& ball_direction);
	void Draw(HDC hdc, RECT& paint_area);


	
	
	static const int Level_Right_Bound = AsConfig::Level_X_Offset + (AsConfig::Cell_Width * AsConfig::Level_Width);
	static const int Level_Bottom_Bound = AsConfig::Level_Y_Offset + (AsConfig::Cell_Height * AsConfig::Level_Height);

	


private:
	void Draw_Brick(HDC hdc, int x, int y, EBrick_Type brick_type);
	void Set_Brick_Letter_Colors(bool is_switch_color, HPEN& front_pen, HBRUSH& front_brush, HPEN& back_pen, HBRUSH& back_brush);
	void Draw_Brick_Letter(HDC hdc, int x, int y, EBrick_Type brick_type, ELetter_Type letter_type, int rotation_step);

	RECT Level_Rect;
	HBRUSH Brick_Red_Brush, Brick_Blue_Brush;
	HPEN Brick_Red_Pen, Brick_Blue_Pen;
	HPEN Letter_Pen;

	static char Level_01[AsConfig::Level_Height][AsConfig::Level_Width];

	static const int Brick_Width = 15;
	static const int Brick_Height = 7;




};

//------------------------------------------------------------------------------------------------------------