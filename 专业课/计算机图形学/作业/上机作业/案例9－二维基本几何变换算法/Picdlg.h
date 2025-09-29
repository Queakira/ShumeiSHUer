#if !defined(AFX_PICDLG_H__7A66E40A_7972_4CE0_AE3B_135F8885473A__INCLUDED_)
#define AFX_PICDLG_H__7A66E40A_7972_4CE0_AE3B_135F8885473A__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// Picdlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// Picdlg dialog

class Picdlg : public CDialog
{
// Construction
public:
	Picdlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(Picdlg)
	enum { IDD = IDD_DIALOG1 };
	CEdit	m_Slength1;
	CEdit	m_Swidth1;
	CEdit	m_Tlength1;
	CEdit	m_Llength1;
	BOOL	m_Square;
	BOOL	m_Line;
	BOOL	m_Triangle;
	double	m_Slength;
	double	m_Swidth;
	double	m_Tlength;
	double	m_Llength;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(Picdlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(Picdlg)
	afx_msg void OnCheck1();
	afx_msg void OnCheck2();
	afx_msg void OnCheck3();
	afx_msg void OnShowWindow(BOOL bShow, UINT nStatus);
	afx_msg void OnDeltaposSpin1(NMHDR* pNMHDR, LRESULT* pResult);
	afx_msg void OnDeltaposSpin2(NMHDR* pNMHDR, LRESULT* pResult);
	afx_msg void OnDeltaposSpin3(NMHDR* pNMHDR, LRESULT* pResult);
	afx_msg void OnDeltaposSpin4(NMHDR* pNMHDR, LRESULT* pResult);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PICDLG_H__7A66E40A_7972_4CE0_AE3B_135F8885473A__INCLUDED_)
