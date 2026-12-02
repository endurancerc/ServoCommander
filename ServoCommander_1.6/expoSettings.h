#pragma once

class expoSettings
{
public:
	expoSettings(void);
	~expoSettings(void);

	int getValue(int, int);
	void setChExponent(double);
	double getChExponent(void);
	void setChXoffset(int);
	int getChXoffset(void);

	double chExponent;
	int chXoffset;
};



//               Mid Point (y)
//                    |                    
//                    |                    
//                    |                    
//                    |                    
//                    |            *        
//                    |                    
//                    |                    
//                    |                    
//--------------------|------------*------- Axis Value (x)
//                    |                    
//                    |                    
//                    |                    
//                    |                    
//                    |                    
//                    |                    
//                    |                    
//                    |                    

//1. Set the midpoint value of the channel to the center point of the graph
//2. Pass in the axis value
//3. Get the current x^(value) of the exponent for that channel



//(x-1)^3+1
//so the 1 would be the value of the offset scrollbar
//1. between -scrollBar and +scrollBar just use the (-x,-y) or (x,y) of the scroll bar
//2. over the value of the scrollbar use the expo value +/- the scrollbar on both x and y