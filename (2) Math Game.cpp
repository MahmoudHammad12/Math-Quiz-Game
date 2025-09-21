#include<iostream>
#include<cmath>
#include<string>
#include<cstdlib>
#include<ctime>
using namespace std;

enum enmQuestionsLevel { Easy = 1, Med = 2, Hard = 3, MixLevels = 4 };
enum enmOperationType { Addition = 1, Subtraction = 2, Multiplication = 3, Division = 4, MixTypes = 5 };
struct strCounters { short RightAnswers = 0; short WrongAnswers = 0; };

string Tabs(short Number)
{
	string Tabs = "";
	for (int i = 1; i <= Number; i++)
	{
		Tabs = Tabs + "\t";
	}
	return Tabs;
}

int GetRandomNumber(int From, int To)
{
	return rand() % (To - From + 1) + From;
}

short AskUserHowManyQuestions()
{
	short unsigned NumberOfQuestions;
	do
	{
		cout << "Please enter the number of questions you want to answer from 1 to 10: ";
		cin >> NumberOfQuestions;
	} while (NumberOfQuestions < 1 || NumberOfQuestions > 10);
	return NumberOfQuestions;


}

enmQuestionsLevel AskUserAboutQuestionsLevel()
{
	short QuestionsLevel;
	do
	{
		cout << "Please enter questions level: [1] Easy, [2] Medium, [3] Hard, [4] Mix: ";
		cin >> QuestionsLevel;
	} while (QuestionsLevel < 1 || QuestionsLevel > 4);
	return (enmQuestionsLevel)QuestionsLevel;
}

enmOperationType AskUserAboutOperationType()
{
	short OperationType = 1;
	do
	{
		cout << "Please enter operation type: [1] Addition, [2] Subtraction, [3] Multiplication, [4] Division, [5] Mix: ";
		cin >> OperationType;
	} while (OperationType < 1 || OperationType > 5);
	return (enmOperationType)OperationType;
}

enmOperationType GetRandomOperation()
{
	return (enmOperationType)GetRandomNumber(1, 4);
}

short AskEasyQuestion(enmOperationType OperationType)
{
	short Number1 = GetRandomNumber(1, 10);
	short Number2 = GetRandomNumber(1, 10);
	short RightAnswer = 0;

	switch (OperationType)
	{
	case enmOperationType::Addition:
	{
		cout << Number1 << endl;
		cout << Tabs(1) << "+" << endl;
		cout << Number2 << endl;
		cout << "______" << endl;
		RightAnswer = Number1 + Number2;
		return RightAnswer;
	}
	case enmOperationType::Subtraction:
	{
		cout << Number1 << endl;
		cout << Tabs(1) << "-" << endl;
		cout << Number2 << endl;
		cout << "______" << endl;
		RightAnswer = Number1 - Number2;
		return RightAnswer;
	}
	case enmOperationType::Multiplication:
	{
		cout << Number1 << endl;
		cout << Tabs(1) << "*" << endl;
		cout << Number2 << endl;
		cout << "______" << endl;
		RightAnswer = Number1 * Number2;
		return RightAnswer;
	}
	case enmOperationType::Division:
	{
		cout << Number1 << endl;
		cout << Tabs(1) << "/" << endl;
		cout << Number2 << endl;
		cout << "______" << endl;
		RightAnswer = Number1 / Number2;
		return RightAnswer;
	}
	case enmOperationType::MixTypes:
	{
		enmOperationType RandomOperation = GetRandomOperation();
		string Array[4] = { "+", "-", "*", "/"};

		cout << Number1 << endl;
		cout << Tabs(1) << Array[(int)RandomOperation - 1] << endl;
		cout << Number2 << endl;
		cout << "______" << endl;

		switch (RandomOperation)
		{
		case enmOperationType::Addition:
		{
			return RightAnswer = Number1 + Number2;
		}
		case enmOperationType::Subtraction:
		{
			return RightAnswer = Number1 - Number2;
		}
		case enmOperationType::Multiplication:
		{
			return RightAnswer = Number1 * Number2;
		}
		case enmOperationType::Division:
		{
			return RightAnswer = Number1 / Number2;		}
		}
		break;
	}
	}
}

