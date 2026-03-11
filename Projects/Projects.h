
// Projects.h: главный файл заголовка для приложения PROJECT_NAME
//

#pragma once

#ifndef __AFXWIN_H__
	#error "включить pch.h до включения этого файла в PCH"
#endif

#include "resource.h"		// основные символы


// CProjectsApp:
// Сведения о реализации этого класса: Projects.cpp
//

class CProjectsApp : public CWinApp
{
public:
	CProjectsApp();

// Переопределение
public:
	virtual BOOL InitInstance();

// Реализация

	DECLARE_MESSAGE_MAP()
};

extern CProjectsApp theApp;
