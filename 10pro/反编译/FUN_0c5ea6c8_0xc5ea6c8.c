// FUN_0c5ea6c8 @ 0xc5ea6c8  (thumb)

void FUN_0c5ea6c8(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd43950);
  iVar1 = FUN_0c5e14b0();
  if (iVar1 != 8) {
    FUN_0c130d20(4,0x2cbf997c,0x2cbf71b0,0x2cd43950);
    return;
  }
  uVar2 = (uint)bRam201244f0;
  uVar3 = *(undefined4 *)(iRam201244fc + 0x48);
  FUN_0c130d20(6,0x2cbfa0d8,0x2cbf71b0,0x2cd43934,uVar2,uVar3);
  if (bRam201244f0 != 0) {
    uRam201244f9 = 1;
    return;
  }
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd43918,uVar2,uVar3);
  iVar1 = FUN_0c5e14b0();
  if (iVar1 == 8) {
    FUN_0c5ea2d8();
  }
  else {
    FUN_0c130d20(4,0x2cbf997c,0x2cbf71b0,0x2cd43918,uVar2,uVar3);
  }
  FUN_0c5e8b20(1);
  return;
}


