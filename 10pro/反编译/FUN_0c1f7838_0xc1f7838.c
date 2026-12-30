// FUN_0c1f7838 @ 0xc1f7838  (thumb)

int * FUN_0c1f7838(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                  undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined8 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar4;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int *piVar5;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  int iStack_60;
  int *piStack_5c;
  int iStack_58;
  int *piStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  int iStack_44;
  ulonglong uStack_40;
  int *piStack_38;
  int *piStack_34;
  
  piStack_48 = (int *)0x0;
  iStack_44 = 0;
  uStack_4c = param_3;
  if (&iStack_60 < *(int **)(*(int *)(param_1 + 0x10) + 0x78)) {
    piVar6 = (int *)FUN_0c1cfd50(param_1,0x2cb3a954);
    return piVar6;
  }
  uVar3 = param_5;
  uVar12 = FUN_0c1c7794();
  piVar6 = (int *)((ulonglong)uVar12 >> 0x20);
  piVar2 = (int *)uVar12;
  if (piVar6 == (int *)0x6) {
    return piVar2;
  }
  if (piVar6 == (int *)0xffffffff) {
    uVar12 = FUN_0c1ca3b8(param_1,0xffffffff,piVar2,0xffffffff,uVar3);
    uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 < 0) goto LAB_0c1f79ee;
    if ((int)uVar12 == 0) {
      uVar12 = FUN_0c1dad38(param_1,&iStack_44,&piStack_48,piVar2,0x11);
      uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
      piVar10 = piStack_48;
      iVar8 = iStack_44;
      if ((int)uVar12 < 0) {
joined_r0x0c1f7ce4:
        piStack_48 = piVar10;
        if (iVar8 != 0) {
          if (piVar10 != (int *)0x0) {
LAB_0c1f7c58:
            piVar11 = (int *)0x0;
            do {
              iVar7 = *(int *)(iVar8 + 4 + (int)piVar11 * 8);
              if ((0xd3 < iVar7) &&
                 (piVar5 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar7 * 4),
                 iVar7 = *piVar5 + -1, *piVar5 = iVar7, iVar7 < 1)) {
                FUN_0c1b3ab0();
              }
              piVar11 = (int *)((int)piVar11 + 1);
            } while (piVar11 != piVar10);
          }
          (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar8);
          uVar3 = extraout_r1;
        }
        goto LAB_0c1f79ee;
      }
      if (piStack_48 == (int *)0x0) {
        if (iStack_44 != 0) goto LAB_0c1f7b86;
      }
      else {
        iVar7 = iStack_44 + 4;
        iStack_58 = iStack_44;
        piStack_50 = piStack_48;
        piVar11 = (int *)0x0;
        iStack_60 = param_4;
        piStack_5c = piVar6;
        do {
          iVar9 = *(int *)(iVar7 + (int)piVar11 * 8);
          if (0xd3 < iVar9) {
            piVar6 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar9 * 4);
            *piVar6 = *piVar6 + 1;
          }
          uVar13 = FUN_0c1f7838(param_1,uVar3,piVar2,0xffffffff,iVar9);
          iVar4 = (int)(uVar13 >> 0x20);
          piVar6 = piStack_5c;
          piVar10 = piStack_50;
          iVar8 = iStack_58;
          if (iVar4 == 6) goto LAB_0c1f7c9c;
          if (iVar4 == 3) {
            uVar13 = FUN_0c1e452c(param_1,3,piVar2,0xffffffff);
            iVar4 = (int)(uVar13 >> 0x20);
            piVar6 = piStack_5c;
            piVar10 = piStack_50;
            iVar8 = iStack_58;
            if (iVar4 == 6) goto LAB_0c1f7cf6;
            piStack_54 = (int *)uVar13;
            uVar12 = FUN_0c1dee08(param_1,(int *)uVar13,iVar9);
            uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
            if ((0xfffffff4ffffffff < uVar13) &&
               (iVar8 = *piStack_54, *piStack_54 = iVar8 + -1, iVar8 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piStack_54,iVar4);
              uVar3 = extraout_r1_02;
            }
            uVar1 = CONCAT44(uVar3,(int)uVar12);
            if ((int)uVar12 != 0) goto LAB_0c1f7b20;
            if (0xd3 < iVar9) {
              FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar9);
              uVar3 = extraout_r1_03;
            }
          }
          else {
            piStack_54 = (int *)uVar13;
            uVar12 = FUN_0c1c86a8(param_1,iVar4,piVar2,0xffffffff,iVar9);
            uVar1 = uVar12;
            if ((0xfffffff4ffffffff < uVar13) &&
               (iVar8 = *piStack_54, *piStack_54 = iVar8 + -1,
               uVar1 = CONCAT44(piStack_54,(int)uVar12), iVar8 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piStack_54,piStack_54,iVar4);
              uVar1 = CONCAT44(extraout_r1_08,(int)uVar12);
            }
LAB_0c1f7b20:
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
            if (0xd3 < iVar9) {
              FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar9);
              uVar3 = extraout_r1_04;
            }
            piVar6 = piStack_5c;
            piVar10 = piStack_48;
            iVar8 = iStack_58;
            if ((int)uVar1 < 0) goto joined_r0x0c1f7ce4;
          }
          piVar10 = piStack_50;
          iVar8 = iStack_58;
          param_4 = iStack_60;
          piVar11 = (int *)((int)piVar11 + 1);
        } while (piVar11 != piStack_50);
        piVar6 = piStack_5c;
        if (iStack_58 != 0) {
          piStack_50 = piStack_5c;
          piVar11 = (int *)0x0;
          do {
            while( true ) {
              iVar9 = *(int *)(iVar7 + (int)piVar11 * 8);
              if ((0xd3 < iVar9) &&
                 (piVar6 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar9 * 4),
                 iVar9 = *piVar6 + -1, *piVar6 = iVar9, iVar9 < 1)) break;
              piVar11 = (int *)((int)piVar11 + 1);
              piVar6 = piStack_50;
              if (piVar10 == piVar11) goto LAB_0c1f7b86;
            }
            piVar11 = (int *)((int)piVar11 + 1);
            FUN_0c1b3ab0();
            piVar6 = piStack_50;
          } while (piVar10 != piVar11);
