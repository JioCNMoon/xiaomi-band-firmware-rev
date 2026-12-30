// FUN_0c24ac68 @ 0xc24ac68  (thumb)

void FUN_0c24ac68(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((iRam200cac80 != 0) && (*(int *)(iRam200cac80 + 0x14) < 1)) {
    iRam200cc948 = 0;
  }
  iRam200cc920 = iRam200cc948;
  if (cRam200b5c99 != '\0') {
    iRam200cc920 = 1;
  }
  iVar1 = iRam200cc920;
  if (iRam200cc87c == 0) {
    uVar2 = 0x2c75d60e;
  }
  else {
    iVar3 = *(int *)(iRam200cc87c + (iRam200cc920 + 2) * 4);
    if (iVar3 == 0) {
      uVar2 = 0x2c6aabf7;
    }
    else {
      if (*(int *)(iVar3 + 0x60) != 0) {
        FUN_0c3be240();
        FUN_0c06b0e8(6,0x2c6ac794,0x2c6ad4a7,0x2c6adc6e,iRam200cc948,iVar1);
        return;
      }
      uVar2 = 0x2c661f8e;
    }
  }
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6adc6e,uVar2);
  return;
}


