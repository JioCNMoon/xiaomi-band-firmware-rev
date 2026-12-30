// FUN_0c626998 @ 0xc626998  (thumb)

undefined4
FUN_0c626998(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *param_2 = param_4;
  param_2[1] = unaff_r4;
  param_2[2] = unaff_r5;
  param_2[3] = unaff_r6;
  param_2[4] = unaff_r7;
  iVar1 = unaff_r4 - (int)(param_2 + 5);
  FUN_0c60c344(param_1,1,param_3,iVar1,iVar1,unaff_r4 ^ (uint)(param_2 + 5));
  FUN_0c687550();
  FUN_0c609da0(param_1);
  return 1;
}


