// draw_interrupt @ 0xc5f43c4  (thumb)

undefined4 draw_interrupt(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char cStack_11;
  
  FUN_0c5ed29c(0x2cbfe4e4);
  iVar1 = FUN_0c12bcd8(param_1);
  iVar2 = FUN_0c2297ac(0x2ccf2f44,0);
  if (-1 < iVar2) {
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    cStack_11 = '\0';
    FUN_0c22982c(iVar2,0xa86,&cStack_11);
    FUN_0c229650(iVar2);
    if (cStack_11 == -0x1b) {
      FUN_0c360868(iVar1);
    }
    else {
      FUN_0c358658();
    }
    FUN_0c5ed29c(0x2cbfdd78);
    return 1;
  }
  FUN_0c5ed29c(0x2cbfe440);
  return 0;
}


