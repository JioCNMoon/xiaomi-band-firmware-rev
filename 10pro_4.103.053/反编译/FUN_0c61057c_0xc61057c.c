// FUN_0c61057c @ 0xc61057c  (thumb)

void FUN_0c61057c(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc49338,0x2cc49d08,0x2cdc6388);
  if (iRam201055ac != 0) {
    iVar1 = iRam201055ac;
    if (*(int *)(iRam201055ac + 0x18) != 0) {
      FUN_0c60f1fc();
      iVar1 = iRam201055ac;
      *(undefined4 *)(iRam201055ac + 0x18) = 0;
    }
    if (*(int *)(iVar1 + 0x14) != 0) {
      func_0x0c596b38();
      iVar1 = iRam201055ac;
      *(undefined4 *)(iRam201055ac + 0x14) = 0;
    }
    func_0x0c596b38(iVar1);
    iRam201055ac = 0;
  }
  return;
}


