// FUN_0c699ff8 @ 0xc699ff8  (thumb)

void FUN_0c699ff8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = iRam20108b40;
  if (iRam20108b40 != 0) {
    iVar3 = *(int *)(iRam20108b40 + 0x140);
    *(int *)(iRam20108b40 + 0x140) = iVar3 + 1;
    if (iVar3 < 1) {
      if (iVar1 == 0) {
        return;
      }
      if (*(int *)(iVar1 + 0xb8) != 0) {
        return;
      }
      uVar2 = FUN_0c8ee498(0x2ce0685c,0xc698fa1,iVar1,0,iVar3);
      *(undefined4 *)(iVar1 + 0xb8) = uVar2;
      return;
    }
  }
  return;
}


