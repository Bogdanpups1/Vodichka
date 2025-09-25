#pragma once
class reservoir
{
	char* name;//название
	double width;//ширина
	double lenght;//длина
	double depth;//глубина
public:
	reservoir();
	reservoir(char* n, double w, double l, double d);
	double Capacity()const;
	double Square()const;
	bool Test(const char* Type);
	bool TestSquare(reservoir&&);
	void Copy(const reservoir&&);
};

