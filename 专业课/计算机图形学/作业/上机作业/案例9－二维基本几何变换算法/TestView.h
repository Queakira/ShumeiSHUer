// TestView.h : interface of the CTestView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_TESTVIEW_H__A75FDCFB_621C_4E38_A154_C344803E6372__INCLUDED_)
#define AFX_TESTVIEW_H__A75FDCFB_621C_4E38_A154_C344803E6372__INCLUDED_
#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CTestView : public CView
{
protected: // create from serialization only
	CTestView();
	DECLARE_DYNCREATE(CTestView)

// Attributes
public:
	CTestDoc* GetDocument();
	
// Operations
public:
	void ClearMatrix(double A[3][3]);//清除变换矩阵
	void GetMaxY();//获得屏幕的最大y值
	void GetMaxX();//获得屏幕的最大x值
	void Draw(double D[][3],int);//绘制图形
	void Calculate(double P0[][3],double T[][3]);//矩阵相乘
	void KeepOriginalMatrix(double Orig[][3],double Dest[4][3]);//保留矩阵值
	void Tmove(double Tx,double Ty);//平移变换计算
	void Tscale(double Sx,double Sy);//比例变换计算
	void Trotate(double thta);//旋转变换计算
	void Treflect(double Fx,double Fy);//反射变换计算
	void Treform(double b,double c);//错切变换计算
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CTestView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CTestView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:
	int MaxX,MaxY;//屏幕x和y的最大坐标
	double P[4][3];//变换点
	double TM[3][3];//平移变换矩阵
	double TS[3][3];//比例变换矩阵
	double TR[3][3];//旋转变换矩阵
	double TF[3][3];//反射变换矩阵
	double TC[3][3];//错切变换矩阵
	double OSquare[4][3]; //矩形坐标
	double OTriangle[4][3]; //正三角形坐标
	double OLine[4][3]; //直线坐标
	int ntype;
// Generated message map functions
protected:
	//{{AFX_MSG(CTestView)
	afx_msg void OnMENUChoose();
	afx_msg void OnMENUleft();
	afx_msg void OnMENUright();
	afx_msg void OnMENUup();
	afx_msg void OnMENUdown();
	afx_msg void OnMENUClockwise();
	afx_msg void OnMENUReset();
	afx_msg void OnMENUAnticlockwise();
	afx_msg void OnMENUIncrease();
	afx_msg void OnMENUDecrease();
	afx_msg void OnMENUXaxis();
	afx_msg void OnMENUYaxis();
	afx_msg void OnMENUXdirectionplus();
	afx_msg void OnMENUXdirectionneg();
	afx_msg void OnMENUITYdirectionplus();
	afx_msg void OnMENUYdirectionneg();
	afx_msg void OnMENUorg();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in TestView.cpp
inline CTestDoc* CTestView::GetDocument()
   { return (CTestDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TESTVIEW_H__A75FDCFB_621C_4E38_A154_C344803E6372__INCLUDED_)
