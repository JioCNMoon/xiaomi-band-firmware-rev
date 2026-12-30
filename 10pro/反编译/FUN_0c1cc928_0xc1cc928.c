// FUN_0c1cc928 @ 0xc1cc928  (thumb)

void FUN_0c1cc928(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  *(undefined4 *)(unaff_r4 + 4) = 1;
  if (0xfffffff4 < (uint)unaff_r7[1]) {
    iVar1 = *(int *)*unaff_r7 + -1;
    *(int *)*unaff_r7 = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
    }
  }
  if (0xfffffff4 < (uint)unaff_r7[3]) {
    iVar1 = *(int *)unaff_r7[2] + -1;
    *(int *)unaff_r7[2] = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
    }
  }
  return;
}


