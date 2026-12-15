// FUN_0c3f1c38 @ 0xc3f1c38  (thumb)

undefined4 FUN_0c3f1c38(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined8 uVar19;
  
  iVar11 = *param_1;
  uVar1 = func_0x0c596100(*(undefined4 *)(iVar11 + 8),0,0x11);
  iVar11 = FUN_0c43ede8(iVar11,uVar1,1);
  uVar19 = FUN_0c4abaac(param_3);
  iVar4 = (int)((ulonglong)uVar19 >> 0x20);
  iVar2 = (int)uVar19;
  if (iVar11 == iVar2) {
    return 0;
  }
  puVar8 = (undefined4 *)param_1[0x42];
  puVar15 = (undefined4 *)param_1[0x43];
  uVar5 = (uint)*(byte *)(param_2 + 3);
  uVar13 = param_2[1];
  uVar1 = param_2[2];
  if (uVar5 < 9) {
    iVar4 = 0x2cdaa058;
  }
  puVar7 = param_2 + 3;
  uVar9 = *param_2;
  if (uVar5 < 9) {
    uVar6 = *(undefined4 *)(iVar4 + uVar5 * 4);
  }
  else {
    uVar6 = 0x1c05e571;
  }
  if (puVar15 != puVar8) {
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[3] = puVar7;
      puVar8[4] = iVar11;
      *puVar8 = uVar6;
      puVar8[7] = uVar1;
      puVar8[5] = iVar2;
      puVar8[2] = param_1;
      puVar8[6] = uVar13;
      puVar8[10] = uVar9;
      puVar8[1] = &UNK_0c3ec0f5;
      puVar8[8] = 1;
      *(undefined2 *)(puVar8 + 9) = 0;
    }
    param_1[0x42] = (int)(puVar8 + 0xb);
    return 0;
  }
  puVar10 = (undefined4 *)param_1[0x41];
  uVar12 = (int)puVar15 - (int)puVar10;
  iVar4 = (int)uVar12 >> 2;
  uVar5 = iVar4 * -0x45d1745d + 1;
  if (0x5d1745d < uVar5) {
    FUN_0ca47fd4();
    iVar4 = FUN_0c9c1e5c(extraout_r1 * 0x58);
    puVar15 = (undefined4 *)param_1[0x41];
    puVar8 = (undefined4 *)param_1[0x42];
    iVar3 = param_1[0x43];
    puVar10 = (undefined4 *)(iVar4 + uVar12);
    if (puVar10 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar4 + uVar12) = uVar6;
      puVar10[3] = puVar7;
      puVar10[4] = iVar11;
      puVar10[5] = iVar2;
      puVar10[6] = uVar13;
      puVar10[7] = uVar1;
      puVar10[2] = param_1;
      puVar10[10] = uVar9;
      puVar10[8] = 1;
      *(undefined2 *)(puVar10 + 9) = 0;
      puVar10[1] = &UNK_0c3ebf45;
    }
    puVar14 = puVar10 + 0xb;
    puVar7 = puVar8;
    puVar17 = puVar10;
    if (puVar8 != puVar15) {
      do {
        puVar16 = puVar7 + -0xb;
        uVar1 = puVar7[-10];
        uVar13 = puVar7[-9];
        uVar9 = puVar7[-8];
        puVar17[-0xb] = *puVar16;
        puVar17[-10] = uVar1;
        puVar17[-9] = uVar13;
        puVar17[-8] = uVar9;
        uVar1 = puVar7[-6];
        uVar13 = puVar7[-5];
        uVar9 = puVar7[-4];
        puVar17[-7] = puVar7[-7];
        puVar17[-6] = uVar1;
        puVar17[-5] = uVar13;
        puVar17[-4] = uVar9;
        uVar1 = puVar7[-2];
        uVar13 = puVar7[-1];
        puVar17[-3] = puVar7[-3];
        puVar17[-2] = uVar1;
        puVar17[-1] = uVar13;
        puVar7 = puVar16;
        puVar17 = puVar17 + -0xb;
      } while (puVar15 != puVar16);
      puVar10 = puVar10 + (((uint)((int)puVar8 + (-0x2c - (int)puVar15)) >> 2) * 0x3a2e8ba3 &
                          0x3fffffff) * -0xb + -0xb;
    }
    param_1[0x41] = (int)puVar10;
    param_1[0x42] = (int)puVar14;
    param_1[0x43] = extraout_r1 * 0x58 + iVar4;
    if (puVar15 == (undefined4 *)0x0) {
      return 0;
    }
    FUN_0c9c1eac(puVar15,iVar3 - (int)puVar15);
    return 0;
  }
  if (uVar12 < 0x7fffffbd) {
    if ((uint)(iVar4 * 0x745d1746) < uVar5) {
      iVar4 = uVar12 + 0x2c;
    }
    else {
      if (iVar4 * 0x745d1746 == 0) {
        iVar3 = 0;
        iVar4 = 0;
        goto LAB_0c3f1d18;
      }
      iVar4 = iVar4 * 8;
    }
  }
  else {
    iVar4 = -4;
  }
  iVar3 = FUN_0c9c1e5c(iVar4);
  puVar10 = (undefined4 *)param_1[0x41];
  puVar8 = (undefined4 *)param_1[0x42];
  puVar15 = (undefined4 *)param_1[0x43];
  iVar4 = iVar4 + iVar3;
LAB_0c3f1d18:
  puVar17 = (undefined4 *)(iVar3 + uVar12);
  if (puVar17 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar3 + uVar12) = uVar6;
    puVar17[3] = puVar7;
    puVar17[4] = iVar11;
    puVar17[5] = iVar2;
    puVar17[6] = uVar13;
    puVar17[7] = uVar1;
    puVar17[2] = param_1;
    puVar17[10] = uVar9;
    puVar17[8] = 1;
    *(undefined2 *)(puVar17 + 9) = 0;
    puVar17[1] = &UNK_0c3ec0f5;
  }
  puVar16 = puVar17 + 0xb;
  puVar7 = puVar8;
  puVar14 = puVar17;
  if (puVar8 != puVar10) {
    do {
      puVar18 = puVar7 + -0xb;
      uVar1 = puVar7[-10];
      uVar13 = puVar7[-9];
      uVar9 = puVar7[-8];
      puVar14[-0xb] = *puVar18;
      puVar14[-10] = uVar1;
      puVar14[-9] = uVar13;
      puVar14[-8] = uVar9;
      uVar1 = puVar7[-6];
      uVar13 = puVar7[-5];
      uVar9 = puVar7[-4];
      puVar14[-7] = puVar7[-7];
      puVar14[-6] = uVar1;
      puVar14[-5] = uVar13;
      puVar14[-4] = uVar9;
      uVar1 = puVar7[-2];
      uVar13 = puVar7[-1];
      puVar14[-3] = puVar7[-3];
      puVar14[-2] = uVar1;
      puVar14[-1] = uVar13;
      puVar7 = puVar18;
      puVar14 = puVar14 + -0xb;
    } while (puVar10 != puVar18);
    puVar17 = puVar17 + (((uint)((int)puVar8 + (-0x2c - (int)puVar10)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
  }
  param_1[0x41] = (int)puVar17;
  param_1[0x42] = (int)puVar16;
  param_1[0x43] = iVar4;
  if (puVar10 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_0c9c1eac(puVar10,(int)puVar15 - (int)puVar10);
  return 0;
}


