// FUN_0c760540 @ 0xc760540  (thumb)

void FUN_0c760540(void)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r8;
  
  iVar1 = *(int *)(*unaff_r8 + 0x28);
  if (iVar1 != 0) {
    do {
      if (*(short *)(iVar1 + 6) == *(short *)(unaff_r4 + 6)) {
        return;
      }
      iVar1 = *(int *)(iVar1 + -4);
    } while (iVar1 != 0);
  }
  FUN_0c7601c8();
  return;
}


