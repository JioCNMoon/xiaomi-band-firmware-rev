// FUN_0c8f6ee4 @ 0xc8f6ee4  (thumb)

void FUN_0c8f6ee4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_12c [4];
  undefined4 uStack_128;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_74 [92];
  
  uStack_80 = 0x2ce03ea0;
  uStack_7c = 0x2ccd448c;
  FUN_0ca4ef40(6,0,0x2ccd31e8,0x2ccd3170);
  iVar1 = FUN_0c54c948(0x2ccd44bc,0);
  if (iVar1 != 0) {
    iRam20118ac8 = FUN_0c8f62c0();
  }
  if (iRam20118ac8 == 0) {
    func_0x0c596e18(auStack_74,0,0x5c);
    iRam20118ac8 = FUN_0c8f6188(0,auStack_74);
    if (iRam20118ac8 == 0) {
      uStack_80 = 0x2ce03ea0;
      uStack_7c = 0x2ccd448c;
      FUN_0ca4ef40(6,0,0x2ccd322c,0x2ccd3170);
      return;
    }
    FUN_0c8f634c(iRam20118ac8,0x2ccd448c);
    uVar2 = FUN_0c8f633c(iRam20118ac8);
    FUN_0c54c84c(0x2ccd44bc,uVar2);
  }
  FUN_0c8f6360(iRam20118ac8,0);
  func_0x0c596e18(auStack_12c,0,0x114);
  auStack_12c[0] = 2;
  uStack_128 = 0x2ce0a778;
  FUN_0c8ee16c(auStack_12c,0,0xc8f6e69,0);
  return;
}


