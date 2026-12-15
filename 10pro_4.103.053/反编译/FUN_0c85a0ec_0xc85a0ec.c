// FUN_0c85a0ec @ 0xc85a0ec  (thumb)

void FUN_0c85a0ec(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2ccbe2dc,0x2ccbe0f8,0x2cdf63c4);
  if (iRam20116644 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf63c4,0x2ccbe24c);
  }
  else {
    iVar1 = iRam20116644;
    if (*(int *)(iRam20116644 + 0x1c) != 0) {
      func_0x0c596ec8();
      iVar1 = iRam20116644;
      *(undefined4 *)(iRam20116644 + 0x1c) = 0;
    }
    if (*(int *)(iVar1 + 0x20) != 0) {
      func_0x0c596ec8();
      iVar1 = iRam20116644;
      *(undefined4 *)(iRam20116644 + 0x20) = 0;
    }
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  return;
}


