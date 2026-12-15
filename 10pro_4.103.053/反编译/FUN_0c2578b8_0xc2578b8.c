// FUN_0c2578b8 @ 0xc2578b8  (thumb)

undefined8 FUN_0c2578b8(int param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  int iStack_58;
  int iStack_54;
  undefined4 auStack_50 [9];
  
  piVar5 = (int *)*in_stack_00000004;
  uVar6 = in_stack_00000004[1];
  if (uVar6 != 0xffffffff) {
    if (uVar6 < 0xfffffff5) goto LAB_0c2578de;
    goto LAB_0c2578d8;
  }
  if (*(short *)((int)piVar5 + 6) == 0x29) {
    iVar1 = FUN_0c255f08();
    if (iVar1 < 0) goto LAB_0c257a24;
    if (iVar1 == 0) {
      uVar8 = FUN_0c226198(param_1,4,0x2cbe2ec4);
      return uVar8;
    }
  }
  else {
    *(byte *)((int)piVar5 + 5) = *(byte *)((int)piVar5 + 5) & 0xfe;
  }
  iVar1 = FUN_0c2370b0(param_1,&iStack_58,&iStack_54,piVar5,3);
  if (iVar1 == 0) {
    if (iStack_54 == 0) {
      if (iStack_58 != 0) {
LAB_0c257a6a:
        (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iStack_58);
      }
    }
    else {
      if (in_stack_00000008 == 0) {
        iVar1 = 0;
        iVar4 = iStack_58;
        do {
          uVar8 = FUN_0c224d80(param_1,iVar4,piVar5,0xffffffff,
                               *(undefined4 *)(iStack_58 + 4 + iVar1 * 8));
          iVar4 = (int)((ulonglong)uVar8 >> 0x20);
          iVar1 = iVar1 + 1;
          if ((int)uVar8 < 0) goto LAB_0c257972;
        } while (iStack_54 != iVar1);
      }
      else {
        iVar1 = 0;
        do {
          uVar7 = *(undefined4 *)(iStack_58 + 4 + iVar1 * 8);
          uVar8 = FUN_0c236ee8(param_1,auStack_50,piVar5,uVar7);
          uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
          if ((int)uVar8 < 0) goto LAB_0c257972;
          if ((int)uVar8 != 0) {
            FUN_0c215384(param_1,auStack_50);
            uVar2 = extraout_r1;
          }
          iVar4 = FUN_0c224d80(param_1,uVar2,piVar5,0xffffffff,uVar7);
          iVar1 = iVar1 + 1;
          if (iVar4 < 0) goto LAB_0c257972;
        } while (iStack_54 != iVar1);
      }
      if (iStack_58 != 0) {
        iVar1 = 0;
        do {
          iVar4 = *(int *)(iStack_58 + 4 + iVar1 * 8);
          if ((0xd3 < iVar4) &&
             (piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar4 * 4),
             iVar4 = *piVar3 + -1, *piVar3 = iVar4, iVar4 < 1)) {
            FUN_0c210220();
          }
          iVar1 = iVar1 + 1;
        } while (iStack_54 != iVar1);
        goto LAB_0c257a6a;
      }
    }
LAB_0c2578d8:
    *piVar5 = *piVar5 + 1;
    goto LAB_0c2578de;
  }
  goto LAB_0c257a24;
LAB_0c257972:
  if (iStack_58 != 0) {
    iVar1 = 0;
    do {
      iVar4 = *(int *)(iStack_58 + 4 + iVar1 * 8);
      if ((0xd3 < iVar4) &&
         (piVar5 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar4 * 4),
         iVar4 = *piVar5 + -1, *piVar5 = iVar4, iVar4 < 1)) {
        FUN_0c210220();
      }
      iVar1 = iVar1 + 1;
    } while (iStack_54 != iVar1);
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iStack_58);
  }
LAB_0c257a24:
  piVar5 = (int *)0x0;
  uVar6 = 6;
LAB_0c2578de:
  return CONCAT44(uVar6,piVar5);
}


