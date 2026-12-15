// FUN_0c244510 @ 0xc244510  (thumb)

ulonglong FUN_0c244510(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  undefined4 *in_stack_00000004;
  undefined8 in_stack_ffffff98;
  undefined4 uVar20;
  int aiStack_3c [2];
  
  uVar13 = *in_stack_00000004;
  uVar14 = in_stack_00000004[1];
  uVar20 = (undefined4)((ulonglong)in_stack_ffffff98 >> 0x20);
  uVar15 = FUN_0c23c92c(param_1,param_2,*(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),1);
  iVar12 = (int)(uVar15 >> 0x20);
  piVar1 = (int *)uVar15;
  if (iVar12 == 6) {
    return uVar15;
  }
  uVar16 = FUN_0c23e5ec(param_1,iVar12,uVar13,uVar14,0);
  iVar10 = (int)(uVar16 >> 0x20);
  piVar2 = (int *)uVar16;
  iVar6 = iVar10;
  if (iVar10 == 6) goto joined_r0x0c244640;
  uVar17 = FUN_0c223e3c(param_1,iVar10,piVar2,iVar10,0x6c,uVar20,uVar16,0);
  iVar11 = (int)(uVar17 >> 0x20);
  piVar3 = (int *)uVar17;
  iVar6 = iVar11;
  if (iVar11 == 6) {
    iVar6 = 6;
    if (iVar10 != -1) goto LAB_0c244636;
    FUN_0c226a98(param_1,6,piVar2,0xffffffff,1);
    iVar6 = extraout_r1_04;
  }
  else {
    while( true ) {
      uVar18 = FUN_0c2295b0(param_1,iVar6,piVar2,iVar10,uVar17,aiStack_3c);
      iVar7 = (int)(uVar18 >> 0x20);
      piVar4 = (int *)uVar18;
      iVar6 = iVar7;
      if (iVar7 == 6) break;
      if (aiStack_3c[0] != 0) {
        if ((0xfffffff4ffffffff < uVar18) &&
           (iVar12 = *piVar4, *piVar4 = iVar12 + -1, iVar12 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar7,piVar4,iVar7);
          iVar7 = extraout_r1_09;
        }
        if ((0xfffffff4ffffffff < uVar17) &&
           (iVar12 = *piVar3, *piVar3 = iVar12 + -1, iVar12 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar7,piVar3,iVar11);
          iVar7 = extraout_r1_08;
        }
        if (0xfffffff4ffffffff < uVar16) {
          iVar12 = *piVar2;
          *piVar2 = iVar12 + -1;
          if (iVar12 + -1 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar7,piVar2,iVar10);
            return uVar15;
          }
          return uVar15;
        }
        return uVar15;
      }
      if (iVar7 != -1) {
        FUN_0c22687c(param_1,0x2cbe2f54);
        iVar6 = extraout_r1_07;
        if (0xfffffff4ffffffff < uVar18) {
LAB_0c244614:
          iVar9 = *piVar4;
          *piVar4 = iVar9 + -1;
          if (iVar9 + -1 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,piVar4,iVar7);
            iVar6 = extraout_r1_03;
          }
        }
        break;
      }
      uVar18 = FUN_0c2242c0(param_1,0xffffffff,piVar4,0xffffffff,0);
      iVar9 = (int)(uVar18 >> 0x20);
      piVar5 = (int *)uVar18;
      iVar6 = iVar9;
      if (iVar9 == 6) goto LAB_0c244614;
      uVar19 = FUN_0c2242c0(param_1,iVar9,piVar4,0xffffffff,1);
      iVar6 = (int)((ulonglong)uVar19 >> 0x20);
      if (iVar6 == 6) {
        iVar6 = 6;
        if ((0xfffffff4ffffffff < uVar18) && (iVar8 = *piVar5, *piVar5 = iVar8 + -1, iVar8 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piVar5,iVar9);
          iVar6 = extraout_r1_05;
        }
        goto LAB_0c244614;
      }
      uVar19 = FUN_0c225a80(param_1,iVar6,piVar1,iVar12,uVar18,uVar19,0x4007);
      iVar6 = (int)((ulonglong)uVar19 >> 0x20);
      if ((int)uVar19 < 0) goto LAB_0c244614;
      iVar7 = *piVar4;
      *piVar4 = iVar7 + -1;
      if (iVar7 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,piVar4,0xffffffff);
        iVar6 = extraout_r1;
      }
    }
    if (iVar10 == -1) {
      FUN_0c226a98(param_1,iVar6,piVar2,0xffffffff,1);
      iVar6 = extraout_r1_00;
      if ((0xfffffff4ffffffff < uVar17) && (iVar7 = *piVar3, *piVar3 = iVar7 + -1, iVar7 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,piVar3,iVar11);
        iVar6 = extraout_r1_06;
      }
    }
    else {
      if ((0xfffffff4ffffffff < uVar17) && (iVar7 = *piVar3, *piVar3 = iVar7 + -1, iVar7 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,piVar3,iVar11);
        iVar6 = extraout_r1_02;
      }
LAB_0c244636:
      if (uVar16 < 0xfffffff500000000) goto joined_r0x0c244640;
    }
  }
  iVar11 = *piVar2;
  *piVar2 = iVar11 + -1;
  if (iVar11 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,piVar2,iVar10);
    iVar6 = extraout_r1_01;
  }
joined_r0x0c244640:
  if ((0xfffffff4ffffffff < uVar15) && (iVar10 = *piVar1, *piVar1 = iVar10 + -1, iVar10 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,piVar1,iVar12);
  }
  return 0x600000000;
}


