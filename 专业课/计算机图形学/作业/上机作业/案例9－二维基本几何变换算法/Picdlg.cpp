// Picdlg.cpp : implementation file
//

#include "stdafx.h"
#include "Test.h"
#include "Picdlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// Picdlg dialog


Picdlg::Picdlg(CWnd* pParent /*=NULL*/)
	: CDialog(Picdlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(Picdlg)
	m_Square = TRUE;
	m_Line = FALSE;
	m_Triangle = FALSE;
	m_Slength =200.0;	
	m_Swidth = 100.0;
	m_Tlength =100.0;
	m_Llength =100.0;
	//}}AFX_DATA_INIT
}


void Picdlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(Picdlg)
	DDX_Control(pDX, IDC_EDIT4, m_Slength1);
	DDX_Control(pDX, IDC_EDIT3, m_Swidth1);
	DDX_Control(pDX, IDC_EDIT2, m_Tlength1);
	DDX_Control(pDX, IDC_EDIT1, m_Llength1);
	DDX_Check(pDX, IDC_CHECK3, m_Square);
	DDX_Check(pDX, IDC_CHECK1, m_Line);
	DDX_Check(pDX, IDC_CHECK2, m_Triangle);
	DDX_Text(pDX, IDC_EDIT4, m_Slength);
	DDX_Text(pDX, IDC_EDIT3, m_Swidth);
	DDX_Text(pDX, IDC_EDIT2, m_Tlength);
	DDX_Text(pDX, IDC_EDIT1, m_Llength);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(Picdlg, CDialog)
	//{{AFX_MSG_MAP(Picdlg)
	ON_BN_CLICKED(IDC_CHECK1, OnCheck1)
	ON_BN_CLICKED(IDC_CHECK2, OnCheck2)
	ON_BN_CLICKED(IDC_CHECK3, OnCheck3)
	ON_WM_SHOWWINDOW()
	ON_NOTIFY(UDN_DELTAPOS, IDC_SPIN1, OnDeltaposSpin1)
	ON_NOTIFY(UDN_DELTAPOS, IDC_SPIN2, OnDeltaposSpin2)
	ON_NOTIFY(UDN_DELTAPOS, IDC_SPIN3, OnDeltaposSpin3)
	ON_NOTIFY(UDN_DELTAPOS, IDC_SPIN4, OnDeltaposSpin4)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// Picdlg message handlers


void Picdlg::OnCheck1() //直线复选框
{
	// TODO: Add your control notification handler code here
	UpdateData(true);
	if(m_Line==TRUE)
	{
		m_Triangle=FALSE;
		m_Square=FALSE;	
		m_Llength1.EnableWindow(true);
		m_Tlength1.EnableWindow(false);
		m_Swidth1.EnableWindow(false);
		m_Slength1.EnableWindow(false);
	}
	UpdateData(false);
}

void Picdlg::OnCheck2() //三角形复选框
{
	// TODO: Add your control notification handler code here
	UpdateData(true);
	if(m_Triangle==TRUE)
	{
		m_Line=FALSE;
		m_Square=FALSE;
		m_Llength1.EnableWindow(false);
		m_Tlength1.EnableWindow(true);
		m_Swidth1.EnableWindow(false);
		m_Slength1.EnableWindow(false);
	}
	UpdateData(false);
}

void Picdlg::OnCheck3() //矩形复选框
{
	// TODO: Add your control notification handler code here
	UpdateData(true);
	if(m_Square==TRUE)
	{
		m_Line=FALSE;
		m_Triangle=FALSE;	
		m_Llength1.EnableWindow(false);
		m_Tlength1.EnableWindow(false);
		m_Swidth1.EnableWindow(true);
		m_Slength1.EnableWindow(true);
	}
	UpdateData(false);
}

void Picdlg::OnShowWindow(BOOL bShow, UINT nStatus) 
{
	CDialog::OnShowWindow(bShow, nStatus);
	
	// TODO: Add your message handler code here
	m_Llength1.EnableWindow(false);
	m_Tlength1.EnableWindow(false);
	m_Swidth1.EnableWindow(true);
	m_Slength1.EnableWindow(true);
	
}

void Picdlg::OnDeltaposSpin1(NMHDR* pNMHDR, LRESULT* pResult) 
{
	NM_UPDOWN* pNMUpDown = (NM_UPDOWN*)pNMHDR;
	// TODO: Add your control notification handler code here
	UpdateData(true);
	if(pNMUpDown->iDelta>0)
	{
		if(m_Llength>0)
		m_Llength--;
	}
	else
		if(m_Llength<200)
		m_Llength++;
	UpdateData(false);
	*pResult = 0;
}

void Picdlg::OnDeltaposSpin2(NMHDR* pNMHDR, LRESULT* pResult) 
{
	NM_UPDOWN* pNMUpDown = (NM_UPDOWN*)pNMHDR;
	// TODO: Add your control notification handler code here
	UpdateData(true);
	if(pNMUpDown->iDelta>0)
	{
		if(m_Tlength>0)
			m_Tlength--;
	}
	else
		if(m_Tlength<300)
			m_Tlength++;
	UpdateData(false);	
	*pResult = 0;
}

void Picdlg::OnDeltaposSpin3(NMHDR* pNMHDR, LRESULT* pResult) 
{
	NM_UPDOWN* pNMUpDown = (NM_UPDOWN*)pNMHDR;
	// TODO: Add your control notification handler code here
	UpdateData(true);
	if(pNMUpDown->iDelta>0)
	{
		if(m_Swidth>0)
			m_Swidth--;
	}
	else
		if(m_Swidth<200)
			m_Swidth++;
	UpdateData(false);	
	*pResult = 0;
	
}

void Picdlg::OnDeltaposSpin4(NMHDR* pNMHDR, LRESULT* pResult) 
{
	NM_UPDOWN* pNMUpDown = (NM_UPDOWN*)pNMHDR;
	// TODO: Add your control notification handler code here
	UpdateData(true);
	if(pNMUpDown->iDelta>0)
	{
		if(m_Slength>0)
			m_Slength--;
	}
	else
		if(m_Slength<400)
			m_Slength++;
	UpdateData(false);	
	*pResult = 0;
}
