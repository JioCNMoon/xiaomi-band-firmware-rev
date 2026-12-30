// FUN_0c24252c @ 0xc24252c  (thumb)

void FUN_0c24252c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c3c88cc();
  if (iVar1 == 0) {
    iVar2 = 0;
    uRam200cbf06 = (char)iVar1;
  }
  else if (iVar1 == 2) {
    iVar2 = 1;
    uRam200cbf06 = (char)iVar1;
  }
  else if (iVar1 == 1) {
    uRam200cbf06 = 1;
    iVar2 = 2;
  }
  else {
    iVar2 = 0;
  }
  if (iRam200cc148 == 0) {
    uVar3 = 0x2c75d60e;
  }
  else {
    iVar1 = *(int *)(iRam200cc148 + (iVar2 + 2) * 4);
    if (iVar1 == 0) {
      uVar3 = 0x2c6a9ae2;
    }
    else {
      if (*(int *)(iVar1 + 0x60) != 0) {
        FUN_0c3be240();
        return;
      }
      uVar3 = 0x2c661f8e;
    }
  }
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6aba64,uVar3);
  return;
}


