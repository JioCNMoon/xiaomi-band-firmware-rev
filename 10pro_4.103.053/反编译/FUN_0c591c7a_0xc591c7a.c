// FUN_0c591c7a @ 0xc591c7a  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c922dfa) */

void FUN_0c591c7a(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined1 uVar4;
  undefined4 in_lr;
  undefined4 uVar5;
  
  uVar5 = in_lr;
  if (param_4 != 10) {
    uVar5 = 0;
  }
  uVar4 = (undefined1)uVar5;
  if (param_4 == 10) {
    uVar4 = 3;
  }
  *(char *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 4) = (char)param_4;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 6) = 3;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 7) = 8;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 8) = uVar4;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x8c) = 4;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x9e) = 9;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4);
  *pbVar1 = *pbVar1 & 0xf;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 200);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 200);
  *pbVar1 = *pbVar1 & 0xf;
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0xf);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x10,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x11,0);
  iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
  FUN_0c922dd8(*(int *)(iVar3 + 0xc4) + 1,0x12,0);
  iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  FUN_0c922dd8(*(int *)(iVar2 + 200) + 1,0x21,0,iVar2,iVar3,unaff_r4,unaff_r7,in_lr);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x22,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x23,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x24,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x25,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x26,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x27,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x28,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x29,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x2a,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x2b,0);
  iVar2 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200);
  *(byte *)(iVar2 + 6) = *(byte *)(iVar2 + 6) & 0xf7;
  return;
}


