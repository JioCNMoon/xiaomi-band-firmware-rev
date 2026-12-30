// FUN_0c38dac8 @ 0xc38dac8  (thumb)

void FUN_0c38dac8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 4) = 0x15;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 6) = 3;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 7) = 6;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 8) = 2;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x84) = 4;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x96) = 8;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc);
  *pbVar1 = *pbVar1 & 0xf;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0);
  *pbVar1 = *pbVar1 & 0xf;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 0xa3) = 0;
  iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  if (*(int *)(iVar2 + 0x65c) == 0x2c6) {
    FUN_0c5fd294(*(int *)(iVar2 + 0xc0) + 1,7,0,iVar2,param_4);
    FUN_0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x20,0);
  }
  else {
    FUN_0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0xb,0,iVar2,param_4);
  }
  FUN_0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x2f,0,
               *(int *)(*param_1 + -0xc),param_4);
  return;
}


