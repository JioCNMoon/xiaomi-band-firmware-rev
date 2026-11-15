/* ARGB2222 @ 0xc30dd74 */

void ARGB2222(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 8);
  *(undefined4 *)(unaff_r5 + 0xc) = *(undefined4 *)(unaff_r4 + 4);
  *(undefined4 *)(unaff_r5 + 0x10) = uVar1;
  *(undefined1 *)(unaff_r5 + 0x14) = unaff_r6;
  *(int *)(*(int *)(unaff_r4 + 0x24) + 4) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
  return;
}