LAB_0c1f7b86:
          (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar8);
        }
      }
    }
    else {
      uVar12 = FUN_0c1c7b34(param_1,&piStack_48,piVar2,0xffffffff);
      piVar10 = piStack_48;
      uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 != 0) goto LAB_0c1f79ee;
      if (piStack_48 != (int *)0x0) {
        piVar11 = (int *)0x0;
        iStack_58 = param_4;
        piStack_54 = piVar6;
        do {
          if ((int)piVar11 < 0) {
            FUN_0c12a8bc(&uStack_40,0xb,0x2cb76660,piVar11);
            uVar3 = func_0x0c4c85b0(&uStack_40);
            uVar12 = FUN_0c1d4b50(param_1,&uStack_40,uVar3);
            if ((int)((ulonglong)uVar12 >> 0x20) == 6) {
              uVar3 = 6;
              piVar6 = piStack_54;
              goto LAB_0c1f79ee;
            }
            uVar13 = FUN_0c1b5b34(*(undefined4 *)(param_1 + 0x10),(int)uVar12,1);
            uVar3 = (undefined4)(uVar13 >> 0x20);
            if ((int)uVar13 == 0) {
              iVar8 = 0;
              piVar6 = piStack_54;
              piVar10 = piStack_48;
              goto joined_r0x0c1f7ce4;
            }
          }
          else {
            uVar13 = CONCAT44(uVar3,piVar11) | 0x80000000;
          }
          iVar9 = (int)uVar13;
          uVar13 = FUN_0c1f7838(param_1,(int)(uVar13 >> 0x20),piVar2,0xffffffff,iVar9);
          iVar8 = (int)(uVar13 >> 0x20);
          if (iVar8 == 6) {
            piVar6 = piStack_54;
            iVar8 = 0;
LAB_0c1f7c9c:
            if (iVar9 < 0xd4) {
LAB_0c1f7ca0:
              uVar3 = 6;
            }
            else {
              FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar9);
              uVar3 = extraout_r1_06;
            }
joined_r0x0c1f7cb4:
            if (iVar8 == 0) goto LAB_0c1f79ee;
            goto LAB_0c1f7c58;
          }
          if (iVar8 == 3) {
            uVar13 = FUN_0c1e452c(param_1,3,piVar2,0xffffffff);
            iVar8 = (int)(uVar13 >> 0x20);
            if (iVar8 == 6) {
              piVar6 = piStack_54;
              iVar8 = 0;
LAB_0c1f7cf6:
              if (iVar9 < 0xd4) goto LAB_0c1f7ca0;
              FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar9);
              uVar3 = extraout_r1_09;
              goto joined_r0x0c1f7cb4;
            }
            piStack_50 = (int *)uVar13;
            uVar12 = FUN_0c1dee08(param_1,(int *)uVar13,iVar9);
            uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
            if ((0xfffffff4ffffffff < uVar13) &&
               (iVar7 = *piStack_50, *piStack_50 = iVar7 + -1, iVar7 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piStack_50,iVar8);
              uVar3 = extraout_r1_00;
            }
            uVar1 = CONCAT44(uVar3,(int)uVar12);
            if ((int)uVar12 != 0) goto LAB_0c1f79ae;
            if (0xd3 < iVar9) {
              FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar9);
              uVar3 = extraout_r1_01;
            }
          }
          else {
            piStack_50 = (int *)uVar13;
            uVar12 = FUN_0c1c86a8(param_1,iVar8,piVar2,0xffffffff,iVar9);
            uVar1 = uVar12;
            if ((0xfffffff4ffffffff < uVar13) &&
               (iVar7 = *piStack_50, *piStack_50 = iVar7 + -1,
               uVar1 = CONCAT44(piStack_50,(int)uVar12), iVar7 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piStack_50,piStack_50,iVar8);
              uVar1 = CONCAT44(extraout_r1_07,(int)uVar12);
            }
LAB_0c1f79ae:
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
            if (0xd3 < iVar9) {
              FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar9);
              uVar3 = extraout_r1_05;
            }
            if ((int)uVar1 < 0) {
              iVar8 = 0;
              piVar6 = piStack_54;
              piVar10 = piStack_48;
              goto joined_r0x0c1f7ce4;
            }
          }
          piVar11 = (int *)((int)piVar11 + 1);
          piVar6 = piStack_54;
          param_4 = iStack_58;
        } while (piVar11 != piVar10);
      }
    }
  }
  iStack_44 = 0;
  uVar13 = sItJ(param_1,param_5);
  iVar8 = (int)(uVar13 >> 0x20);
  piVar10 = (int *)uVar13;
  if (iVar8 != 6) {
    piStack_38 = piVar2;
    piStack_34 = piVar6;
    uStack_40 = uVar13;
    uVar12 = FUN_0c1bf0a8(param_1,iVar8,param_7,param_8,uStack_4c,param_4,0,3,2,&uStack_40,2);
    uStack_4c = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((0xfffffff4ffffffff < uVar13) && (iVar7 = *piVar10, *piVar10 = iVar7 + -1, iVar7 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uStack_4c,piVar10,iVar8);
    }
    if (((int *)0xfffffff4 < piVar6) && (iVar8 = *piVar2, *piVar2 = iVar8 + -1, iVar8 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uStack_4c,piVar2,piVar6);
    }
    return (int *)uVar12;
  }
  uVar3 = 6;
  if (piVar6 < (int *)0xfffffff5) {
    return (int *)0x0;
  }
LAB_0c1f79ee:
  iVar8 = *piVar2;
  *piVar2 = iVar8 + -1;
  if (iVar8 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piVar2,piVar6);
  }
  return (int *)0x0;
}


