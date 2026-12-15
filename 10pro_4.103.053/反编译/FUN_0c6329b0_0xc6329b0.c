// FUN_0c6329b0 @ 0xc6329b0  (thumb)

void FUN_0c6329b0(void)

{
  int iVar1;
  
  if (iRam20106708 != 0) {
    iVar1 = FUN_0c633804();
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x4c))(iVar1,3);
    }
    if (iRam20106708 != 0) {
      func_0x0c596b38();
    }
    iRam20106708 = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4fd90,0x2cc4e0d8,0x2cdc8134);
  return;
}


