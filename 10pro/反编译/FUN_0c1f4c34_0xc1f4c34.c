// FUN_0c1f4c34 @ 0xc1f4c34  (thumb)

ulonglong FUN_0c1f4c34(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  ulonglong uVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int extraout_r1_00;
  int *piVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_30._0_4_ = (int *)0x0;
  uStack_30._4_4_ = 3;
  uStack_28 = 0;
  uStack_24 = 3;
  uStack_30 = FUN_0c1f4ac0(param_1,&UNK_0c28a79d,2,0,&uStack_30);
  if ((int)(uStack_30 >> 0x20) == 6) {
    return uStack_30;
  }
  if (param_4 == 3) {
    uVar8 = FUN_0c1e8780(param_1,1,param_3,3,1,&uStack_30);
    uVar1 = uStack_30;
  }
  else {
    uVar8 = FUN_0c1e2318(param_1,1,param_3,param_4,param_3,param_4,1,&uStack_30,2);
    uVar1 = uStack_30;
  }
  uStack_30._4_4_ = (int)(uVar1 >> 0x20);
  uStack_30._0_4_ = (int *)uVar1;
  iVar5 = (int)(uVar8 >> 0x20);
  piVar4 = (int *)uVar8;
  uStack_30 = uVar1;
  if (iVar5 == 6) {
    if (uVar1 < 0xfffffff500000000) {
      return 0x600000000;
    }
    iVar5 = *(int *)uStack_30;
    *(int *)uStack_30 = iVar5 + -1;
    if (0 < iVar5 + -1) {
      return 0x600000000;
    }
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    return 0x600000000;
  }
  if ((uStack_30._4_4_ == -1) && (*(short *)((int)(int *)uStack_30 + 6) == 0xf)) {
    iVar7 = ((int *)uStack_30)[8];
    piVar6 = *(int **)(iVar7 + 8);
    iVar2 = *(int *)(iVar7 + 0xc);
  }
  else {
    iVar7 = 0;
    piVar6 = piRam00000008;
    iVar2 = iRam0000000c;
  }
  if (iVar2 != -1) goto LAB_0c1f4cac;
  uVar3 = (uint)*(ushort *)((int)piVar6 + 6);
  if (uVar3 != 0xd) {
    if (uVar3 == 0x29) {
      if (*(char *)(piVar6[8] + 0x10) == '\0') goto LAB_0c1f4cac;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar3 * 0x18 + 0x10) == 0)
    goto LAB_0c1f4cac;
  }
  if (*(int *)(iVar7 + 0x14) != -1) goto LAB_0c1f4cac;
  uVar3 = (uint)*(ushort *)(*(int *)(iVar7 + 0x10) + 6);
  if (uVar3 != 0xd) {
    if (uVar3 == 0x29) {
      if (*(char *)(*(int *)(*(int *)(iVar7 + 0x10) + 0x20) + 0x10) != '\0') goto LAB_0c1f4d32;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar3 * 0x18 + 0x10) != 0)
    goto LAB_0c1f4d32;
LAB_0c1f4cac:
    ActResBP(param_1,0x2cb3a944);
    iVar7 = extraout_r1;
    if (0xfffffff4ffffffff < uStack_30) {
      iVar7 = *(int *)uStack_30 + -1;
      *(int *)uStack_30 = iVar7;
      if (iVar7 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
        iVar7 = extraout_r1_00;
      }
    }
    if ((0xfffffff4ffffffff < uVar8) && (iVar2 = *piVar4, *piVar4 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar7,piVar4,iVar5);
    }
    return 0x600000000;
  }
LAB_0c1f4d32:
  *piVar6 = *piVar6 + 1;
  *param_2 = (int)piVar6;
  param_2[1] = -1;
  piVar4 = *(int **)(iVar7 + 0x10);
  uVar3 = *(uint *)(iVar7 + 0x14);
  if (0xfffffff4 < uVar3) {
    *piVar4 = *piVar4 + 1;
  }
  param_2[3] = uVar3;
  param_2[2] = (int)piVar4;
  if (0xfffffff4ffffffff < uVar1) {
    iVar5 = *(int *)uStack_30;
    *(int *)uStack_30 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
      return uVar8;
    }
    return uVar8;
  }
  return uVar8;
}


