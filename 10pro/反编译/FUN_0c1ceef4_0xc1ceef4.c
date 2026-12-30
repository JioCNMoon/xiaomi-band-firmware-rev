// FUN_0c1ceef4 @ 0xc1ceef4  (thumb)

undefined8 FUN_0c1ceef4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *in_stack_00000004;
  int in_stack_00000008;
  undefined1 auStack_48 [36];
  
  piVar4 = *(int **)in_stack_00000004;
  uVar7 = *in_stack_00000004;
  uVar5 = *(undefined4 *)(in_stack_00000004 + 2);
  uVar6 = *(undefined4 *)((int)in_stack_00000004 + 0x14);
  if (*(int *)((int)in_stack_00000004 + 4) != -1) {
    uVar7 = ActResBP(param_1,0x2cb3bc8c);
    return uVar7;
  }
  iVar1 = FUN_0c1bea80(param_1,param_2,*(undefined4 *)(in_stack_00000004 + 1),
             *(undefined4 *)((int)in_stack_00000004 + 0xc));
  if (iVar1 != 0) {
    uVar8 = FUN_0c1ceb10(param_1,auStack_48,uVar5,uVar6);
    if ((int)uVar8 < 0) {
      if ((0xd3 < iVar1) &&
         (piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar1 * 4),
         iVar1 = *piVar4 + -1, *piVar4 = iVar1, iVar1 < 1)) {
        FUN_0c1b3ab0();
      }
    }
    else {
      iVar2 = FUN_0c1c86a8(param_1,(int)((ulonglong)uVar8 >> 0x20),piVar4,0xffffffff,iVar1);
      FUN_0c1b8b74(param_1,auStack_48);
      if ((0xd3 < iVar1) &&
         (piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar1 * 4),
         iVar1 = *piVar3 + -1, *piVar3 = iVar1, iVar1 < 1)) {
        FUN_0c1b3ab0();
      }
      if (-1 < iVar2) {
        if (in_stack_00000008 == 0) {
          *piVar4 = *piVar4 + 1;
          return uVar7;
        }
        if (iVar2 != 0) {
          return 0x100000001;
        }
        return 0x100000000;
      }
    }
  }
  return 0x600000000;
}


