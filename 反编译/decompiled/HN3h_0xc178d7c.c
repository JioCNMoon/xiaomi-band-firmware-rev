/* HN3h @ 0xc178d7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HN3h(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  
  param_1[5] = unaff_r4;
  uVar1 = _DAT_0c178dc0;
  *param_1 = unaff_r6;
  param_1[7] = uVar1;
  uVar1 = uRam0c178dc4;
  param_1[10] = param_4;
  param_1[6] = uVar1;
  uVar1 = uRam0c178dc8;
  *(char *)(param_1 + 0x11e) = (char)param_3;
  param_1[8] = uVar1;
  uVar1 = uRam0c178dcc;
  param_1[0x12d] = param_3;
  param_1[0xb] = uVar1;
  param_1[299] = unaff_r5;
  param_1[300] = param_2;
  return;
}

