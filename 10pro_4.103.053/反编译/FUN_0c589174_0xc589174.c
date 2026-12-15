// FUN_0c589174 @ 0xc589174  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c922dfa) */

void FUN_0c589174(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x15,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x17,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x19,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x25,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x29,0);
  uVar1 = *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e4);
  if (uVar1 - 4 < 2) {
    FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,2,0);
    FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x11,0);
    FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x1d,0);
    uVar1 = *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e4);
  }
  iVar2 = FUN_0c924c18(uVar1 & 0xffff,0xe);
  if (iVar2 == 0) {
    FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x16,0);
    FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x2d,0);
    FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x31,0);
  }
  iVar2 = FUN_0c924c18(*(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e4),2);
  if (iVar2 == 0) {
    FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,9,0);
  }
  iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
  iVar2 = FUN_0c561768(*(undefined4 *)(iVar3 + 0x6e4));
  if (iVar2 != 0) {
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    FUN_0c922dd8(*(int *)(iVar2 + 0xc4) + 1,2,0,iVar2,iVar3,unaff_r4,unaff_r7,in_lr);
    FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x11,0);
    FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x1d,0);
    FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,9,0);
    FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x16,0);
    FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x2d,0);
    iVar2 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4);
    *(byte *)(iVar2 + 7) = *(byte *)(iVar2 + 7) & 0xbf;
    return;
  }
  return;
}


