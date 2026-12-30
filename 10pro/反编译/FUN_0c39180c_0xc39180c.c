// FUN_0c39180c @ 0xc39180c  (thumb)

void FUN_0c39180c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  
  *(char *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 4) = (char)param_2;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 6) = 3;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 7) = 8;
  *(char *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 8) = (param_2 == 10) << 1;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x84) = 4;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x96) = 9;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc);
  *pbVar1 = *pbVar1 & 0xf;
  iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  FUN_0c5fd294(*(int *)(iVar2 + 0xbc) + 1,0x17,0,iVar2,param_4);
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0);
  *pbVar1 = *pbVar1 & 0xf;
  FUN_0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x21,0);
  FUN_0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x22,0);
  FUN_0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x23,0);
  FUN_0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x24,0);
  FUN_0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x25,0);
  FUN_0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x26,0);
  FUN_0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x27,0);
  FUN_0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x28,0);
  FUN_0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x29,0);
  FUN_0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x2a,0);
  FUN_0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x2b,0);
  FUN_0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x2c,0);
  return;
}


