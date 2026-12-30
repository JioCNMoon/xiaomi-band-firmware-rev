// FUN_0c46dba8 @ 0xc46dba8  (thumb)

void FUN_0c46dba8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  ushort unaff_r8;
  int unaff_r10;
  
  param_1[4] = param_1 + 4;
  param_1[5] = param_1 + 4;
  param_1[8] = 0x80000000;
  puVar1 = param_1 + 2;
  param_1[2] = puVar1;
  param_1[3] = puVar1;
  *(ushort *)(param_1 + 6) = unaff_r8 & 0xfff8;
  *(undefined1 *)(param_1 + 9) = 0;
  *param_1 = *(undefined4 *)(unaff_r10 + 0x20);
  param_1[1] = unaff_r5;
  *(undefined4 **)(*(int *)(unaff_r10 + 0x20) + 4) = param_1;
  *(undefined4 **)(unaff_r10 + 0x20) = param_1;
  *unaff_r4 = param_1[2];
  unaff_r4[1] = puVar1;
  *(undefined4 **)(param_1[2] + 4) = unaff_r4;
  param_1[2] = unaff_r4;
  return;
}


