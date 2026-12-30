// FUN_0c0cb5a4 @ 0xc0cb5a4  (thumb)

void FUN_0c0cb5a4(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  
  FUN_0c0cb33c();
  *(int *)(unaff_r7 + 0x18) = unaff_r9 * unaff_r8;
  for (; iVar1 = *(int *)(unaff_r4 + 0x7c), unaff_r5 != unaff_r11; unaff_r5 = unaff_r5 + iVar1) {
    if (iVar1 != 0) {
      iVar2 = *(int *)(unaff_r7 + 0x18);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + unaff_r9;
      *(int *)(*(int *)(unaff_r4 + 0x7c) + 8) = *(int *)(*(int *)(unaff_r4 + 0x7c) + 8) + iVar2;
    }
    iVar1 = *(int *)(unaff_r7 + 0x1c);
    FUN_0c0cb33c();
  }
  if (iVar1 != 0) {
    iVar2 = *(int *)(unaff_r7 + 8) + -0x100 + unaff_r6;
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    *(int *)(*(int *)(unaff_r4 + 0x7c) + 8) =
         iVar2 * unaff_r8 + *(int *)(*(int *)(unaff_r4 + 0x7c) + 8);
  }
  *(undefined4 *)(unaff_r4 + 0x90) = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r4 + 0x94) = *(undefined4 *)(unaff_r7 + 0x14);
  return;
}


