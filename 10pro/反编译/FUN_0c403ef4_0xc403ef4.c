// FUN_0c403ef4 @ 0xc403ef4  (FUN_0c3a2658)

void FUN_0c403ef4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  uRam200cecc0 = (undefined1)param_2;
  if (param_2 == 2) {
    cRam2010d438 = 0xff;
    return;
  }
  if ((cRam2010d438 == '\0') &&
     ((iVar1 = func_0x0c21bd2c(0x2010d440), iVar1 != 0 || (cRam2010d438 == '\0')))) {
    func_0x0c2239dc(0x2010d440);
    func_0x0c130d20(6,0x2cb88ba0,0x2cb88b68,0x2cd19ff4,param_4);
    cRam2010d438 = 1;
    return;
  }
  return;
}


