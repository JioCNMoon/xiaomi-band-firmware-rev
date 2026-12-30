// FUN_0c3934d4 @ 0xc3934d4  (thumb)

void FUN_0c3934d4(int *param_1)

{
  byte *pbVar1;
  
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 4) = 0x11;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 6) = 2;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 7) = 4;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 8) = 2;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x84) = 1;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x96) = 3;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc);
  *pbVar1 = *pbVar1 & 0xf;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0);
  *pbVar1 = *pbVar1 & 0xf;
  FUN_0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,8,0);
  FUN_0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,9,0);
  FUN_0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0xd,0);
  return;
}


