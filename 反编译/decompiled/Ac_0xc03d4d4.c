/* Ac @ 0xc03d4d4 */

undefined4 Ac(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  
  *(undefined4 *)(param_3 + param_4) = unaff_r5;
  iVar1 = unaff_r4 + *(int *)(unaff_r4 + 0x700) * 4;
  *(undefined4 *)(*(int *)(iVar1 + 0x6f8) + *(int *)(iVar1 + 0x6ec) + 4) = 0;
  iVar1 = unaff_r4 + *(int *)(unaff_r4 + 0x700) * 4;
  func_0x0c000520(*(int *)(iVar1 + 0x6f8) + 8 + *(int *)(iVar1 + 0x6ec));
  iVar1 = unaff_r4 + *(int *)(unaff_r4 + 0x700) * 4;
  *(int *)(iVar1 + 0x6f8) = *(int *)(iVar1 + 0x6f8) + 8 + unaff_r6;
  return 0;
}

