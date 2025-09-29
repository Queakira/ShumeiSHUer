// TestView.cpp : implementation of the CTestView class
//

#include "stdafx.h"
#include "Test.h"
#include "TestDoc.h"
#include "TestView.h"
#define ROUND(a)  int(a+0.5)//四舍五入
#define PI 3.1415926//圆周率
#include "math.h"//数学头文件
#include "Picdlg.h"//图形输入对话框
#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CTestView

IMPLEMENT_DYNCREATE(CTestView, CView)

BEGIN_MESSAGE_MAP(CTestView, CView)
	//{{AFX_MSG_MAP(CTestView)
	ON_COMMAND(ID_MENUChoose, OnMENUChoose)
	ON_COMMAND(ID_MENUleft, OnMENUleft)
	ON_COMMAND(ID_MENUright, OnMENUright)
	ON_COMMAND(ID_MENUup, OnMENUup)
	ON_COMMAND(ID_MENUdown, OnMENUdown)
	ON_COMMAND(ID_MENUClockwise, OnMENUClockwise)
	ON_COMMAND(ID_MENUReset, OnMENUReset)
	ON_COMMAND(ID_MENUAnticlockwise, OnMENUAnticlockwise)
	ON_COMMAND(ID_MENUIncrease, OnMENUIncrease)
	ON_COMMAND(ID_MENUDecrease, OnMENUDecrease)
	ON_COMMAND(ID_MENUXaxis, OnMENUXaxis)
	ON_COMMAND(ID_MENUYaxis, OnMENUYaxis)
	ON_COMMAND(ID_MENUXdirectionplus, OnMENUXdirectionplus)
	ON_COMMAND(ID_MENUXdirectionneg, OnMENUXdirectionneg)
	ON_COMMAND(ID_MENUITYdirectionplus, OnMENUITYdirectionplus)
	ON_COMMAND(ID_MENUYdirectionneg, OnMENUYdirectionneg)
	ON_COMMAND(ID_MENUorg, OnMENUorg)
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
	GetMaxX();
	GetMaxY();
	pDC->MoveTo(MaxX/2,0);//绘制坐标轴
	pDC->LineTo(MaxX/2,MaxY);
	pDC->MoveTo(0,MaxY/2);
	pDC->LineTo(MaxX,MaxY/2);
}

/////////////////////////////////////////////////////////////////////////////
// CTestView printing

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
void CTestView::GetMaxX()//获得屏幕宽度
{
	CRect Rect;
	GetClientRect(&Rect);
	MaxX=Rect.right;
}
void CTestView::GetMaxY()//获得屏幕高度
{
	CRect Rect;
	GetClientRect(&Rect);
	MaxY=Rect.bottom;
}
void CTestView::ClearMatrix(double A[3][3])//清除变换矩阵
{
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
			A[i][j]=0;
	}
}
void CTestView::OnMENUChoose()//菜单函数 
{
	// TODO: Add your command handler code here
	Picdlg dlg;
	if(dlg.DoModal()==IDOK)
	{
		if(dlg.m_Square==TRUE)//绘制矩形
		{
			P[0][0]=-dlg.m_Slength/2;P[0][1]=dlg.m_Swidth/2;P[0][2]=1;
			P[1][0]=dlg.m_Slength/2;P[1][1]=dlg.m_Swidth/2;P[1][2]=1;
			P[2][0]=dlg.m_Slength/2;P[2][1]=-dlg.m_Swidth/2;P[2][2]=1;
			P[3][0]=-dlg.m_Slength/2;P[3][1]=-dlg.m_Swidth/2;P[3][2]=1;
			ntype=4;
			KeepOriginalMatrix(P,OSquare);
			Draw(P,ntype);
		}
		if(dlg.m_Triangle==TRUE)//绘制等边三角形
		{
			P[0][0]=-dlg.m_Tlength/2;P[0][1]=0;P[0][2]=1;
			P[1][0]=dlg.m_Tlength/2;P[1][1]=0;P[1][2]=1;
			P[2][0]=0;P[2][1]=dlg.m_Tlength/2*tan(60*PI/180);P[2][2]=1;
			P[3][0]=0;P[3][1]=0;P[3][2]=1;
			ntype=3;
			KeepOriginalMatrix(P,OTriangle);
			Draw(P,ntype);
		}
		if(dlg.m_Line==TRUE)//绘制直线
		{
			P[0][0]=-dlg.m_Llength/2;P[0][1]=0;P[0][2]=1;
			P[1][0]=dlg.m_Llength/2;P[1][1]=0;P[1][2]=1;
			P[2][0]=0;P[2][1]=0;P[2][2]=1;
			P[3][0]=0;P[3][1]=0;P[3][2]=1;
			ntype=2;
			KeepOriginalMatrix(P,OLine);
			Draw(P,ntype);
		}
	}	
	InvalidateRect(NULL,FALSE);//重画窗口
}
void CTestView::Draw(double D[][3],int n)//绘制原始图形
{
	RedrawWindow();
	CClientDC dc(this);
	CPen pen,*pOldpen;
	pen.CreatePen(PS_SOLID,3,RGB(0,0,255));
	pOldpen=dc.SelectObject(&pen);
	for(int i=0;i<n;i++)
	{
		if(i==0)
			dc.MoveTo(ROUND(MaxX/2+D[i][0]),ROUND(MaxY/2-D[i][1]));
		else
			dc.LineTo(ROUND(MaxX/2+D[i][0]),ROUND(MaxY/2-D[i][1]));
	}
	dc.LineTo(ROUND(MaxX/2+D[0][0]),ROUND(MaxY/2-D[0][1]));
	dc.SelectObject(pOldpen);
	pen.DeleteObject();
}
void CTestView::Calculate(double P0[][3],double T[][3])//两个矩阵相乘
{
	double Ptemp[4][3];
	KeepOriginalMatrix(P,Ptemp);
	for(int i=0;i<4;i++)
		for(int j=0;j<3;j++)
			P[i][j]=Ptemp[i][0]*T[0][j]+Ptemp[i][1]*T[1][j]+Ptemp[i][2]*T[2][j];		
}
void CTestView::OnMENUleft()//向左平移
{
	// TODO: Add your command handler code here
	Tmove(-10,0);
}
void CTestView::OnMENUright()//向右平移
{
	// TODO: Add your command handler code here
	Tmove(10,0);
}

