// FUN_0c5f4470 @ 0xc5f4470  (thumb)

undefined4 FUN_0c5f4470(undefined4 param_1)

{
  int iVar1;
  char cStack_15;
  undefined4 auStack_14 [2];
  
  iVar1 = xcE(param_1,0x2cbbd668,auStack_14);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cbfaf90,0x2cbfc1cc,param_1);
  }
  iVar1 = FUN_0c2297ac(0x2ccf2f44,0);
  if (-1 < iVar1) {
    cStack_15 = '\0';
    FUN_0c22982c(iVar1,0xa86,&cStack_15);
    FUN_0c229650(iVar1);
    if (cStack_15 == -0x1b) {
      FUN_0c36087c(auStack_14[0]);
    }
    else {
      FUN_0c358694();
    }
    FUN_0c5ed29c(0x2cbfe500,auStack_14[0]);
    return 1;
  }
  FUN_0c5ed29c(0x2cbfe440);
  return 0;
}


