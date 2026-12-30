// FUN_0c58c46c @ 0xc58c46c  (thumb)

void FUN_0c58c46c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_30 [12];
  
  FUN_0c130d20(6,0x2cbe15d8,0x2cbe1664,0x2cd3bd60);
  iRam2011e718 = func_0x0c4c7a40(0x44);
  if (iRam2011e718 != 0) {
    func_0x0c4c9520(iRam2011e718,0,0x44);
    uRam2011e6ec = 0;
    uRam2011e6e0 = 0;
    uRam2011e710 = param_1;
    uRam2011e714 = param_2;
    if (param_3 == 3) {
      readjust_scroll(acStack_30,7);
      if (acStack_30[0] == '\0') {
        FUN_0c588304(0,2,0);
        iVar1 = iRam2011e718;
        uVar2 = mapWidgetTree(uRam2011e714,uRam2011e710,&UNK_0c64bfd5,&UNK_0c64c005,0,3);
        *(undefined4 *)(iVar1 + 0x3c) = uVar2;
        LOG10E(0x11);
        return;
      }
    }
    else if (param_3 == 4) {
      FUN_0c130d20(6,0x2cbdbdb4,0x2cbe1664,0x2cd3bd60);
      iVar1 = iRam2011e718;
      uVar2 = mapWidgetTree(uRam2011e714,uRam2011e710,&UNK_0c64bfd5,&UNK_0c64c005,0,3);
      *(undefined4 *)(iVar1 + 0x3c) = uVar2;
      return;
    }
    FUN_0c58c0e0(param_2);
  }
  return;
}


