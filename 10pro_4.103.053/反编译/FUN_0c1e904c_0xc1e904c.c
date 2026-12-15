// FUN_0c1e904c @ 0xc1e904c  (thumb)

void FUN_0c1e904c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [132];
  uint uStack_14;
  
  iVar1 = FUN_0c1daf18();
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cbd0648,0x2cbcb8a4,0x2ccd019c,0x2cd7a5b4);
    return;
  }
  func_0x0c596e18(auStack_98,0,0x88);
  uVar2 = FUN_0c1daefc();
  iVar1 = FUN_0cab2208(uVar2,auStack_98);
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2cbd0664,0x2cbcb8a4,0x2ccd019c,0x2cd7a5b4);
    return;
  }
  if (0xf < uStack_14 >> 0x18) {
    FUN_0ca4ef40(6,0,0x2cbd068c,0x2cbcb8a4,0x2ccd019c,0x2cd7a5b4,uStack_14 >> 0x18);
    return;
  }
  uVar2 = FUN_0c1daefc();
  iVar1 = FUN_0c1dd274(uVar2,auStack_a0);
  if (iVar1 == 0) {
    return;
  }
  uVar2 = FUN_0c347c5c(auStack_a0);
  FUN_0ca4ef40(4,0,0x2cbd06ac,0x2cbcb8a4,0x2ccd019c,0x2cd7a5b4,uStack_14,uVar2);
  uVar2 = FUN_0c1d9c60();
  FUN_0c34a790(uVar2,auStack_a0);
  return;
}


