// FUN_0c633060 @ 0xc633060  (thumb)

void FUN_0c633060(void)

{
  int iVar1;
  
  if (iRam20106728 != 0) {
    FUN_0c6337cc();
    iVar1 = FUN_0c633804();
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x4c))(iVar1,5);
    }
    if (*(int *)(iRam20106728 + 0x10) != 0) {
      FUN_0c278508(*(int *)(iRam20106728 + 0x10),0xc632a01);
      iVar1 = iRam20106728;
      *(undefined4 *)(iRam20106728 + 0x10) = 0;
      *(undefined1 *)(iVar1 + 0x14) = 0;
    }
    func_0x0c596b38();
    iRam20106728 = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4ff10,0x2cc4e0d8,0x2cdc81e0);
  return;
}


