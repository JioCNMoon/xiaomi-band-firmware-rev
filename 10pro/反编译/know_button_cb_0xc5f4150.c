// know_button_cb @ 0xc5f4150  (FUN_0c3a2658)

undefined4 know_button_cb(void)

{
  int iVar1;
  char acStack_11 [5];
  
  iVar1 = func_0x0c2297ac(0x2ccf2f44,0);
  if (-1 < iVar1) {
    acStack_11[0] = '\0';
    func_0x0c22982c(iVar1,0xa86,acStack_11);
    if ((acStack_11[0] == -0x1b) || (acStack_11[0] == 's')) {
      func_0x0c5ed29c(0x2cbfe468);
    }
    else {
      func_0x0c5ed29c(0x2cbfe480);
    }
    func_0x0c229650(iVar1);
    return 1;
  }
  func_0x0c5ed29c(0x2cbfe440);
  return 1;
}


