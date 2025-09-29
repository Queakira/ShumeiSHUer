// TestView.cpp : implementation of the CTestView class
//

#include "stdafx.h"
#include "Test.h"

#include "TestDoc.h"
#include "TestView.h"
#define ROUND(a) int(a+0.5)//四舍五入
#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif
#define LEFT 1//代表:0001
#define RIGHT 2//代表:0010
#define BOTTOM 4//代表:0100
#define TOP 8//代表:1000
/////////////////////////////////////////////////////////////////////////////
// CTestView
IMPLEMENT_DYNCREATE(CTestView, CView)
BEGIN_MESSAGE_MAP(CTestView, CView)
//{{AFX_MSG_MAP(CTestView)
ON_COMMAND(ID_MENUDrawLine, OnMENUDrawLine)
ON_COMMAND(ID_MENUClip, OnMENUClip)
ON_WM_LBUTTONDOWN()
ON_WM_MOUSEMOVE()
//}}AFX_MSG_MAP
// Standard printing commands
ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CTestView construction/destruction

CTestView::CTestView()
{
	// TODO: add construction code here
	//窗口位置坐标
	wxl=250;wxr=850;wyb=250;wyt=450;
	m_Attatch=FALSE;
	m_i=0;
	m_Draw=FALSE;
	RC0=0;RC1=0;
}
CTestView::~CTestView()
{
}

BOOL CTestView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs
	
	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CTestView drawing

void CTestView::OnDraw(CDC* pDC)
{
	CTestDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
	//装载位图
	CRect Rect;
	GetClientRect(&Rect);//获得客户区的大小
	CBitmap	Bitmap,*pBitmap;
	Bitmap.LoadBitmap(IDB_BITMAP);	
	CDC	MemDC;
	MemDC.CreateCompatibleDC(GetDC());
	pBitmap=MemDC.SelectObject(&Bitmap);
	MemDC.BitBlt(0,0,Rect.Width(),Rect.Height(),&Picture,0,0,SRCCOPY);	
	MemDC.TextOut((wxl+wxr)/2,wyb-20,"窗口");//窗口标题
	//绘制窗口和直线
	CPen Pen3,*pOldPen3;//定义3个像素宽度的画笔
	Pen3.CreatePen(PS_SOLID,3,RGB(0,0,0));
	pOldPen3=MemDC.SelectObject(&Pen3);
	MemDC.MoveTo(wxl,wyt);MemDC.LineTo(wxr,wyt);
	MemDC.LineTo(wxr,wyb);MemDC.LineTo(wxl,wyb);
	MemDC.LineTo(wxl,wyt);MemDC.SelectObject(pOldPen3);
	Pen3.DeleteObject();
	CPen Pen1,*pOldPen1;//定义1个像素宽度的画笔
	Pen1.CreatePen(PS_SOLID,1,RGB(0,0,255));
	pOldPen1=MemDC.SelectObject(&Pen1);	
	if(m_i>=1)
	{
		MemDC.MoveTo(ROUND(Pointx[0]),ROUND(Pointy[0]));
		MemDC.LineTo(ROUND(Pointx[1]),ROUND(Pointy[1]));			
	}
	MemDC.SelectObject(pOldPen1);
	Pen1.DeleteObject();	
	CDC *dc=GetDC();
	dc->BitBlt(0,0,Rect.Width(),Rect.Height(),&MemDC,0,0,SRCCOPY);
	MemDC.SelectObject(pBitmap);
}

/////////////////////////////////////////////////////////////////////////////
// Rect printing

BOOL CTestView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CTestView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CTestView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CTestView diagnostics

#ifdef _DEBUG
void CTestView::AssertValid() const
{
	CView::AssertValid();
}

