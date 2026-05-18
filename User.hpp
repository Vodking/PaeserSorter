#include "Header.hpp"

class User
{
public:

	void SetId(std::string value)
	{
		_id = value;
	}

	std::string GetId()
	{
		return _id;
	}

	void SetSurname(std::string value)
	{
		_surname = value;
	}
	
	std::string GetSurname()
	{
		return _surname;
	}

	void SetDate(std::string value)
	{
		_date = value;
	}

	std::string GetDate()
	{
		return _date;
	}

	void SetCount(int value)
	{
		_count = value;
	}

	int GetCount()
	{
		return _count;
	}

	void SetWhen(std::string value)
	{
		_date = value;
	}

	std::string GetWhen()
	{
		return _date;
	}


private:
	bool _sex;
	std::string _id;
	int _count;
	std::string	_date;
	std::string _surname;
};
