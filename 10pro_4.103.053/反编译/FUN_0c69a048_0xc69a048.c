// FUN_0c69a048 @ 0xc69a048  (thumb)

void FUN_0c69a048(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam20108b40;
  if (iRam20108b40 == 0) {
    return;
  }
  if (iRam20108b40 != 0) {
    if (*(int *)(iRam20108b40 + 0xb0) != 0) {
      return;
    }
    uVar2 = FUN_0c8ee498(0x2ce0a7c8,0xc698f7d,iRam20108b40,0,0x20108b40);
    *(undefined4 *)(iVar1 + 0xb0) = uVar2;
    return;
  }
  return;
}