short AskMediumQuestion(enmOperationType OperationType)
{
	short Number1 = GetRandomNumber(11, 100);
	short Number2 = GetRandomNumber(11, 100);
	short RightAnswer = 0;

	switch (OperationType)
	{
	case enmOperationType::Addition:
	{
		cout << Number1 << endl;
		cout << Tabs(1) << "+" << endl;
		cout << Number2 << endl;
		cout << "______" << endl;
		return RightAnswer = Number1 + Number2;
	}
	case enmOperationType::Subtraction:
	{
		cout << Number1 << endl;
		cout << Tabs(1) << "-" << endl;
		cout << Number2 << endl;
		cout << "______" << endl;
		return RightAnswer = Number1 - Number2;

	}
	case enmOperationType::Multiplication:
	{
		cout << Number1 << endl;
		cout << Tabs(1) << "*" << endl;
		cout << Number2 << endl;
		cout << "______" << endl;
		return RightAnswer = Number1 * Number2;

	}
	case enmOperationType::Division:
	{
		cout << Number1 << endl;
		cout << Tabs(1) << "/" << endl;
		cout << Number2 << endl;
		cout << "______" << endl;
		return RightAnswer = Number1 / Number2;

	}
	case enmOperationType::MixTypes:
	{

		enmOperationType RandomOperation = GetRandomOperation();
		string Array[4] = { "+", "-", "*", "/" };

		cout << Number1 << endl;
		cout << Tabs(1) << Array[(int)RandomOperation - 1]<< endl;
		cout << Number2 << endl;
		cout << "______" << endl;

		switch (RandomOperation)
		{
		case enmOperationType::Addition:
		{
			return RightAnswer = Number1 + Number2;
		}
		case enmOperationType::Subtraction:
		{
			return RightAnswer = Number1 - Number2;
		}
		case enmOperationType::Multiplication:
		{
			return RightAnswer = Number1 * Number2;
		}
		case enmOperationType::Division:
		{
			return RightAnswer = Number1 / Number2;
		}
		}
	}
	}
}

short AskHardQuestion(enmOperationType OperationType)
{
	short Number1 = GetRandomNumber(100, 1000);
	short Number2 = GetRandomNumber(100, 1000);
	short RightAnswer = 0;

	switch (OperationType)
	{
	case enmOperationType::Addition:
	{
		cout << Number1 << endl;
		cout << Tabs(1) << "+" << endl;
		cout << Number2 << endl;
		cout << "______" << endl;
		return RightAnswer = Number1 + Number2;
	}
	case enmOperationType::Subtraction:
	{
		cout << Number1 << endl;
		cout << Tabs(1) << "-" << endl;
		cout << Number2 << endl;
		cout << "______" << endl;
		return RightAnswer = Number1 - Number2;
	}
	case enmOperationType::Multiplication:
	{
		cout << Number1 << endl;
		cout << Tabs(1) << "*" << endl;
		cout << Number2 << endl;
		cout << "______" << endl;
		return RightAnswer = Number1 * Number2;
	}
	case enmOperationType::Division:
	{
		cout << Number1 << endl;
		cout << Tabs(1) << "/" << endl;
		cout << Number2 << endl;
		cout << "______" << endl;
		return RightAnswer = Number1 / Number2;
	}
	case enmOperationType::MixTypes:
	{
		enmOperationType RandomOperation = GetRandomOperation();
		string Array[4] = { "+", "-", "*", "/" };

		cout << Number1 << endl;
		cout << Tabs(1) << Array[(int)RandomOperation - 1] << endl;
		cout << Number2 << endl;
		cout << "______" << endl;

		switch (RandomOperation)
		{
		case enmOperationType::Addition:
		{
			return RightAnswer = Number1 + Number2;
		}
		case enmOperationType::Subtraction:
		{
			return RightAnswer = Number1 - Number2;
		}
		case enmOperationType::Multiplication:
		{
			return RightAnswer = Number1 * Number2;
		}
		case enmOperationType::Division:
		{
			return RightAnswer = Number1 / Number2;
		}
		}
	}
	}
	return RightAnswer;
}

short AskRandomQuestion(enmOperationType OperationType)
{
	enmQuestionsLevel QuestionsLevel = (enmQuestionsLevel)GetRandomNumber(1, 3);
	switch (QuestionsLevel)
	{
	case enmQuestionsLevel::Easy:
	{
		return AskEasyQuestion(OperationType);
	}
	case enmQuestionsLevel::Med:
	{
		return AskMediumQuestion(OperationType);
	}
	case enmQuestionsLevel::Hard:
	{
		return AskHardQuestion(OperationType);
	}
	}
}

int GetAnswer()
{
	int Answer = 0;
	cin >> Answer;
	return Answer;
}

bool CheckAnswer(int Answer, int RightAnswer)
{
	if (Answer == RightAnswer)
		return 1;
	else
		return 0;
}