void CTestView::OnMENUup() //向上平移
{
	// TODO: Add your command handler code here
	Tmove(0,10);
}
void CTestView::OnMENUdown()//向下平移 
{
	// TODO: Add your command handler code here
	Tmove(0,-10);
}
void CTestView::OnMENUClockwise()//顺时针旋转
{
	// TODO: Add your command handler code here
	Trotate(30);
}
void CTestView::OnMENUAnticlockwise()//逆时针旋转 
{
	// TODO: Add your command handler code here
	Trotate(-30);
}
void CTestView::OnMENUIncrease()//放大比例
{
	// TODO: Add your command handler code here
	Tscale(2,2);
}
void CTestView::OnMENUDecrease()//缩小比例 
{
	// TODO: Add your command handler code here
	Tscale(0.5,0.5);
}
void CTestView::OnMENUXaxis()//X轴反射 
{
	// TODO: Add your command handler code here
	Treflect(1,-1);
}
void CTestView::OnMENUYaxis()//Y轴反射 
{
	// TODO: Add your command handler code here
	Treflect(-1,1);
}
void CTestView::OnMENUorg() //原点反射
{
	// TODO: Add your command handler code here
	Treflect(-1,-1);
}

void CTestView::OnMENUXdirectionplus()//X正向错切  
{
	// TODO: Add your command handler code here
	Treform(0,1);
}

void CTestView::OnMENUXdirectionneg()//X负向错切 
{
	// TODO: Add your command handler code here
	Treform(0,-1);
}
void CTestView::OnMENUITYdirectionplus()//Y正向错切 
{
	// TODO: Add your command handler code here
	Treform(1,0);
}
void CTestView::OnMENUYdirectionneg()//Y负向错切 
{
	// TODO: Add your command handler code here
	Treform(-1,0);
}
void CTestView::OnMENUReset() //复位
{
	// TODO: Add your command handler code here
	if(ntype==4)
	{
		KeepOriginalMatrix(OSquare,P);		
	}
	if(ntype==3)
	{
		KeepOriginalMatrix(OTriangle,P);		
	}
	if(ntype==2)
	{
		KeepOriginalMatrix(OLine,P);		
	}	
	AfxGetMainWnd()->SetWindowText("案例9");
	Draw(P,ntype);
}
void CTestView::Tmove(double Tx,double Ty)//平移变换矩阵
{
	ClearMatrix(TM);
	RedrawWindow();
	TM[0][0]=1;
	TM[1][1]=1;
	TM[2][0]=Tx;
	TM[2][1]=Ty;
	TM[2][2]=1;	
	Calculate(P,TM);
	AfxGetMainWnd()->SetWindowText("案例9：二维基本几何变换－平移变换");
	Draw(P,ntype);
}
void CTestView::Tscale(double Sx,double Sy)//比例变换矩阵
{
	ClearMatrix(TS);
	RedrawWindow();
	TS[0][0]=Sx;
	TS[1][1]=Sy;
	TS[2][2]=1;	
	Calculate(P,TS);
	AfxGetMainWnd()->SetWindowText("案例9：二维基本几何变换－比例变换");
	Draw(P,ntype);
}
void CTestView::Trotate(double thta)//旋转变换矩阵
{
	ClearMatrix(TR);
	RedrawWindow();
	TR[0][0]=cos(thta*PI/180);
	TR[0][1]=sin(thta*PI/180);
	TR[1][0]=-sin(thta*PI/180);
	TR[1][1]=cos(thta*PI/180);
	TR[2][2]=1;	
	Calculate(P,TR);
	AfxGetMainWnd()->SetWindowText("案例9：二维基本几何变换－旋转变换");
	Draw(P,ntype);
}
void CTestView::Treflect(double Fx,double Fy)//反射变换矩阵
{
	ClearMatrix(TF);
	RedrawWindow();
	TF[0][0]=Fx;
	TF[1][1]=Fy;
	TF[2][2]=1;	
	Calculate(P,TF);
	AfxGetMainWnd()->SetWindowText("案例9：二维基本几何变换－反射变换");
	Draw(P,ntype);
}
void CTestView::Treform(double b,double c)//错切变换矩阵
{
	ClearMatrix(TC);
	RedrawWindow();
	TC[0][0]=1;
	TC[0][1]=b;
	TC[1][0]=c;
    TC[1][1]=1;
	TC[2][2]=1;	
	Calculate(P,TC);
	AfxGetMainWnd()->SetWindowText("案例9：二维基本几何变换－错切变换");
	Draw(P,ntype);
}
void CTestView::KeepOriginalMatrix(double Orig[][3],double Dest[][3])//保留矩阵
{
	int i,j;
	for(i=0;i<4;i++)
		for(j=0;j<3;j++)
			Dest[i][j]=Orig[i][j];
}


