// FUN_0c3f1730 @ 0xc3f1730  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c3f1730(int *param_1,uint *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint extraout_r1;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  undefined8 uVar20;
  
  iVar12 = *param_1;
  uVar1 = func_0x0c596100(*(undefined4 *)(iVar12 + 8),0,0x10);
  uVar2 = FUN_0c43ede8(iVar12,uVar1,1);
  uVar20 = FUN_0c4abaac(param_3);
  iVar12 = (int)((ulonglong)uVar20 >> 0x20);
  uVar8 = (uint)uVar20;
  if (uVar2 == uVar8) {
    return 0;
  }
  puVar9 = (uint *)param_1[0x42];
  puVar16 = (uint *)param_1[0x43];
  uVar7 = (uint)(byte)param_2[3];
  uVar15 = param_2[1];
  uVar3 = param_2[2];
  if (uVar7 < 9) {
    iVar12 = 0x2cdaa058;
  }
  puVar17 = param_2 + 3;
  uVar10 = *param_2;
  if (uVar7 < 9) {
    uVar7 = *(uint *)(iVar12 + uVar7 * 4);
  }
  else {
    uVar7 = 0x1c05e571;
  }
  if (puVar16 != puVar9) {
    if (puVar9 != (uint *)0x0) {
      puVar9[3] = (uint)puVar17;
      puVar9[4] = uVar2;
      *puVar9 = uVar7;
      puVar9[7] = uVar3;
      puVar9[5] = uVar8;
      puVar9[2] = (uint)param_1;
      puVar9[6] = uVar15;
      puVar9[10] = uVar10;
      puVar9[1] = (uint)&UNK_0c3ebf45;
      puVar9[8] = 1;
      *(undefined2 *)(puVar9 + 9) = 0;
    }
    param_1[0x42] = (int)(puVar9 + 0xb);
    return 0;
  }
  puVar11 = (uint *)param_1[0x41];
  uVar14 = (int)puVar16 - (int)puVar11;
  iVar12 = (int)uVar14 >> 2;
  uVar4 = iVar12 * -0x45d1745d + 1;
  if (0x5d1745d < uVar4) {
    FUN_0ca47fd4();
    puVar16 = (uint *)&UNK_0c3f1a44;
    if (0x3fffffff < uVar7) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (uVar2 < 0x7ffffff9) {
      if ((uint)((int)puVar17 * 2) < uVar7) {
        iVar12 = uVar7 << 2;
      }
      else {
        if (((uint)puVar17 & 0x7fffffff) == 0) {
          iVar5 = 0;
          uVar8 = 0;
          uVar3 = extraout_r1;
          goto LAB_0c3f1414;
        }
        iVar12 = (int)puVar17 << 3;
      }
    }
    else {
      iVar12 = -4;
    }
    iVar5 = FUN_0c9c1e5c(iVar12);
    puVar9 = (uint *)puVar11[0x37];
    puVar16 = (uint *)puVar11[0x36];
    uVar3 = puVar11[0x38];
    uVar8 = iVar12 + iVar5;
LAB_0c3f1414:
    puVar17 = (uint *)(iVar5 + uVar2);
    if (puVar17 != (uint *)0x0) {
      *(int **)(iVar5 + uVar2) = param_1;
    }
    puVar13 = puVar17 + 1;
    puVar6 = puVar17;
    puVar18 = puVar9;
    if (puVar9 != puVar16) {
      do {
        puVar19 = puVar18;
        puVar18 = puVar19 + -1;
        puVar6[-1] = *puVar18;
        puVar6 = puVar6 + -1;
      } while (puVar16 != puVar18);
      puVar17 = (uint *)((int)puVar17 + ~((int)puVar9 - (int)puVar19 & 0xfffffffcU ^ 3));
    }
    puVar11[0x36] = (uint)puVar17;
    puVar11[0x37] = (uint)puVar13;
    puVar11[0x38] = uVar8;
    if (puVar16 == (uint *)0x0) {
      return 0;
    }
    uVar1 = FUN_0c9c1e9c(puVar16,uVar3 - (int)puVar16);
    return uVar1;
  }
  if (uVar14 < 0x7fffffbd) {
    if ((uint)(iVar12 * 0x745d1746) < uVar4) {
      iVar12 = uVar14 + 0x2c;
    }
    else {
      if (iVar12 * 0x745d1746 == 0) {
        iVar5 = 0;
        iVar12 = 0;
        goto LAB_0c3f1810;
      }
      iVar12 = iVar12 * 8;
    }
  }
  else {
    iVar12 = -4;
  }
  iVar5 = FUN_0c9c1e5c(iVar12);
  puVar11 = (uint *)param_1[0x41];
  puVar9 = (uint *)param_1[0x42];
  puVar16 = (uint *)param_1[0x43];
  iVar12 = iVar12 + iVar5;
LAB_0c3f1810:
  puVar18 = (uint *)(iVar5 + uVar14);
  if (puVar18 != (uint *)0x0) {
    *(uint *)(iVar5 + uVar14) = uVar7;
    puVar18[3] = (uint)puVar17;
    puVar18[4] = uVar2;
    puVar18[5] = uVar8;
    puVar18[6] = uVar15;
    puVar18[7] = uVar3;
    puVar18[2] = (uint)param_1;
    puVar18[10] = uVar10;
    puVar18[8] = 1;
    *(undefined2 *)(puVar18 + 9) = 0;
    puVar18[1] = (uint)&UNK_0c3ebf45;
  }
  puVar13 = puVar18 + 0xb;
  puVar17 = puVar9;
  puVar6 = puVar18;
  if (puVar9 != puVar11) {
    do {
      puVar19 = puVar17 + -0xb;
      uVar2 = puVar17[-10];
      uVar8 = puVar17[-9];
      uVar3 = puVar17[-8];
      puVar6[-0xb] = *puVar19;
      puVar6[-10] = uVar2;
      puVar6[-9] = uVar8;
      puVar6[-8] = uVar3;
      uVar2 = puVar17[-6];
      uVar8 = puVar17[-5];
      uVar3 = puVar17[-4];
      puVar6[-7] = puVar17[-7];
      puVar6[-6] = uVar2;
      puVar6[-5] = uVar8;
      puVar6[-4] = uVar3;
      uVar2 = puVar17[-2];
      uVar8 = puVar17[-1];
      puVar6[-3] = puVar17[-3];
      puVar6[-2] = uVar2;
      puVar6[-1] = uVar8;
      puVar17 = puVar19;
      puVar6 = puVar6 + -0xb;
    } while (puVar11 != puVar19);
    puVar18 = puVar18 + (((uint)((int)puVar9 + (-0x2c - (int)puVar11)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
  }
  param_1[0x41] = (int)puVar18;
  param_1[0x42] = (int)puVar13;
  param_1[0x43] = iVar12;
  if (puVar11 == (uint *)0x0) {
    return 0;
  }
  FUN_0c9c1eac(puVar11,(int)puVar16 - (int)puVar11);
  return 0;
}


