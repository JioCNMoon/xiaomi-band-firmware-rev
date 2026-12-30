// FUN_0c7b1894 @ 0xc7b1894  (thumb)

undefined4 FUN_0c7b1894(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int iVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  
  if (param_4 != -1) {
    return 0;
  }
  uVar12 = FUN_0c1d7028();
  iVar6 = (int)(uVar12 >> 0x20);
  piVar1 = (int *)uVar12;
  uVar13 = FUN_0c1d7028(param_1,iVar6,param_3,0xffffffff,0x2cc171b4);
  iVar7 = (int)(uVar13 >> 0x20);
  piVar2 = (int *)uVar13;
  uVar14 = FUN_0c1d7028(param_1,iVar7,param_3,0xffffffff,0x2cc916e0);
  iVar8 = (int)(uVar14 >> 0x20);
  piVar3 = (int *)uVar14;
  uVar15 = FUN_0c1bda88(param_1,iVar8,piVar1,iVar6);
  iVar10 = (int)uVar15;
  uVar15 = FUN_0c1bda88(param_1,(int)((ulonglong)uVar15 >> 0x20),piVar2,iVar7);
  iVar4 = (int)uVar15;
  uVar15 = FUN_0c1bda88(param_1,(int)((ulonglong)uVar15 >> 0x20),piVar3,iVar8);
  uVar9 = (undefined4)((ulonglong)uVar15 >> 0x20);
  iVar5 = (int)uVar15;
  uVar11 = 0xffffffff;
  if (iVar6 - 2U < 2) {
    if (iVar7 != 3) {
LAB_0c7b195e:
      if (iVar7 != 2) {
        if (iVar4 != 0) {
          if (1 < iVar8 - 2U) goto LAB_0c7b1920;
          goto LAB_0c7b1922;
        }
        goto LAB_0c7b1988;
      }
    }
    if (iVar8 - 2U < 2) {
      if ((iVar10 != 0 || iVar4 != 0) || iVar5 != 0) {
        uVar11 = 1;
      }
      if ((iVar10 == 0 && iVar4 == 0) && iVar5 == 0) {
        uVar11 = 0;
      }
      goto LAB_0c7b1924;
    }
LAB_0c7b1920:
    if (iVar5 != 0) {
LAB_0c7b1922:
      uVar11 = 1;
      goto LAB_0c7b1924;
    }
  }
  else if (iVar10 != 0) {
    if (iVar7 != 3) goto LAB_0c7b195e;
    if (iVar8 == 3) {
      if (0xfffffff4ffffffff < uVar12) {
        FUN_0c2147f8(param_1,uVar9,piVar1,iVar6);
        iVar10 = *piVar1;
        *piVar1 = iVar10 + -1;
        if (iVar10 + -1 < 1) {
          FUN_0c1bad94(param_1,extraout_r1_05,piVar1,iVar6);
        }
      }
      return 1;
    }
    if (iVar8 != 2) goto LAB_0c7b1920;
    goto LAB_0c7b1922;
  }
LAB_0c7b1988:
  FUN_0c7b1110(3,0x2cc8ca38,0x2cc8ca24,0x105);
  uVar9 = extraout_r1_00;
LAB_0c7b1924:
  if (0xfffffff4ffffffff < uVar12) {
    FUN_0c2147f8(param_1,uVar9,piVar1,iVar6);
    iVar10 = *piVar1;
    *piVar1 = iVar10 + -1;
    uVar9 = extraout_r1_03;
    if (iVar10 + -1 < 1) {
      FUN_0c1bad94(param_1,extraout_r1_03,piVar1,iVar6);
      uVar9 = extraout_r1_04;
    }
  }
  if (0xfffffff4ffffffff < uVar13) {
    FUN_0c2147f8(param_1,uVar9,piVar2,iVar7);
    iVar10 = *piVar2;
    *piVar2 = iVar10 + -1;
    uVar9 = extraout_r1_01;
    if (iVar10 + -1 < 1) {
      FUN_0c1bad94(param_1,extraout_r1_01,piVar2,iVar7);
      uVar9 = extraout_r1_02;
    }
  }
  if (0xfffffff4ffffffff < uVar14) {
    FUN_0c2147f8(param_1,uVar9,piVar3,iVar8);
    iVar10 = *piVar3;
    *piVar3 = iVar10 + -1;
    if (iVar10 + -1 < 1) {
      FUN_0c1bad94(param_1,extraout_r1,piVar3,iVar8);
    }
  }
  return uVar11;
}


