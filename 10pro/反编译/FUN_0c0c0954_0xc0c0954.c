// FUN_0c0c0954 @ 0xc0c0954  (thumb)

void FUN_0c0c0954(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 0xdc) = in_r3;
  *(undefined4 *)(unaff_r7 + 8) = in_r3;
  iVar1 = FUN_0c077b80();
  *(int *)(unaff_r7 + 0xc) = iVar1 + unaff_r5 * 2;
  iVar1 = FUN_0c077b94();
  if (*(int *)(unaff_r7 + 0xc) < iVar1 + *(int *)(unaff_r7 + 8) * 2) {
    iVar1 = FUN_0c077b80();
    iVar1 = unaff_r5 * 2 + iVar1;
  }
  else {
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 8) << 1;
    iVar1 = FUN_0c077b94();
    iVar1 = *(int *)(unaff_r7 + 0xc) + iVar1;
  }
  if (unaff_r4 < unaff_r11) {
    unaff_r4 = unaff_r11;
  }
  if (unaff_r4 < unaff_r10) {
    unaff_r4 = unaff_r10;
  }
  if (unaff_r4 < unaff_r9) {
    iVar1 = (iVar1 >> 1) + unaff_r9;
  }
  else {
    iVar1 = (iVar1 >> 1) + unaff_r4;
  }
  iVar2 = FUN_0c077214();
  iVar2 = iVar1 + 2 + iVar2;
  piVar3 = (int *)func_0x0c0c7ff0();
  if (iVar2 < *piVar3) {
    iVar2 = *piVar3;
  }
  *piVar3 = iVar2;
  return;
}


