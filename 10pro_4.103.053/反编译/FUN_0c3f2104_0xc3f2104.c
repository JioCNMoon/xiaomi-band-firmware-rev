// FUN_0c3f2104 @ 0xc3f2104  (thumb)

undefined4 FUN_0c3f2104(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  undefined8 uVar20;
  
  iVar12 = *param_1;
  uVar1 = FUN_0c453c98(iVar12 + 0x80);
  iVar12 = FUN_0c43ede8(iVar12,uVar1,1);
  uVar20 = FUN_0c4abaac(param_3);
  iVar4 = (int)((ulonglong)uVar20 >> 0x20);
  iVar7 = (int)uVar20;
  if (iVar12 == iVar7) {
    return 0;
  }
  piVar9 = (int *)param_1[0x42];
  piVar17 = (int *)param_1[0x43];
  uVar6 = (uint)*(byte *)(param_2 + 3);
  iVar15 = param_2[1];
  iVar2 = param_2[2];
  if (uVar6 < 9) {
    iVar4 = 0x2cdaa058;
  }
  piVar8 = param_2 + 3;
  iVar10 = *param_2;
  if (uVar6 < 9) {
    iVar4 = *(int *)(iVar4 + uVar6 * 4);
  }
  else {
    iVar4 = 0x1c05e571;
  }
  if (piVar17 != piVar9) {
    if (piVar9 != (int *)0x0) {
      piVar9[3] = (int)piVar8;
      piVar9[4] = iVar12;
      *piVar9 = iVar4;
      piVar9[7] = iVar2;
      piVar9[5] = iVar7;
      piVar9[2] = (int)param_1;
      piVar9[6] = iVar15;
      piVar9[10] = iVar10;
      piVar9[1] = (int)&UNK_0c3ec0ad;
      piVar9[8] = 1;
      *(undefined2 *)(piVar9 + 9) = 0;
    }
    param_1[0x42] = (int)(piVar9 + 0xb);
    return 0;
  }
  piVar11 = (int *)param_1[0x41];
  uVar14 = (int)piVar17 - (int)piVar11;
  iVar5 = (int)uVar14 >> 2;
  uVar6 = iVar5 * -0x45d1745d + 1;
  if (0x5d1745d < uVar6) {
    iVar7 = 0xc3f22ad;
    FUN_0ca47fd4();
    param_1[0x41] =
         iVar7 + (((uint)((int)piVar8 - (int)piVar11) >> 2) * 0xc3f2410 & 0x3fffffff) * iVar4 +
                 iVar4;
    param_1[0x42] = iVar12;
    param_1[0x43] = extraout_r1;
    if (piVar11 == (int *)0x0) {
      return 0;
    }
    FUN_0c9c1eac(piVar11,(int)piVar17 - (int)piVar11);
    return 0;
  }
  if (uVar14 < 0x7fffffbd) {
    if ((uint)(iVar5 * 0x745d1746) < uVar6) {
      iVar5 = uVar14 + 0x2c;
    }
    else {
      if (iVar5 * 0x745d1746 == 0) {
        iVar3 = 0;
        iVar5 = 0;
        goto LAB_0c3f21de;
      }
      iVar5 = iVar5 * 8;
    }
  }
  else {
    iVar5 = -4;
  }
  iVar3 = FUN_0c9c1e5c(iVar5);
  piVar11 = (int *)param_1[0x41];
  piVar9 = (int *)param_1[0x42];
  piVar17 = (int *)param_1[0x43];
  iVar5 = iVar5 + iVar3;
LAB_0c3f21de:
  piVar18 = (int *)(iVar3 + uVar14);
  if (piVar18 != (int *)0x0) {
    *(int *)(iVar3 + uVar14) = iVar4;
    piVar18[3] = (int)piVar8;
    piVar18[4] = iVar12;
    piVar18[5] = iVar7;
    piVar18[6] = iVar15;
    piVar18[7] = iVar2;
    piVar18[2] = (int)param_1;
    piVar18[10] = iVar10;
    piVar18[8] = 1;
    *(undefined2 *)(piVar18 + 9) = 0;
    piVar18[1] = (int)&UNK_0c3ec0ad;
  }
  piVar13 = piVar18 + 0xb;
  piVar8 = piVar9;
  piVar16 = piVar18;
  if (piVar9 != piVar11) {
    do {
      piVar19 = piVar8 + -0xb;
      iVar12 = piVar8[-10];
      iVar7 = piVar8[-9];
      iVar4 = piVar8[-8];
      piVar16[-0xb] = *piVar19;
      piVar16[-10] = iVar12;
      piVar16[-9] = iVar7;
      piVar16[-8] = iVar4;
      iVar12 = piVar8[-6];
      iVar7 = piVar8[-5];
      iVar4 = piVar8[-4];
      piVar16[-7] = piVar8[-7];
      piVar16[-6] = iVar12;
      piVar16[-5] = iVar7;
      piVar16[-4] = iVar4;
      iVar12 = piVar8[-2];
      iVar7 = piVar8[-1];
      piVar16[-3] = piVar8[-3];
      piVar16[-2] = iVar12;
      piVar16[-1] = iVar7;
      piVar8 = piVar19;
      piVar16 = piVar16 + -0xb;
    } while (piVar11 != piVar19);
    piVar18 = piVar18 + (((uint)((int)piVar9 + (-0x2c - (int)piVar11)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
  }
  param_1[0x41] = (int)piVar18;
  param_1[0x42] = (int)piVar13;
  param_1[0x43] = iVar5;
  if (piVar11 == (int *)0x0) {
    return 0;
  }
  FUN_0c9c1eac(piVar11,(int)piVar17 - (int)piVar11);
  return 0;
}


