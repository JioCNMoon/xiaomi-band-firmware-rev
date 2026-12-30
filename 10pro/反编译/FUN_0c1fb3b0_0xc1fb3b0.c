// FUN_0c1fb3b0 @ 0xc1fb3b0  (thumb)

undefined8 FUN_0c1fb3b0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *in_stack_00000004;
  int in_stack_00000008;
  int iStack_58;
  int iStack_54;
  undefined4 auStack_50 [9];
  
  piVar5 = *(int **)in_stack_00000004;
  uVar8 = *in_stack_00000004;
  if (*(uint *)((int)in_stack_00000004 + 4) == 0xffffffff) {
    if (*(short *)((int)piVar5 + 6) == 0x29) {
      iVar1 = FUN_0c1f9a28(param_1,param_2,piVar5,0xffffffff);
      if (iVar1 < 0) {
        return 0x600000000;
      }
      if (iVar1 == 0) {
        uVar8 = ActResBP(param_1,0x2cb3bb2c);
        return uVar8;
      }
    }
    else {
      *(byte *)((int)piVar5 + 5) = *(byte *)((int)piVar5 + 5) & 0xfe;
    }
    iVar1 = FUN_0c1dad38(param_1,&iStack_58,&iStack_54,piVar5,3);
    if (iVar1 != 0) {
      return 0x600000000;
    }
    if (iStack_54 == 0) {
      if (iStack_58 == 0) goto LAB_0c1fb3ce;
    }
    else {
      if (in_stack_00000008 == 0) {
        iVar1 = 0;
        iVar4 = iStack_58;
        do {
          uVar7 = FUN_0c1c86a8(param_1,iVar4,piVar5,0xffffffff,
                               *(undefined4 *)(iStack_58 + 4 + iVar1 * 8));
          iVar4 = (int)((ulonglong)uVar7 >> 0x20);
          iVar1 = iVar1 + 1;
          if ((int)uVar7 < 0) goto LAB_0c1fb468;
        } while (iStack_54 != iVar1);
      }
      else {
        iVar1 = 0;
        do {
          uVar6 = *(undefined4 *)(iStack_58 + 4 + iVar1 * 8);
          uVar7 = FUN_0c1dab70(param_1,auStack_50,piVar5,uVar6);
          uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
          if ((int)uVar7 < 0) {
LAB_0c1fb468:
            if (iStack_58 != 0) {
              iVar1 = 0;
              do {
                iVar4 = *(int *)(iStack_58 + 4 + iVar1 * 8);
                if ((0xd3 < iVar4) &&
                   (piVar5 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar4 * 4),
                   iVar4 = *piVar5 + -1, *piVar5 = iVar4, iVar4 < 1)) {
                  FUN_0c1b3ab0();
                }
                iVar1 = iVar1 + 1;
              } while (iStack_54 != iVar1);
              (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iStack_58)
              ;
            }
            return 0x600000000;
          }
          if ((int)uVar7 != 0) {
            FUN_0c1b8b74(param_1,auStack_50);
            uVar2 = extraout_r1;
          }
          iVar4 = FUN_0c1c86a8(param_1,uVar2,piVar5,0xffffffff,uVar6);
          iVar1 = iVar1 + 1;
          if (iVar4 < 0) goto LAB_0c1fb468;
        } while (iStack_54 != iVar1);
      }
      if (iStack_58 == 0) goto LAB_0c1fb3ce;
      iVar1 = 0;
      do {
        iVar4 = *(int *)(iStack_58 + 4 + iVar1 * 8);
        if ((0xd3 < iVar4) &&
           (piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar4 * 4),
           iVar4 = *piVar3 + -1, *piVar3 = iVar4, iVar4 < 1)) {
          FUN_0c1b3ab0();
        }
        iVar1 = iVar1 + 1;
      } while (iStack_54 != iVar1);
    }
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iStack_58);
  }
  else if (*(uint *)((int)in_stack_00000004 + 4) < 0xfffffff5) {
    return *in_stack_00000004;
  }
LAB_0c1fb3ce:
  *piVar5 = *piVar5 + 1;
  return uVar8;
}


