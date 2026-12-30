// FUN_0c385050 @ 0xc385050  (thumb)

int * FUN_0c385050(int *param_1,undefined4 param_2)

{
  byte *pbVar1;
  
  FUN_0c38fd8c(param_1 + 0x24,0x2cb75940,param_2);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = 0x2cd11b5c;
  param_1[0x24] = 0x2cd11bec;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  func_0x0c4c8980((int)param_1 + 0x1f,0,0x6d);
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined1 *)(param_1[0x6a] + 4) = 0x1a;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 6) = 1;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 7) = 1;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 8) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x84) = 3;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x96) = 7;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc);
  *pbVar1 = *pbVar1 & 0xf;
  return param_1;
}


