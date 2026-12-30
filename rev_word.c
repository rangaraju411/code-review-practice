#include <stdio.h>
#include <string.h>

void rev_word(char *str)
{
	int i,j,l=0,t;

	for(i=0;str[i]!='\0';i++)
	{
		if(str[i+1]==' ' || str[i+1]=='\0')
		{
			for(j=i;j>=l && str[j]!=' ';j--,l++)
			{
				t=str[j];
				str[j]=str[l];
				str[l]=t;
			}
			l=i+2;
		}
	}

	printf("rev_word in str=%s\n",str);
}

void rev_str(void (*fp)(char*))
{
	int i,j,k,t;
	char str[]="I am Indian";

	for(i=0;str[i]!='\0';i++);
	for(j=i-1,k=0;j>=k;j--,k++)
	{
		t=str[j];
		str[j]=str[k];
		str[k]=t;
	}
	printf("rev_str=%s\n",str);
	(*fp)(str);
}

int main()
{
	void (*fp)(char *);

	fp=&rev_word;
	rev_str(fp);
}

