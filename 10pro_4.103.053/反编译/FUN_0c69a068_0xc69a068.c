// FUN_0c69a068 @ 0xc69a068  (thumb)

void FUN_0c69a068(void)

{
  int iVar1;
  
  iVar1 = iRam20108b40;
  if (iRam20108b40 == 0) {
    return;
  }
  if (iRam20108b40 != 0) {
    if (*(int *)(iRam20108b40 + 0xa8) != 0) {
      FUN_0c8ee588();
      *(undefined4 *)(iVar1 + 0xa8) = 0;
    }
    return;
  }
  return;
}


