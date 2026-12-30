// FUN_0c1f5240 @ 0xc1f5240  (thumb)

int * FUN_0c1f5240(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int iVar4;
  int iVar5;
  int *piVar6;
  char in_ZR;
  ulonglong uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  int *in_stack_00000020;
  uint in_stack_00000024;
  int *in_stack_00000028;
  uint in_stack_0000002c;
  int *in_stack_0000005c;
  int in_stack_00000060;
  
  iVar3 = in_stack_00000060;
  piVar2 = in_stack_0000005c;
  if (in_ZR == '\0') {
    piVar2 = (int *)ActResBP(param_1,0x2cb3bc8c);
    return piVar2;
  }
  if ((((in_stack_00000060 == 0) && (in_stack_0000005c[1] == -1)) &&
      (*(short *)(*in_stack_0000005c + 6) == 0x2a)) && (*(int *)(*in_stack_0000005c + 0x20) != 0)) {
    uVar7 = FUN_0c1c7794();
    iVar5 = (int)(uVar7 >> 0x20);
    piVar6 = (int *)uVar7;
    if (iVar5 == 6) {
      return piVar6;
    }
    uVar8 = FUN_0c1b9850(param_1,iVar5,piVar6,iVar5);
    if ((0xfffffff4ffffffff < uVar7) && (iVar4 = *piVar6, *piVar6 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar8 >> 0x20),piVar6,iVar5);
    }
    if ((int)uVar8 != 0) {
      piVar6 = (int *)*piVar2;
      if ((uint)piVar2[1] < 0xfffffff5) {
        return piVar6;
      }
      *piVar6 = *piVar6 + 1;
      return piVar6;
    }
  }
  uVar7 = FUN_0c1f4c34(param_1,&stack0x00000020,param_3,0xffffffff);
  iVar5 = (int)(uVar7 >> 0x20);
  piVar6 = (int *)uVar7;
  piVar2 = piVar6;
  if (iVar5 != 6) {
    uVar9 = FUN_0c1bf0a8(param_1,1,(&stack0x00000020)[iVar3 * 2],(&stack0x00000024)[iVar3 * 2]);
    iVar4 = (int)(uVar9 >> 0x20);
    piVar1 = (int *)uVar9;
    iVar3 = iVar4;
    if (0xfffffff4 < in_stack_00000024) {
      iVar3 = *in_stack_00000020 + -1;
      *in_stack_00000020 = iVar3;
      if (iVar3 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
        iVar3 = extraout_r1_00;
      }
    }
    if (0xfffffff4 < in_stack_0000002c) {
      iVar3 = *in_stack_00000028 + -1;
      *in_stack_00000028 = iVar3;
      if (iVar3 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
        iVar3 = extraout_r1;
      }
    }
    if (iVar4 == 6) {
      piVar2 = piVar1;
      if ((0xfffffff4ffffffff < uVar7) && (iVar4 = *piVar6, *piVar6 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar6,iVar5);
      }
    }
    else if ((0xfffffff4ffffffff < uVar9) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)
            ) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar1,iVar4);
    }
  }
  return piVar2;
}


