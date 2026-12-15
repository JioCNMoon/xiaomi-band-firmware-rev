// FUN_0c699f48 @ 0xc699f48  (thumb)

void FUN_0c699f48(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam20108b40;
  if (iRam20108b40 == 0) {
    return;
  }
  if (iRam20108b40 != 0) {
    if (*(int *)(iRam20108b40 + 200) != 0) {
      return;
    }
    uVar2 = FUN_0c8ee498(0x2cd80e68,0xc698fe9,iRam20108b40,0,0x20108b40);
    *(undefined4 *)(iVar1 + 200) = uVar2;
    return;
  }
  return;
}


