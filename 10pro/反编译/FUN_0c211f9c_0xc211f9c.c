// FUN_0c211f9c @ 0xc211f9c  (thumb)

ulonglong FUN_0c211f9c(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined4 extraout_r1_00;
  undefined4 uVar5;
  undefined4 extraout_r1_01;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_30._0_4_ = 0;
  uStack_30._4_4_ = 3;
  uStack_28 = 0;
  uStack_24 = 3;
  uVar10 = FUN_0c1f4ac0(param_1,&UNK_0c28a79d,2,0,&uStack_30);
  iVar8 = (int)(uVar10 >> 0x20);
  piVar1 = (int *)uVar10;
  if (iVar8 == 6) {
    return CONCAT44(6,piVar1);
  }
  uStack_30 = uVar10;
  uVar11 = FUN_0c1e8780(param_1,1,0,3,1,&uStack_30);
  iVar4 = (int)(uVar11 >> 0x20);
  piVar9 = (int *)uVar11;
  if (iVar4 == 6) {
    if (uVar10 < 0xfffffff500000000) {
      return 0;
    }
    iVar4 = *piVar1;
    *piVar1 = iVar4 + -1;
    if (0 < iVar4 + -1) {
      return 0;
    }
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piVar1,iVar8);
    return 0;
  }
  if (iVar8 != -1) {
    iVar7 = 0;
    if (iRam0000000c == -1) {
      iVar2 = -1;
      piVar6 = piRam00000008;
      goto LAB_0c212002;
    }
    goto LAB_0c212028;
  }
  if (*(short *)((int)piVar1 + 6) == 0xf) {
    iVar7 = piVar1[8];
  }
  else {
    iVar7 = 0;
  }
  iVar2 = *(int *)(iVar7 + 0xc);
  piVar6 = *(int **)(iVar7 + 8);
  if (iVar2 == -1) {
LAB_0c212002:
    uVar3 = (uint)*(ushort *)((int)piVar6 + 6);
    if (uVar3 == 0xd) {
LAB_0c212020:
      if (*(int *)(iVar7 + 0x14) == -1) {
        uVar3 = (uint)*(ushort *)(*(int *)(iVar7 + 0x10) + 6);
        if (uVar3 == 0xd) {
LAB_0c212080:
          iVar4 = *piVar6 + 1;
          *piVar6 = iVar4;
          *param_2 = piVar6;
          param_2[1] = iVar2;
          piVar9 = *(int **)(iVar7 + 0x10);
          uVar3 = *(uint *)(iVar7 + 0x14);
          if (0xfffffff4 < uVar3) {
            iVar4 = *piVar9 + 1;
            *piVar9 = iVar4;
          }
          param_2[2] = piVar9;
          param_2[3] = uVar3;
          if ((0xfffffff4ffffffff < uVar10) &&
             (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piVar1,iVar8);
          }
          return uVar11;
        }
        if (uVar3 == 0x29) {
          if (*(char *)(*(int *)(*(int *)(iVar7 + 0x10) + 0x20) + 0x10) != '\0') goto LAB_0c212080;
        }
        else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar3 * 0x18 + 0x10) != 0)
        goto LAB_0c212080;
      }
    }
    else if (uVar3 == 0x29) {
      if (*(char *)(piVar6[8] + 0x10) != '\0') goto LAB_0c212020;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar3 * 0x18 + 0x10) != 0)
    goto LAB_0c212020;
LAB_0c212028:
    ActResBP(param_1,0x2cb3a944);
    uVar5 = extraout_r1;
    if (uVar10 < 0xfffffff500000000) goto LAB_0c212036;
  }
  else {
    ActResBP(param_1,0x2cb3a944);
    uVar5 = extraout_r1_00;
  }
  iVar7 = *piVar1;
  *piVar1 = iVar7 + -1;
  if (iVar7 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar5,piVar1,iVar8);
    uVar5 = extraout_r1_01;
  }
LAB_0c212036:
  if ((0xfffffff4ffffffff < uVar11) && (iVar8 = *piVar9, *piVar9 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar5,piVar9,iVar4);
  }
  return 0;
}


