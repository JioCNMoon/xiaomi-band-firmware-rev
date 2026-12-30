// FUN_0c81eba0 @ 0xc81eba0  (thumb)

void FUN_0c81eba0(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  undefined4 unaff_r9;
  
  if (*unaff_r6 != 0) {
    FUN_0c81e5f8();
  }
  if (unaff_r6[1] != 0) {
    FUN_0c81e5f8();
  }
  iVar1 = unaff_r6[7];
  if (iVar1 != 0) {
    unaff_r6[8] = iVar1;
    FUN_0c688864(iVar1,unaff_r6[9] - iVar1);
  }
  if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
    FUN_0c688864(unaff_r6[6],unaff_r6[4] & 0xfffffffe);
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
  if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0x18),*(uint *)(unaff_r4 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  piVar2 = *(int **)(unaff_r8 + 0x20);
  *(undefined4 *)(unaff_r8 + 0x28) = 0;
  *(undefined4 *)(unaff_r8 + 0x2c) = 0;
  *(undefined4 *)(unaff_r8 + 0x24) = unaff_r9;
  *(undefined4 *)(unaff_r8 + 0x20) = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  return;
}


