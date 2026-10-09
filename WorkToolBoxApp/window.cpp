#include "window.h"
#include "CalculatorWindow.h"
#include "FlashcardsWindow.h"

#include <QPushButton>

Window::Window(QWidget* parent)
    : QWidget(parent)
{
    setGeometry(0, 0, 1200, 600);

    /*Calculator*/
    button = new QPushButton("Calculator", this);
    button->setGeometry(10, 10, 100, 30);

    connect(button, &QPushButton::clicked, this, &Window::openCalculator);

    /*Flashcards*/
    button = new QPushButton("Flashcards", this);
    button->setGeometry(10, 50, 100, 30);

    connect(button, &QPushButton::clicked, this, &Window::openFlashcards);
}

void Window::openCalculator()
{
    if (calculatorWindow == nullptr)
        calculatorWindow = new CalculatorWindow(this);

    calculatorWindow->show();
    calculatorWindow->raise();
    calculatorWindow->activateWindow();
}

void Window::openFlashcards()
{
    if (flashcardsWindow == nullptr)
        flashcardsWindow = new FlashcardsWindow(this);

    flashcardsWindow->show();
    flashcardsWindow->raise();
    flashcardsWindow->activateWindow();
}