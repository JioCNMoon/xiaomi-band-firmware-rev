// FUN_0c3f19b4 @ 0xc3f19b4  (thumb)

undefined4 FUN_0c3f19b4(int *param_1,undefined4 *param_2,undefined4 param_3)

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
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined8 uVar19;
  
  iVar11 = *param_1;
  uVar1 = func_0x0c596100(*(undefined4 *)(iVar11 + 8),0,0x13);
  iVar11 = FUN_0c43ede8(iVar11,uVar1,1);
  uVar19 = FUN_0c4abaac(param_3);
  iVar4 = (int)((ulonglong)uVar19 >> 0x20);
  iVar2 = (int)uVar19;
  if (iVar11 == iVar2) {
    return 0;
  }
  puVar8 = (undefined4 *)param_1[0x42];
  puVar16 = (undefined4 *)param_1[0x43];
  uVar5 = (uint)*(byte *)(param_2 + 3);
  uVar15 = param_2[1];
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
  if (puVar16 != puVar8) {
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[3] = puVar7;
      puVar8[4] = iVar11;
      *puVar8 = uVar6;
      puVar8[7] = uVar1;
      puVar8[5] = iVar2;
      puVar8[2] = param_1;
      puVar8[6] = uVar15;
      puVar8[10] = uVar9;
      puVar8[1] = &UNK_0c3ec13d;
      puVar8[8] = 1;
      *(undefined2 *)(puVar8 + 9) = 0;
    }
    param_1[0x42] = (int)(puVar8 + 0xb);
    return 0;
  }
  puVar10 = (undefined4 *)param_1[0x41];
  uVar13 = (int)puVar16 - (int)puVar10;
  iVar4 = (int)uVar13 >> 2;
  uVar5 = iVar4 * -0x45d1745d + 1;
  if (0x5d1745d < uVar5) {
    iVar4 = 0xc3f1b63;
    FUN_0ca47fd4();
    if (iVar4 == 0) {
      iVar4 = 0;
      iVar3 = 0;
    }
    else {
      iVar4 = FUN_0c9c1e5c(extraout_r1 * 0x58);
      puVar10 = (undefined4 *)param_1[0x41];
      puVar8 = (undefined4 *)param_1[0x42];
      puVar16 = (undefined4 *)param_1[0x43];
      iVar3 = extraout_r1 * 0x58 + iVar4;
    }
    puVar18 = (undefined4 *)(iVar4 + uVar13);
    if (puVar18 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar4 + uVar13) = uVar6;
      puVar18[3] = puVar7;
      puVar18[4] = iVar11;
      puVar18[5] = iVar2;
      puVar18[6] = uVar15;
      puVar18[7] = uVar1;
      puVar18[2] = param_1;
      puVar18[10] = uVar9;
      puVar18[8] = 1;
      *(undefined2 *)(puVar18 + 9) = 0;
      puVar18[1] = &UNK_0c3ebf8d;
    }
    puVar12 = puVar18 + 0xb;
    puVar7 = puVar8;
    puVar14 = puVar18;
    if (puVar8 != puVar10) {
      do {
        puVar17 = puVar7 + -0xb;
        uVar1 = puVar7[-10];
        uVar15 = puVar7[-9];
        uVar9 = puVar7[-8];
        puVar14[-0xb] = *puVar17;
        puVar14[-10] = uVar1;
        puVar14[-9] = uVar15;
        puVar14[-8] = uVar9;
        uVar1 = puVar7[-6];
        uVar15 = puVar7[-5];
        uVar9 = puVar7[-4];
        puVar14[-7] = puVar7[-7];
        puVar14[-6] = uVar1;
        puVar14[-5] = uVar15;
        puVar14[-4] = uVar9;
        uVar1 = puVar7[-2];
        uVar15 = puVar7[-1];
        puVar14[-3] = puVar7[-3];
        puVar14[-2] = uVar1;
        puVar14[-1] = uVar15;
        puVar7 = puVar17;
        puVar14 = puVar14 + -0xb;
      } while (puVar10 != puVar17);
      puVar18 = puVar18 + (((uint)((int)puVar8 + (-0x2c - (int)puVar10)) >> 2) * 0x3a2e8ba3 &
                          0x3fffffff) * -0xb + -0xb;
    }
    param_1[0x41] = (int)puVar18;
    param_1[0x42] = (int)puVar12;
    param_1[0x43] = iVar3;
    if (puVar10 == (undefined4 *)0x0) {
      return 0;
    }
    FUN_0c9c1eac(puVar10,(int)puVar16 - (int)puVar10);
    return 0;
  }
  if (uVar13 < 0x7fffffbd) {
    if ((uint)(iVar4 * 0x745d1746) < uVar5) {
      iVar4 = uVar13 + 0x2c;
    }
    else {
      if (iVar4 * 0x745d1746 == 0) {
        iVar3 = 0;
        iVar4 = 0;
        goto LAB_0c3f1a94;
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
  puVar16 = (undefined4 *)param_1[0x43];
  iVar4 = iVar4 + iVar3;
LAB_0c3f1a94:
  puVar18 = (undefined4 *)(iVar3 + uVar13);
  if (puVar18 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar3 + uVar13) = uVar6;
    puVar18[3] = puVar7;
    puVar18[4] = iVar11;
    puVar18[5] = iVar2;
    puVar18[6] = uVar15;
    puVar18[7] = uVar1;
    puVar18[2] = param_1;
    puVar18[10] = uVar9;
    puVar18[8] = 1;
    *(undefined2 *)(puVar18 + 9) = 0;
    puVar18[1] = &UNK_0c3ec13d;
  }
  puVar12 = puVar18 + 0xb;
  puVar7 = puVar8;
  puVar14 = puVar18;
  if (puVar8 != puVar10) {
    do {
      puVar17 = puVar7 + -0xb;
      uVar1 = puVar7[-10];
      uVar15 = puVar7[-9];
      uVar9 = puVar7[-8];
      puVar14[-0xb] = *puVar17;
      puVar14[-10] = uVar1;
      puVar14[-9] = uVar15;
      puVar14[-8] = uVar9;
      uVar1 = puVar7[-6];
      uVar15 = puVar7[-5];
      uVar9 = puVar7[-4];
      puVar14[-7] = puVar7[-7];
      puVar14[-6] = uVar1;
      puVar14[-5] = uVar15;
      puVar14[-4] = uVar9;
      uVar1 = puVar7[-2];
      uVar15 = puVar7[-1];
      puVar14[-3] = puVar7[-3];
      puVar14[-2] = uVar1;
      puVar14[-1] = uVar15;
      puVar7 = puVar17;
      puVar14 = puVar14 + -0xb;
    } while (puVar10 != puVar17);
    puVar18 = puVar18 + (((uint)((int)puVar8 + (-0x2c - (int)puVar10)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
  }
  param_1[0x41] = (int)puVar18;
  param_1[0x42] = (int)puVar12;
  param_1[0x43] = iVar4;
  if (puVar10 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_0c9c1eac(puVar10,(int)puVar16 - (int)puVar10);
  return 0;
}


