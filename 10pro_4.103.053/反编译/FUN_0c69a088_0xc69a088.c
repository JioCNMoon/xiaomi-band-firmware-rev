// FUN_0c69a088 @ 0xc69a088  (thumb)

void FUN_0c69a088(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam20108b40;
  if (iRam20108b40 == 0) {
    return;
  }
  if (iRam20108b40 != 0) {
    if (*(int *)(iRam20108b40 + 0xa8) != 0) {
      return;
    }
    uVar2 = FUN_0c8ee498(0x2cd80e50,0xc698f59,iRam20108b40,0,0x20108b40);
    *(undefined4 *)(iVar1 + 0xa8) = uVar2;
    return;
  }
  return;
}


