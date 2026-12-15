// FUN_0c699f28 @ 0xc699f28  (thumb)

void FUN_0c699f28(void)

{
  int iVar1;
  
  iVar1 = iRam20108b40;
  if (iRam20108b40 == 0) {
    return;
  }
  if (iRam20108b40 != 0) {
    if (*(int *)(iRam20108b40 + 200) != 0) {
      FUN_0c8ee588();
      *(undefined4 *)(iVar1 + 200) = 0;
    }
    return;
  }
  return;
}


