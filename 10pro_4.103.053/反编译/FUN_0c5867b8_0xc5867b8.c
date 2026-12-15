// FUN_0c5867b8 @ 0xc5867b8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c922dfa) */

void FUN_0c5867b8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 4) = 0x17;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 6) = 6;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 7) = 8;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 8) = 3;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x8c) = 4;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x9e) = 9;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4);
  *pbVar1 = *pbVar1 & 0xf;
  iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  FUN_0c922dd8(*(int *)(iVar2 + 0xc4) + 1,2,0,iVar2,param_4);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x15,0);
  iVar2 = FUN_0c924c18(*(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e4),2);
  if (iVar2 == 0) {
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    FUN_0c922dd8(*(int *)(iVar2 + 0xc4) + 1,9,0,iVar2,param_4);
  }
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 200);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 200);
  *pbVar1 = *pbVar1 & 0xf;
  *(undefined1 *)((int)param_1 + 0x103) = 0;
  *(undefined1 *)((int)param_1 + 0x101) = 0xff;
  *(undefined1 *)((int)param_1 + 0x102) = 0xff;
  *(undefined1 *)(param_1 + 0x41) = 0;
  iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  FUN_0c922dd8(*(int *)(iVar2 + 200) + 1,0x1a,0,iVar2,param_4);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,4,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x1c,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x30,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x31,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x33,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x34,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x35,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x36,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x38,0);
  iVar2 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200);
  *(byte *)(iVar2 + 8) = *(byte *)(iVar2 + 8) & 0xbf;
  return;
}


