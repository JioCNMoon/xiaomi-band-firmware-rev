// FUN_0c7f37d4 @ 0xc7f37d4  (thumb)

void FUN_0c7f37d4(void)

{
  int iVar1;
  undefined1 auStack_e0 [8];
  undefined2 uStack_d8;
  
  iVar1 = iRam200e7b34;
  FUN_0ca4ef40(6,0,0x2cca7048,0x2cca65c0,0x2cde9638,iRam200e7b34);
  if (0 < iRam200e7b34) {
    iRam200e7b34 = iRam200e7b34 + -1;
    if (iRam200e7b34 == 2) {
      FUN_0ca4ef40(6,0,0x2cca6fc0,0x2cca65c0,0x2cde9538,5);
      func_0x0c596e18(auStack_e0,0,200);
      auStack_e0[0] = 2;
      uStack_d8 = 0x502;
      FUN_0c903338(auStack_e0);
      return;
    }
    if (iRam200e7b34 == 1) {
      iVar1 = iRam200e7b34;
      FUN_0ca4ef40(6,0,0x2cca6fc0,0x2cca65c0,0x2cde9538,1);
      func_0x0c596e18(auStack_e0,0,200);
      uStack_d8 = 0x102;
      auStack_e0[0] = 2;
      FUN_0c903338(auStack_e0);
      if (iRam20113d30 == 0) {
        return;
      }
      FUN_0ca4ef40(6,0,0x2cca6fec,0x2cca65c0,0x2cde9520,iVar1);
      FUN_0c8ee588(iRam20113d30);
      iRam20113d30 = 0;
      return;
    }
  }
  if (iRam200e7b34 == 0) {
    iRam200e7b34 = 0x19;
    if (iRam20113d30 == 0) {
      FUN_0ca4ef40(6,0,0x2cca706c,0x2cca65c0,0x2cde9568,iVar1);
      iRam20113d30 = FUN_0c8ee548(0x2ce0a750,1,0xc7f2b4d,0);
    }
    FUN_0ca4ef40(6,0,0x2cca6fc0,0x2cca65c0,0x2cde9538,0);
    func_0x0c596e18(auStack_e0,0,200);
    auStack_e0[0] = 2;
    uStack_d8 = CONCAT11(uStack_d8._1_1_,2);
    FUN_0c903338(auStack_e0);
  }
  return;
}


