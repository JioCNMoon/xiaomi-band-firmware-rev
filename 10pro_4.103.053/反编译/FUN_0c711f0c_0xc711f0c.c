// FUN_0c711f0c @ 0xc711f0c  (thumb)

void FUN_0c711f0c(void)

{
  int iVar1;
  
  iVar1 = iRam2010a30c;
  if (iRam2010a30c != 0) {
    if (*(int *)(iRam2010a30c + 0x40) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar1 + 0x40) = 0;
    }
    iVar1 = iRam2010a30c;
    if (*(int *)(iRam2010a30c + 0x24) != 0) {
      FUN_0c5f7f48();
      iVar1 = iRam2010a30c;
      *(undefined4 *)(iRam2010a30c + 0x24) = 0;
    }
    if (*(int *)(iVar1 + 0x44) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar1 + 0x44) = 0;
      iVar1 = iRam2010a30c;
    }
    if ((*(int *)(iVar1 + 0x28) == 0) || (FUN_0c711ef4(), iVar1 = iRam2010a30c, iRam2010a30c != 0))
    {
      func_0x0c596b38(iVar1);
    }
    iRam2010a30c = 0;
    return;
  }
  return;
}


