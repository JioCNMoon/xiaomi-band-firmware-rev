// FUN_0c24de1c @ 0xc24de1c  (thumb)

void FUN_0c24de1c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (cRam200cc6bc == '\0') {
    iVar1 = 1;
  }
  else {
    iVar1 = (uint)(cRam200cc6bc == '\x01') * 2;
  }
  if (iRam200cc864 == 0) {
    uVar2 = 0x2c75d60e;
  }
  else {
    iVar1 = *(int *)(iRam200cc864 + (iVar1 + 2) * 4);
    if (iVar1 == 0) {
      uVar2 = 0x2c6a9ae2;
    }
    else {
      if (*(int *)(iVar1 + 0x60) != 0) {
        FUN_0c3be240();
        return;
      }
      uVar2 = 0x2c661f8e;
    }
  }
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6adc00,uVar2);
  return;
}


