// FUN_0c63210c @ 0xc63210c  (thumb)

void FUN_0c63210c(void)

{
  int iVar1;
  
  iVar1 = iRam20106704;
  if (iRam20106704 != 0) {
    if (*(int *)(iRam20106704 + 0xac) != 0) {
      FUN_0ca4ef40(6,0,0x2cc4fb5c,0x2cc4e0d8,0x2cdc8054,*(int *)(iRam20106704 + 0xac));
      func_0x0c596ec8(*(undefined4 *)(iVar1 + 0xac));
      *(undefined4 *)(iVar1 + 0xac) = 0;
    }
    iVar1 = iRam20106704;
    if (*(int *)(iRam20106704 + 0xb0) != 0) {
      FUN_0c278508(*(int *)(iRam20106704 + 0xb0),0xc631511);
      iVar1 = iRam20106704;
      *(undefined4 *)(iRam20106704 + 0xb0) = 0;
    }
    func_0x0c596b38(iVar1);
  }
  iRam20106704 = 0;
  return;
}


