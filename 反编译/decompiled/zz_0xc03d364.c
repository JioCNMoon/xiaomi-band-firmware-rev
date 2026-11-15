/* zz @ 0xc03d364 */

void zz(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  
  iVar1 = unaff_r4 + param_4 * 4;
  *(undefined4 *)(*(int *)(iVar1 + 0x6f8) + *(int *)(iVar1 + 0x6ec) + 8) = unaff_r5;
  iVar1 = unaff_r4 + *(int *)(unaff_r4 + 0x700) * 4;
  *(undefined4 *)(*(int *)(iVar1 + 0x6f8) + *(int *)(iVar1 + 0x6ec) + 0xc) = param_1;
  iVar1 = unaff_r4 + *(int *)(unaff_r4 + 0x700) * 4;
  *(int *)(iVar1 + 0x6f8) = *(int *)(iVar1 + 0x6f8) + 0x10;
  return;
}

