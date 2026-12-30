// FUN_0c760398 @ 0xc760398  (thumb)

void FUN_0c760398(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  status_init(unaff_r4 + -4);
  iVar1 = *(int *)(*(int *)*unaff_r6 + 0x28);
  if (iVar1 != 0) {
    do {
      if (*(short *)(iVar1 + 6) == *(short *)(*(int *)(unaff_r7 + 4) + 6)) {
        return;
      }
      iVar1 = *(int *)(iVar1 + -4);
    } while (iVar1 != 0);
  }
  FUN_0c7601c8(*(int *)(unaff_r7 + 4));
  return;
}


