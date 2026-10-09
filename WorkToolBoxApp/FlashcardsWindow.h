#pragma once

#ifndef FLASHCARDSWINDOW_H
#define FLASHCARDSWINDOW_H

#include <QWidget>
#include "Calculator.h"

class QPushButton;
class QLineEdit;

class FlashcardsWindow : public QWidget
{
	Q_OBJECT
public:
	explicit FlashcardsWindow(QWidget* parent = 0); 
};

#endif