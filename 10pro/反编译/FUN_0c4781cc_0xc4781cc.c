// FUN_0c4781cc @ 0xc4781cc  (FUN_0c3a2658)

void FUN_0c4781cc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_d0 [8];
  undefined1 uStack_c8;
  
  iRam201113d0 = iRam201113d0 + -1;
  func_0x0c130d20(4,0x2cba2a38,0x2cba48a8,0x2cd22f9c,iRam201113d0);
  iVar1 = iRam201113d0;
  if ((iRam201113d0 == 0) && (iRam201113d4 != 0)) {
    func_0x0c9e5108();
    iRam201113d4 = iVar1;
    func_0x0c4c8980(auStack_d0,0,0xc0);
    auStack_d0[0] = 5;
    uStack_c8 = 0x18;
    uVar2 = FUN_0c403e60(auStack_d0);
    func_0x0c130d20(6,0x2cba2a24,0x2cba2a10,0x2cd22fbc,uVar2);
    func_0x0c130d20(4,0x2cba2a70,0x2cba48a8,0x2cd22f9c);
  }
  return;
}


