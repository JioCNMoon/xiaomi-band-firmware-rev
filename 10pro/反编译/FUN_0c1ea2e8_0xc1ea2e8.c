// FUN_0c1ea2e8 @ 0xc1ea2e8  (thumb)

undefined8 FUN_0c1ea2e8(void)

{
  undefined4 extraout_r1;
  int *piVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r11;
  
  FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  if (0xfffffff4 < *(uint *)(unaff_r7 + 8)) {
    piVar1 = *(int **)(unaff_r7 + 0x14);
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1,piVar1,
                   *(undefined4 *)(unaff_r7 + 0x18));
    }
  }
  if ((0xfffffff4 < unaff_r11) && (iVar2 = *unaff_r6, *unaff_r6 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  return 0x600000000;
}


