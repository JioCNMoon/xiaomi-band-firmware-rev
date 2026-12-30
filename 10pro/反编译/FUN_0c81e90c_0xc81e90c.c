// FUN_0c81e90c @ 0xc81e90c  (thumb)

void FUN_0c81e90c(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  FUN_0c688864();
  if ((int)((uint)*(byte *)(unaff_r6 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r8 + 8),*(uint *)(unaff_r6 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  iVar1 = *(int *)(unaff_r5 + 0x1c);
  if (iVar1 != 0) {
    *(int *)(unaff_r5 + 0x20) = iVar1;
    FUN_0c688864(iVar1,*(int *)(unaff_r5 + 0x24) - iVar1);
  }
  if ((int)((uint)*(byte *)(unaff_r5 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x18),*(uint *)(unaff_r5 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  iVar1 = *(int *)(unaff_r4 + 0x1c);
  if (iVar1 != 0) {
    *(int *)(unaff_r4 + 0x20) = iVar1;
    FUN_0c688864(iVar1,*(int *)(unaff_r4 + 0x24) - iVar1);
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f)) {
    FUN_0c688864();
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r4 + 0x18),*(uint *)(unaff_r4 + 0x10) & 0xfffffffe);
  FUN_0c688864();
  return;
}


