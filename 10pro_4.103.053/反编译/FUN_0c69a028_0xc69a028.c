// FUN_0c69a028 @ 0xc69a028  (thumb)

void FUN_0c69a028(void)

{
  int iVar1;
  
  iVar1 = iRam20108b40;
  if (iRam20108b40 == 0) {
    return;
  }
  if (iRam20108b40 != 0) {
    if (*(int *)(iRam20108b40 + 0xb0) != 0) {
      FUN_0c8ee588();
      *(undefined4 *)(iVar1 + 0xb0) = 0;
    }
    return;
  }
  return;
}


