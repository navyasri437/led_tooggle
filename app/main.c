#include<reg51.h>
#include<set_clr.h>

sbit sw = P1^0;
sbit led = P2^5;

void main()
{
	while(1)
	{
		if(sw==0)
		{
			while(sw == 0 );
			if(led == 1)
				led = 0;
			else 
				led = 1;
			
		}
	}
}
		