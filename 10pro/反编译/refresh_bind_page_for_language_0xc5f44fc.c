// refresh_bind_page_for_language @ 0xc5f44fc  (FUN_0c3a2658)

undefined4 refresh_bind_page_for_language(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char cStack_11;
  
  func_0x0c5ed29c(0x2cbfe51c);
  iVar1 = func_0x0c12bcd8(param_1);
  iVar2 = func_0x0c2297ac(0x2ccf2f44,0);
  if (-1 < iVar2) {
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    cStack_11 = '\0';
    func_0x0c22982c(iVar2,0xa86,&cStack_11);
    func_0x0c229650(iVar2);
    if (cStack_11 == -0x1b) {
      func_0x0c360890(iVar1);
    }
    else {
      func_0x0c3586a8();
    }
    func_0x0c5ed29c(0x2cbfdd78);
    return 1;
  }
  func_0x0c5ed29c(0x2cbfe440);
  return 0;
}


