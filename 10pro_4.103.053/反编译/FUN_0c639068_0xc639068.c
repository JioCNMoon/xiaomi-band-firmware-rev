// FUN_0c639068 @ 0xc639068  (thumb)

void FUN_0c639068(void)

{
  int iVar1;
  
  if (iRam20106750 != 0) {
    iVar1 = FUN_0c633804();
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x4c))(iVar1,8);
    }
    if (*(int *)(iRam20106750 + 0x10) != 0) {
      FUN_0c278508(*(int *)(iRam20106750 + 0x10),0xc638911);
      iVar1 = iRam20106750;
      *(undefined4 *)(iRam20106750 + 0x10) = 0;
      *(undefined1 *)(iVar1 + 0xe) = 0;
    }
    func_0x0c596b38();
    iRam20106750 = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc51198,0x2cc4e0d8,0x2cdc8f2c);
  return;
}


