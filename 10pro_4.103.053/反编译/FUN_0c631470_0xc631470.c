// FUN_0c631470 @ 0xc631470  (thumb)

void FUN_0c631470(void)

{
  int iVar1;
  
  if (iRam201066f8 != 0) {
    iVar1 = FUN_0c633804();
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x4c))(iVar1,0);
    }
    if (iRam201066f8 != 0) {
      func_0x0c596b38();
    }
    iRam201066f8 = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4f8ac,0x2cc4e0d8,0x2cdc7fb8);
  return;
}


