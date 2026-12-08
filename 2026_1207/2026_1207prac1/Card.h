#pragma once
class Card
{
private:
	std::string name;
	int point;
	bool isAce;
public:
	Card(const std::string& name, int point, bool isAce);
	~Card();
	void Display() const;
	int GetPoint() const;
	bool GetIsAce() const;
};

