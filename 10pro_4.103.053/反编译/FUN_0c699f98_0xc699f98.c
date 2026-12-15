// FUN_0c699f98 @ 0xc699f98  (thumb)

void FUN_0c699f98(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = iRam20108b40;
  if (iRam20108b40 != 0) {
    iVar3 = *(int *)(iRam20108b40 + 0x144);
    *(int *)(iRam20108b40 + 0x144) = iVar3 + 1;
    if (iVar3 < 1) {
      if (iVar1 == 0) {
        return;
      }
      if (*(int *)(iVar1 + 0xbc) != 0) {
        return;
      }
      uVar2 = FUN_0c8ee498(0x2ce0a7c8,0xc698fc5,iVar1,0,iVar3);
      *(undefined4 *)(iVar1 + 0xbc) = uVar2;
      return;
    }
  }
  return;
}


