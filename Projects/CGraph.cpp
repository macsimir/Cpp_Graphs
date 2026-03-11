#include "pch.h"
#include "Projects.h"
#include "CGraph.h"

IMPLEMENT_DYNAMIC(CGraph, CStatic) //Макрос для информации о типе класса

CGraph::CGraph() //Конструктор класса CGraph
{
}

CGraph::~CGraph() //Диструктор класса CGraph
{
}

BEGIN_MESSAGE_MAP(CGraph, CStatic)
	ON_WM_PAINT() //Обработка события WM_PAINT для перерисовки графики
END_MESSAGE_MAP()

void CGraph::OnPaint()  
{
	CPaintDC dc(this);//Создание контекста устройства для рисования
	CRect rc;//Создание объекта CRect для хранения координат прямоугольника
	GetClientRect(&rc);//Получение координат клиентской области окна и сохранение их в объекте CRect

	COLORREF colBack = RGB(12, 228, 20); //Задание цвета фона (зеленый)
	dc.FillSolidRect(rc, colBack); //Заполнение клиентской области сплошным цветом
}