// FUN_0c3f204c @ 0xc3f204c  (thumb)

undefined4 FUN_0c3f204c(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  undefined8 uVar24;
  
  uVar12 = param_1[0x3a];
  if (uVar12 != 0) {
    uVar23 = uVar12 - 1;
    if ((uVar12 & uVar23) == 0) {
      uVar19 = uVar23 & 0x400;
      iVar6 = uVar19 << 2;
    }
    else if (uVar12 < 0x401) {
      uVar19 = 0x400 - uVar12 * (0x400 / uVar12);
      iVar6 = uVar19 * 4;
    }
    else {
      iVar6 = 0x1000;
      uVar19 = 0x400;
    }
    if ((*(int **)(param_1[0x39] + iVar6) != (int *)0x0) &&
       (piVar10 = (int *)**(int **)(param_1[0x39] + iVar6), piVar10 != (int *)0x0)) {
      if ((uVar12 & uVar23) == 0) {
        do {
          if (piVar10[1] == 0x400) {
            if (piVar10[2] == 0x400) goto LAB_0c3f20ae;
          }
          else if (uVar19 != (uVar23 & piVar10[1])) {
            return 1;
          }
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
      else {
        uVar23 = piVar10[1];
        if (uVar23 == 0x400) goto LAB_0c3f20a6;
        while( true ) {
          if (uVar12 <= uVar23) {
            uVar23 = uVar23 - uVar12 * (uVar23 / uVar12);
          }
          if (uVar19 != uVar23) break;
          while( true ) {
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) {
              return 1;
            }
            uVar23 = piVar10[1];
            if (uVar23 != 0x400) break;
LAB_0c3f20a6:
            if (piVar10[2] == 0x400) goto LAB_0c3f20ae;
          }
        }
      }
    }
  }
  return 1;
LAB_0c3f20ae:
  iVar6 = *param_1;
  uVar1 = func_0x0c596100(*(undefined4 *)(iVar6 + 8),0,0x11);
  iVar6 = FUN_0c43ede8(iVar6,uVar1,1);
  uVar24 = FUN_0c4abaac(param_2);
  iVar5 = (int)((ulonglong)uVar24 >> 0x20);
  iVar2 = (int)uVar24;
  if (iVar6 == iVar2) {
    return 0;
  }
  puVar11 = (undefined4 *)param_1[0x42];
  puVar18 = (undefined4 *)param_1[0x43];
  uVar12 = (uint)*(byte *)(piVar10 + 6);
  iVar16 = piVar10[4];
  iVar3 = piVar10[5];
  if (uVar12 < 9) {
    iVar5 = 0x2cdaa058;
  }
  piVar9 = piVar10 + 6;
  iVar13 = piVar10[3];
  if (uVar12 < 9) {
    uVar1 = *(undefined4 *)(iVar5 + uVar12 * 4);
  }
  else {
    uVar1 = 0x1c05e571;
  }
  if (puVar18 != puVar11) {
    if (puVar11 != (undefined4 *)0x0) {
      puVar11[3] = piVar9;
      puVar11[4] = iVar6;
      *puVar11 = uVar1;
      puVar11[7] = iVar3;
      puVar11[5] = iVar2;
      puVar11[2] = param_1;
      puVar11[6] = iVar16;
      puVar11[10] = iVar13;
      puVar11[1] = &UNK_0c3ec0f5;
      puVar11[8] = 1;
      *(undefined2 *)(puVar11 + 9) = 0;
    }
    param_1[0x42] = (int)(puVar11 + 0xb);
    return 0;
  }
  puVar14 = (undefined4 *)param_1[0x41];
  uVar23 = (int)puVar18 - (int)puVar14;
  iVar5 = (int)uVar23 >> 2;
  uVar12 = iVar5 * -0x45d1745d + 1;
  if (0x5d1745d < uVar12) {
    FUN_0ca47fd4();
    iVar5 = FUN_0c9c1e5c(extraout_r1 * 0x58);
    puVar18 = (undefined4 *)param_1[0x41];
    puVar11 = (undefined4 *)param_1[0x42];
    iVar4 = param_1[0x43];
    puVar14 = (undefined4 *)(iVar5 + uVar23);
    if (puVar14 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar5 + uVar23) = uVar1;
      puVar14[3] = piVar9;
      puVar14[4] = iVar6;
      puVar14[5] = iVar2;
      puVar14[6] = iVar16;
      puVar14[7] = iVar3;
      puVar14[2] = param_1;
      puVar14[10] = iVar13;
      puVar14[8] = 1;
      *(undefined2 *)(puVar14 + 9) = 0;
      puVar14[1] = &UNK_0c3ebf45;
    }
    puVar17 = puVar14 + 0xb;
    puVar21 = puVar11;
    puVar15 = puVar14;
    if (puVar11 != puVar18) {
      do {
        puVar20 = puVar21 + -0xb;
        uVar1 = puVar21[-10];
        uVar7 = puVar21[-9];
        uVar8 = puVar21[-8];
        puVar15[-0xb] = *puVar20;
        puVar15[-10] = uVar1;
        puVar15[-9] = uVar7;
        puVar15[-8] = uVar8;
        uVar1 = puVar21[-6];
        uVar7 = puVar21[-5];
        uVar8 = puVar21[-4];
        puVar15[-7] = puVar21[-7];
        puVar15[-6] = uVar1;
        puVar15[-5] = uVar7;
        puVar15[-4] = uVar8;
        uVar1 = puVar21[-2];
        uVar7 = puVar21[-1];
        puVar15[-3] = puVar21[-3];
        puVar15[-2] = uVar1;
        puVar15[-1] = uVar7;
        puVar21 = puVar20;
        puVar15 = puVar15 + -0xb;
      } while (puVar18 != puVar20);
      puVar14 = puVar14 + (((uint)((int)puVar11 + (-0x2c - (int)puVar18)) >> 2) * 0x3a2e8ba3 &
                          0x3fffffff) * -0xb + -0xb;
    }
    param_1[0x41] = (int)puVar14;
    param_1[0x42] = (int)puVar17;
    param_1[0x43] = extraout_r1 * 0x58 + iVar5;
    if (puVar18 == (undefined4 *)0x0) {
      return 0;
    }
    FUN_0c9c1eac(puVar18,iVar4 - (int)puVar18);
    return 0;
  }
  if (uVar23 < 0x7fffffbd) {
    if ((uint)(iVar5 * 0x745d1746) < uVar12) {
      iVar5 = uVar23 + 0x2c;
    }
    else {
      if (iVar5 * 0x745d1746 == 0) {
        iVar4 = 0;
        iVar5 = 0;
        goto LAB_0c3f1d18;
      }
      iVar5 = iVar5 * 8;
    }
  }
  else {
    iVar5 = -4;
  }
  iVar4 = FUN_0c9c1e5c(iVar5);
  puVar14 = (undefined4 *)param_1[0x41];
  puVar11 = (undefined4 *)param_1[0x42];
  puVar18 = (undefined4 *)param_1[0x43];
  iVar5 = iVar5 + iVar4;
LAB_0c3f1d18:
  puVar21 = (undefined4 *)(iVar4 + uVar23);
  if (puVar21 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar4 + uVar23) = uVar1;
    puVar21[3] = piVar9;
    puVar21[4] = iVar6;
    puVar21[5] = iVar2;
    puVar21[6] = iVar16;
    puVar21[7] = iVar3;
    puVar21[2] = param_1;
    puVar21[10] = iVar13;
    puVar21[8] = 1;
    *(undefined2 *)(puVar21 + 9) = 0;
    puVar21[1] = &UNK_0c3ec0f5;
  }
  puVar20 = puVar21 + 0xb;
  puVar15 = puVar11;
  puVar17 = puVar21;
  if (puVar11 != puVar14) {
    do {
      puVar22 = puVar15 + -0xb;
      uVar1 = puVar15[-10];
      uVar7 = puVar15[-9];
      uVar8 = puVar15[-8];
      puVar17[-0xb] = *puVar22;
      puVar17[-10] = uVar1;
      puVar17[-9] = uVar7;
      puVar17[-8] = uVar8;
      uVar1 = puVar15[-6];
      uVar7 = puVar15[-5];
      uVar8 = puVar15[-4];
      puVar17[-7] = puVar15[-7];
      puVar17[-6] = uVar1;
      puVar17[-5] = uVar7;
      puVar17[-4] = uVar8;
      uVar1 = puVar15[-2];
      uVar7 = puVar15[-1];
      puVar17[-3] = puVar15[-3];
      puVar17[-2] = uVar1;
      puVar17[-1] = uVar7;
      puVar15 = puVar22;
      puVar17 = puVar17 + -0xb;
    } while (puVar14 != puVar22);
    puVar21 = puVar21 + (((uint)((int)puVar11 + (-0x2c - (int)puVar14)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
  }
  param_1[0x41] = (int)puVar21;
  param_1[0x42] = (int)puVar20;
  param_1[0x43] = iVar5;
  if (puVar14 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_0c9c1eac(puVar14,(int)puVar18 - (int)puVar14);
  return 0;
}


