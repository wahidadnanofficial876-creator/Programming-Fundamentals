#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;


void startMenu();
void quiz();
void numberGuessing();
void hangman();
void Gallows(int lives);
void gamelogin();
string pickRandomWord();

int main() {
    gamelogin();
    startMenu();
    return 0;
}


void gamelogin() {

    cout << "------------------Game Login System-----------------------" << endl;

    string username, password, username_1, password_1;

    cout << "set your Username :";
    cin >> username;

    system("cls");

    cout << "set your password :";
    cin >> password;

    system("cls");

    cout << "Enter your username :";
    cin >> username_1;

    cout << "Enter your password :";
    cin >> password_1;

    system("cls");

    switch (username == username_1 && password == password_1) {
        case 1:
            cout << "Access granted\n";
            break;
        default:
            cout << "Access denied. Restart program.\n";
            exit(0);
    }
}


void startMenu() {

    int choice = 0;

    do {
        cout << "================ GAME MENU ================\n";
        cout << "1) Quiz Generator\n";
        cout << "2) Number Guessing Game\n";
        cout << "3) Hangman\n";
        cout << "Select a game: ";

        cin >> choice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            choice = 0;
        }

        switch (choice) {
            case 1:
                system("cls");
                quiz();
                break;
            case 2:
                system("cls");
                numberGuessing();
                break;
            case 3:
                system("cls");
                hangman();
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice < 1 || choice > 3);
}


void quiz() {

    srand(time(0));

    int difficulty = 0;

    
    do {
        cout << "Select difficulty:\n";
        cout << "1) Easy\n2) Medium\n3) Hard\n";
        cin >> difficulty;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input! Numbers only.\n";
            difficulty = 0;
            continue;
        }

        switch (difficulty) {
            case 1:
            case 2:
            case 3:
                break;
            default:
                cout << "Invalid selection! Choose 1-3 only.\n";
                difficulty = 0;
        }
    } while (difficulty == 0);

    int NumberOfQuestions = 5;
    int score = 0;

    int range, opLimit;

    switch (difficulty) {
        case 1:
            range = 10;
            opLimit = 1;
            break;
        case 2:
            range = 50;
            opLimit = 3;
            break;
        case 3:
            range = 100;
            opLimit = 4;
            break;
    }

    for (int i = 1; i <= NumberOfQuestions; i++) {

        int random_1 = rand() % range + 1;
        int random_2 = rand() % range + 1;
        int op = rand() % opLimit;

        int CorrectAnswer;
        char symbol;
        int UserAnswer;

        switch (op) {
            case 0:
                symbol = '+';
                CorrectAnswer = random_1 + random_2;
                break;
            case 1:
                symbol = '-';
                CorrectAnswer = random_1 - random_2;
                break;
            case 2:
                symbol = '*';
                CorrectAnswer = random_1 * random_2;
                break;
            case 3:
                symbol = '/';
                if (random_2 == 0) random_2 = 1;
                CorrectAnswer = random_1 / random_2;
                break;
        }

        
        while (true) {
            cout << "\nQuestion " << i << ": " << random_1 << " "
                 << symbol << " " << random_2 << " = ";
            cin >> UserAnswer;

            if (cin.fail()) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid input! Please enter numbers only.\n";
                continue;
            }

            // Valid number, check answer
            if (UserAnswer == CorrectAnswer) {
                cout << "Correct Answer!\n";
                score += 5;
            } else {
                cout << "Wrong Answer!\n";
                score -= 5;
            }

            cout << "Current score = " << score << endl;
            break; 
        }
    }

    cout << "\nYour final score = " << score << endl;
}


