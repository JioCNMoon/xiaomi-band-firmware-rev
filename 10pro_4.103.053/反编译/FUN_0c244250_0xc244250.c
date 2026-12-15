// FUN_0c244250 @ 0xc244250  (thumb)

ulonglong FUN_0c244250(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *extraout_r1;
  int *extraout_r1_00;
  int *piVar5;
  int *extraout_r1_01;
  int *extraout_r1_02;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined4 *in_stack_00000004;
  undefined8 *puVar18;
  int *piStack_58;
  undefined4 uStack_54;
  int *piStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uVar13 = FUN_0c23f2f4(param_1,param_2,*in_stack_00000004,in_stack_00000004[1]);
  iVar9 = (int)(uVar13 >> 0x20);
  piVar1 = (int *)uVar13;
  if (iVar9 == 6) {
    return 0x600000000;
  }
  uVar14 = FUN_0c2370b0(param_1,&piStack_48,&iStack_44,piVar1,3);
  piVar5 = (int *)((ulonglong)uVar14 >> 0x20);
  if ((int)uVar14 == 0) {
    uVar15 = FUN_0c23c92c(param_1,1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                          *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),1);
    piVar4 = (int *)(uVar15 >> 0x20);
    iVar7 = iStack_44;
    piVar11 = piStack_48;
    if (piVar4 != (int *)0x6) {
      piVar5 = piVar4;
      if (iStack_44 != 0) {
        piVar10 = piStack_48 + 1;
        iVar12 = 0;
        do {
          uVar16 = FUN_0c232d74(param_1,piVar10[iVar12 * 2]);
          piVar5 = (int *)(uVar16 >> 0x20);
          piVar2 = (int *)uVar16;
          if (piVar5 == (int *)0x6) {
LAB_0c2443a8:
            if (piStack_48 == (int *)0x0) goto LAB_0c2443f2;
            goto LAB_0c2443b8;
          }
          puVar18 = &uStack_40;
          uStack_38 = uVar16;
          uStack_40 = uVar13;
          uVar17 = FUN_0c243fd4(param_1,piVar5,0,3,2,puVar18,0);
          iVar8 = (int)(uVar17 >> 0x20);
          piVar3 = (int *)uVar17;
          if ((0xfffffff4ffffffff < uVar16) &&
             (iVar6 = *piVar2, *piVar2 = iVar6 + -1, iVar6 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar3,piVar2,piVar5);
          }
          piVar5 = piVar3;
          if (iVar8 == 6) goto LAB_0c2443a8;
          if (iVar8 != 3) {
            uVar14 = FUN_0c224d80(param_1,piVar3,(int)uVar15,piVar4,piVar10[iVar12 * 2],puVar18,
                                  uVar17,0x300000000,0x300000000,0x6707);
            piVar5 = (int *)((ulonglong)uVar14 >> 0x20);
            if ((0xfffffff4ffffffff < uVar17) &&
               (iVar6 = *piVar3, *piVar3 = iVar6 + -1, piVar5 = piVar3, iVar6 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar3,piVar3,iVar8);
              piVar5 = extraout_r1_00;
            }
            if ((int)uVar14 < 0) goto LAB_0c2443a8;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 != iStack_44);
      }
      if (piStack_48 != (int *)0x0) {
        FUN_0c211b10(param_1,piStack_48,iStack_44);
        piVar5 = extraout_r1;
      }
      if (0xfffffff4ffffffff < uVar13) {
        iVar7 = *piVar1;
        *piVar1 = iVar7 + -1;
        if (iVar7 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar5,piVar1,iVar9);
          return uVar15;
        }
        return uVar15;
      }
      return uVar15;
    }
    if (piStack_48 == (int *)0x0) {
      if (uVar13 < 0xfffffff500000000) {
        return 0x600000000;
      }
      piVar5 = (int *)0x6;
    }
    else {
LAB_0c24442e:
      if (iVar7 != 0) {
        piVar10 = piVar11 + 1;
LAB_0c2443b8:
        iVar12 = 0;
        do {
          while( true ) {
            if ((0xd3 < piVar10[iVar12 * 2]) &&
               (piVar5 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) +
                                  piVar10[iVar12 * 2] * 4), iVar8 = *piVar5 + -1, *piVar5 = iVar8,
               iVar8 < 1)) break;
            iVar12 = iVar12 + 1;
            if (iVar7 == iVar12) goto LAB_0c2443e8;
          }
          iVar12 = iVar12 + 1;
          FUN_0c210220();
        } while (iVar7 != iVar12);
      }
LAB_0c2443e8:
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,piVar11);
      piVar5 = extraout_r1_01;
LAB_0c2443f2:
      if (uVar13 < 0xfffffff500000000) goto LAB_0c244404;
    }
  }
  else {
    if (piStack_48 != (int *)0x0) {
      uVar15 = 0x300000000;
      iVar7 = iStack_44;
      piVar11 = piStack_48;
      goto LAB_0c24442e;
    }
    if (uVar13 < 0xfffffff500000000) {
      return 0x600000000;
    }
    uVar15 = 0x300000000;
  }
  iVar7 = *piVar1;
  *piVar1 = iVar7 + -1;
  if (iVar7 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar5,piVar1,iVar9);
    piVar5 = extraout_r1_02;
  }
LAB_0c244404:
  uStack_54 = (undefined4)(uVar15 >> 0x20);
  piStack_58 = (int *)uVar15;
  if ((0xfffffff4ffffffff < uVar15) &&
     (iVar9 = *piStack_58, *piStack_58 = iVar9 + -1, iVar9 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar5,piStack_58,uStack_54);
  }
  return 0x600000000;
}


