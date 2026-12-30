// FUN_0c47e540 @ 0xc47e540  (thumb)

undefined4 FUN_0c47e540(int param_1)

{
  int iVar1;
  undefined4 auStack_58 [17];
  
  iVar1 = param_1;
  FUN_0c130d20(6,0x2cba4a24,0x2cba48a8,0x2cd23340,param_1);
  if (param_1 != 1) {
    if (param_1 == 100) {
      FUN_0c130d20(6,0x2cba4a58,0x2cba48a8,0x2cd23340,iVar1);
      auStack_58[0] = 0;
      iVar1 = FUN_0c22965c(0x2cd4643c,0,auStack_58,1,0);
      if (-1 < iVar1) {
        func_0x0c4c8980(auStack_58,0,0x40);
        auStack_58[0] = CONCAT31(auStack_58[0]._1_3_,6);
        FUN_0c2297a0(iVar1,auStack_58,uRam2cd46440);
        FUN_0c229650(iVar1);
      }
    }
    else {
      uRam20111490 = 0;
    }
    return 0;
  }
  uRam20111490 = 1;
  FUN_0c130d20(6,0x2cba4a3c,0x2cba48a8,0x2cd23340,iVar1);
  return 1;
}


