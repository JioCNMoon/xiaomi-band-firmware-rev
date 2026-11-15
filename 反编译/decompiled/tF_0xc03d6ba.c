/* tF @ 0xc03d6ba */

undefined4 tF(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int unaff_r4;
  int iVar1;
  int unaff_r5;
  
  *(undefined4 *)(*(int *)(param_4 + 0x6ec) + (param_2 + 1) * 4 + param_3) = 0x80000000;
  iVar1 = unaff_r4 + *(int *)(unaff_r4 + 0x700) * 4;
  *(int *)(iVar1 + 0x6f8) = *(int *)(iVar1 + 0x6f8) + unaff_r5;
  return 0;
}

