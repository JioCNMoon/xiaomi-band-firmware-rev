// FUN_0c794860 @ 0xc794860  (thumb)

int FUN_0c794860(int param_1,int param_2,int param_3)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  undefined4 uStack_28;
  int iStack_24;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc958fc,0x2cca1904,0x2cde15e8);
    return 0;
  }
  uStack_28 = 0;
  iStack_24 = 0;
  FUN_0c874a64(param_1,&uStack_28);
  if (param_1 != param_2) {
    unaff_r4 = param_1;
  }
  iVar2 = iStack_24 + param_3;
  if (param_1 != param_2) {
    do {
      iVar1 = func_0x0c597850(unaff_r4);
      iVar2 = iVar2 + iVar1;
      unaff_r4 = func_0x0c597298(unaff_r4);
      if (unaff_r4 == 0) {
        FUN_0ca4ef40(4,0,0x2cc95914,0x2cca1904,0x2cde15e8);
        iVar2 = func_0x0c597850(param_1);
        iVar2 = iVar2 + iStack_24 + param_3;
        break;
      }
    } while (param_2 != unaff_r4);
  }
  FUN_0ca4ef40(6,0,0x2cc9593c,0x2cca1904,0x2cde15e8,iVar2);
  return iVar2;
}


