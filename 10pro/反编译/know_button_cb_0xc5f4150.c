// know_button_cb @ 0xc5f4150  (thumb)

undefined4 know_button_cb(void)

{
  int iVar1;
  char acStack_11 [5];
  
  iVar1 = FUN_0c2297ac(0x2ccf2f44,0);
  if (-1 < iVar1) {
    acStack_11[0] = '\0';
    FUN_0c22982c(iVar1,0xa86,acStack_11);
    if ((acStack_11[0] == -0x1b) || (acStack_11[0] == 's')) {
      FUN_0c5ed29c(0x2cbfe468);
    }
    else {
      FUN_0c5ed29c(0x2cbfe480);
    }
    FUN_0c229650(iVar1);
    return 1;
  }
  FUN_0c5ed29c(0x2cbfe440);
  return 1;
}


