// FUN_0c3f22c8 @ 0xc3f22c8  (thumb)

undefined4 FUN_0c3f22c8(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  undefined8 uVar21;
  
  uVar11 = param_1[0x3a];
  if (uVar11 != 0) {
    uVar20 = uVar11 - 1;
    if ((uVar11 & uVar20) == 0) {
      uVar17 = uVar20 & 0x1000;
      iVar6 = uVar17 << 2;
    }
    else if (uVar11 < 0x1001) {
      uVar17 = 0x1000 - uVar11 * (0x1000 / uVar11);
      iVar6 = uVar17 * 4;
    }
    else {
      iVar6 = 0x4000;
      uVar17 = 0x1000;
    }
    if ((*(int **)(param_1[0x39] + iVar6) != (int *)0x0) &&
       (piVar9 = (int *)**(int **)(param_1[0x39] + iVar6), piVar9 != (int *)0x0)) {
      if ((uVar11 & uVar20) == 0) {
        do {
          if (piVar9[1] == 0x1000) {
            if (piVar9[2] == 0x1000) goto LAB_0c3f232a;
          }
          else if (uVar17 != (uVar20 & piVar9[1])) {
            return 1;
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
      else {
        uVar20 = piVar9[1];
        if (uVar20 == 0x1000) goto LAB_0c3f2322;
        while( true ) {
          if (uVar11 <= uVar20) {
            uVar20 = uVar20 - uVar11 * (uVar20 / uVar11);
          }
          if (uVar17 != uVar20) break;
          while( true ) {
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) {
              return 1;
            }
            uVar20 = piVar9[1];
            if (uVar20 != 0x1000) break;
LAB_0c3f2322:
            if (piVar9[2] == 0x1000) goto LAB_0c3f232a;
          }
        }
      }
    }
  }
  return 1;
LAB_0c3f232a:
  iVar6 = *param_1;
  uVar1 = FUN_0c453c98(iVar6 + 0x80);
  iVar6 = FUN_0c43ede8(iVar6,uVar1,1);
  uVar21 = FUN_0c4abaac(param_2);
  iVar4 = (int)((ulonglong)uVar21 >> 0x20);
  iVar7 = (int)uVar21;
  if (iVar6 == iVar7) {
    return 0;
  }
  piVar10 = (int *)param_1[0x42];
  piVar16 = (int *)param_1[0x43];
  uVar11 = (uint)*(byte *)(piVar9 + 6);
  iVar14 = piVar9[4];
  iVar2 = piVar9[5];
  if (uVar11 < 9) {
    iVar4 = 0x2cdaa058;
  }
  piVar8 = piVar9 + 6;
  iVar12 = piVar9[3];
  if (uVar11 < 9) {
    iVar4 = *(int *)(iVar4 + uVar11 * 4);
  }
  else {
    iVar4 = 0x1c05e571;
  }
  if (piVar16 != piVar10) {
    if (piVar10 != (int *)0x0) {
      piVar10[3] = (int)piVar8;
      piVar10[4] = iVar6;
      *piVar10 = iVar4;
      piVar10[7] = iVar2;
      piVar10[5] = iVar7;
      piVar10[2] = (int)param_1;
      piVar10[6] = iVar14;
      piVar10[10] = iVar12;
      piVar10[1] = (int)&UNK_0c3ec0ad;
      piVar10[8] = 1;
      *(undefined2 *)(piVar10 + 9) = 0;
    }
    param_1[0x42] = (int)(piVar10 + 0xb);
    return 0;
  }
  piVar9 = (int *)param_1[0x41];
  uVar20 = (int)piVar16 - (int)piVar9;
  iVar5 = (int)uVar20 >> 2;
  uVar11 = iVar5 * -0x45d1745d + 1;
  if (0x5d1745d < uVar11) {
    iVar7 = 0xc3f22ad;
    FUN_0ca47fd4();
    param_1[0x41] =
         iVar7 + (((uint)((int)piVar8 - (int)piVar9) >> 2) * 0xc3f2410 & 0x3fffffff) * iVar4 + iVar4
    ;
    param_1[0x42] = iVar6;
    param_1[0x43] = extraout_r1;
    if (piVar9 == (int *)0x0) {
      return 0;
    }
    FUN_0c9c1eac(piVar9,(int)piVar16 - (int)piVar9);
    return 0;
  }
  if (uVar20 < 0x7fffffbd) {
    if ((uint)(iVar5 * 0x745d1746) < uVar11) {
      iVar5 = uVar20 + 0x2c;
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
  piVar9 = (int *)param_1[0x41];
  piVar10 = (int *)param_1[0x42];
  piVar16 = (int *)param_1[0x43];
  iVar5 = iVar5 + iVar3;
LAB_0c3f21de:
  piVar18 = (int *)(iVar3 + uVar20);
  if (piVar18 != (int *)0x0) {
    *(int *)(iVar3 + uVar20) = iVar4;
    piVar18[3] = (int)piVar8;
    piVar18[4] = iVar6;
    piVar18[5] = iVar7;
    piVar18[6] = iVar14;
    piVar18[7] = iVar2;
    piVar18[2] = (int)param_1;
    piVar18[10] = iVar12;
    piVar18[8] = 1;
    *(undefined2 *)(piVar18 + 9) = 0;
    piVar18[1] = (int)&UNK_0c3ec0ad;
  }
  piVar13 = piVar18 + 0xb;
  piVar8 = piVar10;
  piVar15 = piVar18;
  if (piVar10 != piVar9) {
    do {
      piVar19 = piVar8 + -0xb;
      iVar6 = piVar8[-10];
      iVar7 = piVar8[-9];
      iVar4 = piVar8[-8];
      piVar15[-0xb] = *piVar19;
      piVar15[-10] = iVar6;
      piVar15[-9] = iVar7;
      piVar15[-8] = iVar4;
      iVar6 = piVar8[-6];
      iVar7 = piVar8[-5];
      iVar4 = piVar8[-4];
      piVar15[-7] = piVar8[-7];
      piVar15[-6] = iVar6;
      piVar15[-5] = iVar7;
      piVar15[-4] = iVar4;
      iVar6 = piVar8[-2];
      iVar7 = piVar8[-1];
      piVar15[-3] = piVar8[-3];
      piVar15[-2] = iVar6;
      piVar15[-1] = iVar7;
      piVar8 = piVar19;
      piVar15 = piVar15 + -0xb;
    } while (piVar9 != piVar19);
    piVar18 = piVar18 + (((uint)((int)piVar10 + (-0x2c - (int)piVar9)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
  }
  param_1[0x41] = (int)piVar18;
  param_1[0x42] = (int)piVar13;
  param_1[0x43] = iVar5;
  if (piVar9 == (int *)0x0) {
    return 0;
  }
  FUN_0c9c1eac(piVar9,(int)piVar16 - (int)piVar9);
  return 0;
}


