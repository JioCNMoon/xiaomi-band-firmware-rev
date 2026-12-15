// FUN_0c699fc8 @ 0xc699fc8  (thumb)

void FUN_0c699fc8(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam20108b40;
  if ((iRam20108b40 != 0) && (0 < *(int *)(iRam20108b40 + 0x140))) {
    iVar2 = *(int *)(iRam20108b40 + 0x140) + -1;
    *(int *)(iRam20108b40 + 0x140) = iVar2;
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0xb8) != 0) {
          FUN_0c8ee588();
          *(undefined4 *)(iVar1 + 0xb8) = 0;
        }
        return;
      }
      return;
    }
  }
  return;
}


