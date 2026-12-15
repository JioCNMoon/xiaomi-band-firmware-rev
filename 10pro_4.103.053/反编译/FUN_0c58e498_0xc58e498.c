// FUN_0c58e498 @ 0xc58e498  (thumb)

int * FUN_0c58e498(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  
  FUN_0c58f218(param_1 + 100,0x2cc41694,param_2,param_4,param_4);
  *param_1 = 0x2cdbd5c4;
  param_1[100] = 0x2cdbd688;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined4 *)((int)param_1 + 0x1e) = 0;
  *(undefined4 *)((int)param_1 + 0x22) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  func_0x0c596e18(param_1 + 10,0,0x7f);
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *(undefined4 *)((int)param_1 + 0xa7) = 0;
  *(undefined1 *)((int)param_1 + 0xab) = 0;
  func_0x0c596e18(param_1 + 0x30,0,200);
  param_1[0x62] = 0;
  param_1[99] = 0;
  *(undefined1 *)(param_1[199] + 4) = 0x15;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 6) = 4;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 7) = 6;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 8) = 3;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x8c) = 4;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x9e) = 8;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4);
  *pbVar1 = *pbVar1 & 0xf;
  param_1[8] = 0xffff;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 200);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 200);
  *pbVar1 = *pbVar1 & 0xf;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 0xa7) = 0;
  FUN_0c58e414(param_1,*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e4));
  return param_1;
}


