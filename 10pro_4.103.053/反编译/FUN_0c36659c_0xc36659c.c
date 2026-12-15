// FUN_0c36659c @ 0xc36659c  (thumb)

undefined4 FUN_0c36659c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [8];
  
  func_0x0c596e18(0x20102d84,0,0x2c);
  iRam20102dac = FUN_0c3484d4(6);
  if (iRam20102dac != 0) {
    FUN_0ca45554(auStack_14);
    FUN_0ca455ac(auStack_14,2);
    iVar1 = FUN_0ca457f4(0x20102d90,auStack_14);
    if (iVar1 < 0) {
      if (iRam20102dac != 0) {
        FUN_0c348640();
        iRam20102dac = 0;
      }
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 3;
}