short ModifyCounters(bool Result, strCounters& Counters)
{
	if (Result)
		return Counters.RightAnswers++;
	else
		return Counters.WrongAnswers++;
}

string PassOrFail(strCounters Counters)
{
	if (Counters.RightAnswers > Counters.WrongAnswers)
		return "Pass";
	else
		return "Fail";
}

void DisplayResult(bool Result, short RightAnswer)
{

	switch (Result)
	{
	case 1:
	{
		system("color 2F");
		cout << endl << "Your answer is right :-)" << endl;
		break;
	}
	case 0:
	{
		system("color 4F");
		cout << endl << "Your answer is wrong :-(" << endl << "Right answer is: " << RightAnswer << endl;
		break;
	}
	}
}

void DisplayFInalResult(short NumberOfQuestions, enmQuestionsLevel QuestionsLevel, enmOperationType OperationType, strCounters Counters)
{
	string ArrayOfQuestionsLevel[4] = { "Easy", "Medium", "Hard", "Mix" };
	string ArrayOfOperationType[5] = { "Addition", "Subtraction", "Multiplication", "Division", "Mix" };

	cout << endl << "________________________________________________" << endl;
	cout << endl << Tabs(1) << "Final Result is: " << PassOrFail(Counters) << endl;
	cout << endl << "________________________________________________" << endl;

	cout << "Number Of Questions is: " << NumberOfQuestions << endl;
	cout << "Questions Level is: " << ArrayOfQuestionsLevel[(int)QuestionsLevel - 1] << endl;
	cout << "Operation Type is: " << ArrayOfOperationType[(int)OperationType - 1] << endl;
	cout << "Number Of Right Answers is: " << Counters.RightAnswers << endl;
	cout << "Number Of Wrong Answers is: " << Counters.WrongAnswers << endl;
	cout << endl << "________________________________________________" << endl;
}

void StartAskingMathQuestions(short NumberOfQuestions, enmQuestionsLevel QuestionsLevel, enmOperationType OperationType, strCounters& Counters)
{

	switch (QuestionsLevel)
	{
	case enmQuestionsLevel::Easy:
	{
		for (int i = 1; i <= NumberOfQuestions; i++)
		{
			short RightAnswer = AskEasyQuestion(OperationType);
			short Answer = GetAnswer();
			bool Result = CheckAnswer(Answer, RightAnswer);
			ModifyCounters(Result, Counters);
			DisplayResult(Result, RightAnswer);
		}
		break;
	}
	case enmQuestionsLevel::Med:
	{
		for (int i = 1; i <= NumberOfQuestions; i++)
		{
			short RightAnswer = AskMediumQuestion(OperationType);
			short Answer = GetAnswer();
			bool Result = CheckAnswer(Answer, RightAnswer);
			ModifyCounters(Result, Counters);
			DisplayResult(Result, RightAnswer);
		}
		break;
	}
	case enmQuestionsLevel::Hard:
	{
		for (int i = 1; i <= NumberOfQuestions; i++)
		{
			short RightAnswer = AskHardQuestion(OperationType);
			short Answer = GetAnswer();
			bool Result = CheckAnswer(Answer, RightAnswer);
			ModifyCounters(Result, Counters);
			DisplayResult(Result, RightAnswer);
		}
		break;
	}
	case enmQuestionsLevel::MixLevels:
	{
		for (int i = 1; i <= NumberOfQuestions; i++)
		{
			short RightAnswer = AskRandomQuestion(OperationType);
			short Answer = GetAnswer();
			bool Result = CheckAnswer(Answer, RightAnswer);
			ModifyCounters(Result, Counters);
			DisplayResult(Result, RightAnswer);
		}
		break;
	}
	}
}

bool AskUserToPlayAgain()
{
	char Choice = 'y';
	cout << endl << endl << "Thank you Abo Shreek. Do you want to play again? Y/N: " << endl;
	cin >> Choice;
	if (Choice == 'y' || Choice == 'Y')
		return 1;
	else
		return 0;
}

void StartGame()
{
	do
	{
		system("cls");
		system("color 0F");
		short NumberOfQuestions = AskUserHowManyQuestions();
		enmQuestionsLevel QuestionsLevel = AskUserAboutQuestionsLevel();
		enmOperationType OperationType = AskUserAboutOperationType();
		strCounters Counters;
		StartAskingMathQuestions(NumberOfQuestions, QuestionsLevel, OperationType, Counters);
		DisplayFInalResult(NumberOfQuestions, QuestionsLevel, OperationType, Counters);
	} while (AskUserToPlayAgain());
}


int main()
{
	srand((unsigned)time(NULL));
	StartGame();
}