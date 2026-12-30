// FUN_0c53353c @ 0xc53353c  (thumb)

void FUN_0c53353c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cb8d778,0x2cbcb09c,0x2cd2ef74,param_4);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb8d794,0x2cbcb09c,0x2cd2ef74,param_4);
    return;
  }
  if (cRam20119750 == '\0') {
    FUN_0c223994(uRam20125700,0x20119780);
    cRam20119750 = '\x01';
    if (iRam20119778 == 0) goto LAB_0c533608;
LAB_0c533564:
    func_0x0c4c8d00(iRam20119778,param_2);
    func_0x0c4c91b0(iRam20119778,1);
  }
  else {
    if (iRam20119778 != 0) goto LAB_0c533564;
LAB_0c533608:
    iVar1 = iRam20119778;
    iRam20119778 = func_0x0c4c81e0(param_2,iRam20119778);
    func_0x0c4c7eb8();
    chartDataSetsParse(iRam20119778);
    func_0x0c4c91b0(iRam20119778,0x10);
    func_0x0c4c8628(iRam20119778,0x150,0x1e0);
    func_0x0c4c83f8(iRam20119778,iVar1,iVar1);
  }
  FUN_0c130d20(6,0x2cbcc430,0x2cbcb09c,0x2cd2ef74);
  iVar1 = FUN_0c9d5b40();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbcc3c4,0x2cbcb09c,0x2cd2f02c);
  }
  else {
    FUN_0c130d20(6,0x2cbcc3e4,0x2cbcb09c,0x2cd2f02c);
    iVar1 = FUN_0c5332b8(0,iVar1);
    if (-1 < iVar1) {
      FUN_0c130d20(6,0x2cbcc40c,0x2cbcb09c,0x2cd2f02c);
      goto LAB_0c5335ae;
    }
  }
  FUN_0c130d20(3,0x2cbcc320,0x2cbcb09c,0x2cd2ef74);
LAB_0c5335ae:
  FUN_0c130d20(6,0x2cbcc454,0x2cbcb09c,0x2cd2ef74);
  backIn(&UNK_0c5f29cd);
  uRam20119760 = FUN_0c981450(0x20001,&UNK_0c5f2c55,0);
  uRam2011975c = FUN_0c981450(0xb,&UNK_0c5f3419,0);
  FUN_0c130d20(6,0x2cbcc47c,0x2cbcb09c,0x2cd2ef74);
  return;
}