void CTestView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CTestDoc* CTestView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CTestDoc)));
	return (CTestDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CTestView message handlers

void CTestView::OnMENUDrawLine()//绘制直线菜单函数 
{
	// TODO: Add your command handler code here
	if(FALSE==m_Attatch)
	{
		Picture.CreateCompatibleDC(GetDC());
		CBitmap	*Bitmap,*pBitmap;
		Bitmap=new CBitmap;
		Bitmap->LoadBitmap(IDB_BITMAP);
		pBitmap=Picture.SelectObject(Bitmap);
		m_Attatch=TRUE;
	}
	m_Draw=TRUE;
	m_i=0;
	Invalidate(FALSE);
	AfxGetMainWnd()->SetWindowText("案例10：Cohen-Sutherland直线裁剪算法");//显示标题
	MessageBox("请使用鼠标在屏幕上绘制直线，然后点击裁剪按钮进行裁剪","提示",MB_OKCANCEL);
}

void CTestView::OnMENUClip()//裁剪菜单函数 
{
	// TODO: Add your command handler code here
	Cohen();
	Invalidate(FALSE);
}

void CTestView::OnLButtonDown(UINT nFlags, CPoint point)//单击鼠标左键函数 
{
	// TODO: Add your message handler code here and/or call default
	if(TRUE==m_Draw)
	{
		if(m_i<2)
		{
			Pointx[m_i]=point.x;Pointy[m_i]=point.y;
			m_i++;
		}
	}
	CView::OnLButtonDown(nFlags, point);
}

void CTestView::OnMouseMove(UINT nFlags, CPoint point) //鼠标移动函数
{
	// TODO: Add your message handler code here and/or call default
	if(TRUE==m_Draw)
	{
		if(m_i<2)
		{
			Pointx[m_i]=point.x;Pointy[m_i]=point.y;
			Invalidate(FALSE);
		}
	}
	CView::OnMouseMove(nFlags, point);
}

void CTestView::Cohen()//Cohen－Sutherland算法
{
	BOOL Change;
	double x,y;
	RC0=EnCode(Pointx[0],Pointy[0]);
	RC1=EnCode(Pointx[1],Pointy[1]);
	while(TRUE)
	{
		
		Change=FALSE;
		if(0 == (RC0|RC1))
		{//简取之
			return;
		}
		else if(0!=(RC0 & RC1))
		{//简弃之
			return;
		}
		else
		{
			if(0==RC0)//如果P0点在窗口内，交换P0和P1,保证p0点在窗口外
			{
				//交换点的坐标值
				double TPointx,TPointy;
				TPointx=Pointx[0];TPointy=Pointy[0];
				Pointx[0]=Pointx[1];Pointy[0]=Pointy[1];
				Pointx[1]=TPointx;Pointy[1]=TPointy;
				//交换点的编码值
				unsigned int TRC;
				TRC=RC0;RC0=RC1;RC1=TRC;
			}
			//按左、右、下、上的顺序裁剪
			if(RC0 & LEFT )//P0点位于窗口的左侧
			{
				x=wxl;//求交点y
				y=Pointy[0]+(Pointy[1]-Pointy[0])*(x-Pointx[0])/(Pointx[1]-Pointx[0]);
				Pointx[0]=x;Pointy[0]=y;
				Change=TRUE;
				RC0=EnCode(Pointx[0],Pointy[0]);RC1=EnCode(Pointx[1],Pointy[1]);
			}			
			if(RC0 & RIGHT )//P0点位于窗口的右侧
			{
				x=wxr;//求交点y
				y=Pointy[0]+(Pointy[1]-Pointy[0])*(x-Pointx[0])/(Pointx[1]-Pointx[0]);
				Pointx[0]=x;Pointy[0]=y;
				Change=TRUE;
				RC0=EnCode(Pointx[0],Pointy[0]);RC1=EnCode(Pointx[1],Pointy[1]);
			}				
			if(RC0 & BOTTOM )//P0点位于窗口的下侧
			{
				y=wyb;//求交点x
				x=Pointx[0]+(Pointx[1]-Pointx[0])*(y-Pointy[0])/(Pointy[1]-Pointy[0]);
				Pointx[0]=x;Pointy[0]=y;
				Change=TRUE;
				RC0=EnCode(Pointx[0],Pointy[0]);RC1=EnCode(Pointx[1],Pointy[1]);
			}			
			if(RC0 & TOP )//P0点位于窗口的上侧
			{
				y=wyt;//求交点x
				x=Pointx[0]+(Pointx[1]-Pointx[0])*(y-Pointy[0])/(Pointy[1]-Pointy[0]);
				Pointx[0]=x;Pointy[0]=y;
				Change=TRUE;
				RC0=EnCode(Pointx[0],Pointy[0]);RC1=EnCode(Pointx[1],Pointy[1]);
			}
			if(FALSE==Change)
			{
				return;
			}			
		}
	}
}

unsigned int CTestView::EnCode(double LinePx,double LinePy)//端点编码函数
{//顺序左右下上
	RC=0;	
	if(LinePx<wxl)
	{
		RC=RC | LEFT;
	}
	if(LinePx>wxr)
	{
		RC=RC | RIGHT;
	}
	if(LinePy<wyb)
	{
		RC=RC | BOTTOM;
	}
	if(LinePy>wyt)
	{
		RC=RC | TOP;
	}
	return RC;
}

