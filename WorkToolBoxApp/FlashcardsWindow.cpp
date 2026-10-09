#include "FlashcardsWindow.h"

FlashcardsWindow::FlashcardsWindow(QWidget* parent) : QWidget(parent) 
{
	setWindowFlags(Qt::Window | Qt::WindowCloseButtonHint);
	setGeometry(120,50,370, 460);
}