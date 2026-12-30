// FUN_0c1ea9f0 @ 0xc1ea9f0  (thumb)

ulonglong FUN_0c1ea9f0(int param_1)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined4 *in_stack_00000004;
  undefined4 *in_stack_0000000c;
  
  piVar6 = (int *)*in_stack_00000004;
  uVar5 = in_stack_00000004[1];
  if (0xfffffff4 < uVar5) {
    *piVar6 = *piVar6 + 1;
  }
  if (0xfffffff4 < (uint)in_stack_0000000c[1]) {
    *(int *)*in_stack_0000000c = *(int *)*in_stack_0000000c + 1;
  }
  FUN_0c1b9610(param_1);
  uVar7 = FUN_0c1e167c(param_1,1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                       *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),1);
  iVar4 = (int)(uVar7 >> 0x20);
  piVar1 = (int *)uVar7;
  if (iVar4 == 6) {
    if ((0xfffffff4 < uVar5) && (iVar4 = *piVar6, *piVar6 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piVar6,uVar5);
    }
    return uVar7;
  }
  uVar8 = FUN_0c1c86a8(param_1,iVar4,piVar1,iVar4,0x42);
  uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if ((0xfffffff4 < uVar5) && (iVar3 = *piVar6, *piVar6 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar2,piVar6,uVar5);
    uVar2 = extraout_r1;
  }
  if (-1 < (int)uVar8) {
    uVar8 = FUN_0c1c86a8(param_1,0x2707,piVar1,iVar4,0x6b);
    uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if (-1 < (int)uVar8) {
      return uVar7;
    }
  }
  if ((0xfffffff4ffffffff < uVar7) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar2,piVar1,iVar4);
  }
  return 0;
}


