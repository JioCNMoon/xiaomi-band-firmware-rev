/* lf @ 0xc28664a */

void lf(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 0x220);
  *(int *)(unaff_r5 + 0x2fc) = unaff_r4;
  *(undefined4 *)(unaff_r5 + 0x24c) = uVar1;
  return;
}

