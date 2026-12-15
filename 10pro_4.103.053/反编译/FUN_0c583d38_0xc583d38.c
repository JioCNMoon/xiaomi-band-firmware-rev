// FUN_0c583d38 @ 0xc583d38  (thumb)

int * FUN_0c583d38(int *param_1,undefined4 param_2)

{
  byte *pbVar1;
  
  FUN_0c58f218(param_1 + 0x20,0x2cc353f4,param_2);
  param_1[1] = 0;
  *param_1 = 0x2cdbcec4;
  param_1[0x20] = 0x2cdbcf64;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  func_0x0c596e18((int)param_1 + 0xf,0,0x6d);
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)(param_1[0x83] + 4) = 0x1a;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 6) = 1;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 7) = 1;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 8) = 0;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x8c) = 3;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x9e) = 7;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4);
  *pbVar1 = *pbVar1 & 0xf;
  return param_1;
}


