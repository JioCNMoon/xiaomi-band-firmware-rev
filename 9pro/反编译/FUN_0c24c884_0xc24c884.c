// FUN_0c24c884 @ 0xc24c884  (thumb)

void FUN_0c24c884(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = (uint)bRam200cc5a9;
  if (uVar1 != 0) {
    uVar1 = uVar1 - 1 & 0xff;
    if (uVar1 < 4) {
      uVar1 = (uint)*(char *)(uVar1 + 0x2c6ad6d4);
    }
    else {
      uVar1 = 0;
    }
  }
  if (iRam200cc888 == 0) {
    uVar2 = 0x2c75d60e;
  }
  else {
    iVar3 = *(int *)(iRam200cc888 + (uVar1 + 2) * 4);
    if (iVar3 == 0) {
      uVar2 = 0x2c6a9ae2;
    }
    else {
      if (*(int *)(iVar3 + 0x60) != 0) {
        FUN_0c3be240();
        return;
      }
      uVar2 = 0x2c661f8e;
    }
  }
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ada50,uVar2);
  return;
}


