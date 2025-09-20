#include <iostream>
#include <ctime>
#include <cstdlib>
#include <list>
std::string computerMove;
std::string playerMove;
std::string result;
int score[3] = {
    0,
    0,
    0,
};
char continueGame;
std::string randomNumber()
{
  srand(time(0));
  int num = rand() % 3 + 1;
  if (num == 1)
    return "rock";
  else if (num == 2)
    return "paper";
  else
    return "scissors";
}
bool playerWins(const std::string &playerMove, const std::string &computerMove)
{
  return (playerMove == "rock" && computerMove == "scissors") ||
         (playerMove == "paper" && computerMove == "rock") ||
         (playerMove == "scissors" && computerMove == "paper");
}
int main()
{
  std::cout << "***************ROCK,PAPER,SCISSORS*****************\n";
  while (tolower(continueGame) != 'n')
  {
    std::cout << "Do you want to play? (y/n): ";
    std::cin >> continueGame;
    if (tolower(continueGame) == 'n')
    {
      std::cout << "Your score is: wins: " << score[0] << ", ties: " << score[1] << ", losses: " << score[2] << std::endl;
      std::cout << "Thanks for playing!\n";
    }
    else if (tolower(continueGame) == 'y')
    {
      std::cout << "Choose your move (rock, paper, scissors): ";
      std::cin >> playerMove;
      computerMove = randomNumber();
      if (playerMove != "rock" && playerMove != "paper" && playerMove != "scissors")
      {
        std::cout << "Invalid move! Please choose rock, paper, or scissors.\n";
        continue;
      }
      else if (playerMove == computerMove)
      {
        result = "It's a tie!";
        score[1]++;
      }
      else if (playerWins(playerMove, computerMove))
      {
        result = "You win!";
        score[0]++;
      }
      else
      {
        result = "You lose!";
        score[2]++;
            }
      std::cout << "computer choose: " << computerMove << ",You choose " << playerMove << "." << result << std::endl;
    }
    else
    {
      std::cout << "Use only y/n you nutcase\n";
      continueGame = 'y';
    }
  }
  std::cout << "***********************************************";
  return 0;
}