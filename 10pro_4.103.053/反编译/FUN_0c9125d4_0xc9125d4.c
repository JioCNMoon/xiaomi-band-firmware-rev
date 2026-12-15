// FUN_0c9125d4 @ 0xc9125d4  (thumb)

int FUN_0c9125d4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_118 [260];
  
  func_0x0c596e18(auStack_118,0,0x100);
  iVar1 = FUN_0c9125bc(0x2ccd6fa8);
  if ((iVar1 == 0) && (iVar1 = FUN_0c54c534(0x2ccda2ec,auStack_118), 0 < iVar1)) {
    iVar1 = FUN_0ca4803c(auStack_118);
    uVar2 = 0x2cd1a488;
    if (iVar1 == 1) {
      uVar2 = 0x2cd1b4a0;
    }
    iVar1 = func_0x0c5975d8(uVar2);
    iVar1 = FUN_0c912560(0x2ccd6fa8,uVar2,iVar1 + 1,0);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2ccda310,0x2ccda300,0x2ce06830,0x2ccd6fa8,iVar1);
      return iVar1;
    }
    FUN_0ca4ef40(6,0,0x2ccda330,0x2ccda300,0x2ce06830,0x2ccd6fa8,uVar2);
  }
  return 0;
}


