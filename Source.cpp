#include "Header.hpp"
#include "User.hpp"

bool ParseLine(std::string& line, User& data)
{
	std::stringstream ss(line);
	std::string token;
	std::vector<std::string> tokens;

	while (std::getline(ss, token, ';')) {
		tokens.push_back(token);
	}

	data.SetId(tokens[0]);
	std::cout << tokens[0] << " ";
	data.SetSurname(tokens[1]);
	std::cout << tokens[1] << " ";
	if (!tokens[3].empty() && std::isdigit(tokens[3][0]))
	{
		data.SetCount(std::stoi(tokens[3]));
		std::cout << tokens[3] << " ";
	}


	data.SetWhen(tokens[4]);
	std::cout << tokens[4] << " \n";

	return true;
}

std::vector<User> FromFile()
{
	std::vector<User> records;
	std::ifstream file("russian_surnames.csv");

	if (!file.is_open()) {
		std::cerr << "Ошибка открытия файла!" << std::endl;
		return records;
	}

	std::string line;
	int lineNumber = 0;

	while (std::getline(file, line))
	{
		lineNumber++;

		if (line.empty()) continue;

		User data;
		if (ParseLine(line, data))
		{
			records.push_back(data);
		}
		else
	{
			std::cout << "Аларм!";
		}
	}
	file.close();
	std::cout << "Успешно";
	return records;

}

int main()
{
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);

	std::vector<User> records = FromFile();

	return 0;
}