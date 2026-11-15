/* vg_font_destroy @ 0xc21d7cc */

void vg_font_destroy(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  do {
    unaff_r4 = unaff_r4 | param_4[2];
    *(uint *)(unaff_r7 + 8) = unaff_r4;
    param_4 = (int *)*param_4;
  } while ((int *)param_2 != param_4);
  iVar1 = *(int *)(unaff_r5 + 0x24);
  if (-1 < iVar1) {
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 4);
    func_0x0c10f6d4(iVar1,3,*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 8);
  }
  return;
}

