/* TH @ 0xc03d5d8 */

void TH(void)

{
  int in_r3;
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  uint unaff_r6;
  
  iVar1 = unaff_r4 + in_r3 * 4;
  *(uint *)(*(int *)(iVar1 + 0x6ec) + *(int *)(iVar1 + 0x6f8)) = unaff_r6 | 0x10000;
  iVar1 = unaff_r4 + *(int *)(unaff_r4 + 0x700) * 4;
  *(undefined4 *)(*(int *)(iVar1 + 0x6f8) + *(int *)(iVar1 + 0x6ec) + 4) = unaff_r5;
  iVar1 = unaff_r4 + *(int *)(unaff_r4 + 0x700) * 4;
  *(int *)(iVar1 + 0x6f8) = *(int *)(iVar1 + 0x6f8) + 8;
  return;
}