void numberGuessing() {

    cout << "\tWelcome to Number Guessing Game\n";
    srand(time(0));

    int choice = 0;

    do {
        cout << "Select the difficulty:\n";
        cout << "1. Easy (1-10)\n";
        cout << "2. Medium (1-50)\n";
        cout << "3. Hard (1-100)\n";
        cin >> choice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            choice = 0;
        }

        switch (choice) {
            case 1:
            case 2:
            case 3:
                break;
            default:
                cout << "Invalid choice!\n";
                choice = 0;
        }
    } while (choice == 0);

    int randnumber;
    int lives;

    switch (choice) {
        case 1:
            lives = 6;
            randnumber = rand() % 10 + 1;
            break;
        case 2:
            lives = 3;
            randnumber = rand() % 50 + 1;
            break;
        case 3:
            lives = 2;
            randnumber = rand() % 100 + 1;
            break;
    }

    int guessednumber;

    do {
        cout << "Guess the number : ";
        cin >> guessednumber;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (guessednumber > randnumber) {
            cout << "Number too high\n";
            lives--;
        } else if (guessednumber < randnumber) {
            cout << "Number too low\n";
            lives--;
        } else {
            cout << "You guessed the right number!\n";
            break;
        }

        cout << "Lives left is equal to " << lives << endl;

    } while (lives != 0);

    if (lives == 0) {
        cout << "GAME OVER!\nYou LOST!\n";
    }
}


string pickRandomWord() {
    string words[] = {"pakistan", "india", "nepal", "bangladesh", "srilanka"};
    return words[rand() % 5];
}

void hangman() {

    srand(time(0));
    string Secret_word = pickRandomWord();
    string display(Secret_word.length(), '_');

    int difficulty = 0;

    
    do {
        cout << "Select difficulty:\n1) Easy(8 lives)\n2) Medium(6 lives)\n3) Hard(4 lives)\n";
        cin >> difficulty;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            difficulty = 0;
        }

        switch (difficulty) {
            case 1: case 2: case 3: break;
            default: difficulty = 0;
        }
    } while (difficulty == 0);

    int lives;

    switch (difficulty) {
        case 1: lives = 8; break;
        case 2: lives = 6; break;
        case 3: lives = 4; break;
    }

    char guessed_letter;

    while (true) {

        
        for (int i = 0; i < display.length(); i++)
            cout << display[i] << " ";
        cout << "\n";

        
        cout << "GUESS A LETTER (? for hint): ";
        cin >> guessed_letter;
        guessed_letter=tolower(guessed_letter);
        system("cls");

        bool correct = false;

        
        if (guessed_letter == '?' && (difficulty == 1 || difficulty == 2 || difficulty == 3)) {
 

    bool hintUsed = false;

    for (int i = 0; i < Secret_word.length(); i++) {
        if (display[i] == '_') {
            display[i] = Secret_word[i];
            lives--;
            hintUsed = true;
            cout << "Hint used! A letter is revealed.\n";
            
            break;
        }
    }

    if (!hintUsed) {
        cout << "No hints available! Word already complete.\n";
    }
}

        else {
            // Check krna hai guessed letter ko
            for (int i = 0; i < Secret_word.length(); i++) {
                if (Secret_word[i] == guessed_letter) {
                    display[i] = guessed_letter;
                    correct = true;
                }
            }

            if (!correct) {
                cout << "Wrong Guess!\n";
                lives--;
                
            } else {
                cout << "Correct Guess!\n";
            }
        }

        
        Gallows(lives);

        
        if (lives <= 0) {
            cout << "WASTED!  DIED\n";
            cout << "The correct word was: " << Secret_word << endl;
            break;
        }

        
        if (display == Secret_word) {
            cout << "You saved The girl!\n";
            break;
        }
    }
}




   void Gallows(int lives) {

    if (lives <= 0) {
    cout <<
    "  +---+\n"
    "  |   |\n"
    "  O-> |\n"
    " /|\\  |\n"
    " / \\  |\n"
    "      |\n"
    "=========\n";
}

    else if (lives <= 2) {
        cout <<
        "  +---+\n"
        "  |   |\n"
        "  O   |\n"
        " /|\\  |\n"
        "      |\n"
        "      |\n"
        "=========\n";
    }
    else if (lives <= 4) {
        cout <<
        "  +---+\n"
        "  |   |\n"
        "  O   |\n"
        "      |\n"
        "      |\n"
        "      |\n"
        "=========\n";
    }
    else if (lives <= 6) {
        cout <<
        "  +---+\n"
        "  |   |\n"
        "      |\n"
        "      |\n"
        "      |\n"
        "      |\n"
        "=========\n";
    }
}
