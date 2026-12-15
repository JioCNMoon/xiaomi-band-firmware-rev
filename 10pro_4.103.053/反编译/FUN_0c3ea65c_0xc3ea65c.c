// FUN_0c3ea65c @ 0xc3ea65c  (thumb)

undefined4 FUN_0c3ea65c(int *param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *extraout_r1;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  uVar7 = param_1[0x3a];
  if (uVar7 == 0) {
    return 1;
  }
  uVar2 = uVar7 - 1;
  puVar16 = &uStack_38;
  if ((uVar2 & uVar7) == 0) {
    uVar5 = uVar2 & 2;
    piVar9 = *(int **)(param_1[0x39] + uVar5 * 4);
  }
  else {
    uVar5 = (uint)(2 < uVar7) << 1;
    piVar9 = *(int **)(param_1[0x39] + (uint)(2 < uVar7) * 8);
  }
  if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
    if ((uVar2 & uVar7) == 0) {
      do {
        if (piVar9[1] == 2) {
          if (piVar9[2] == 2) goto LAB_0c3ea6c6;
        }
        else if (uVar5 != (piVar9[1] & uVar2)) {
          return 1;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
    else {
      uVar2 = piVar9[1];
      if (uVar2 == 2) goto LAB_0c3ea6bc;
      while( true ) {
        if (uVar7 <= uVar2) {
          uVar2 = uVar2 - uVar7 * (uVar2 / uVar7);
        }
        if (uVar5 != uVar2) break;
        while( true ) {
          piVar9 = (int *)*piVar9;
          if (piVar9 == (int *)0x0) {
            return 1;
          }
          uVar2 = piVar9[1];
          if (uVar2 != 2) break;
LAB_0c3ea6bc:
          if (piVar9[2] == 2) goto LAB_0c3ea6c6;
        }
      }
    }
  }
  return 1;
LAB_0c3ea6c6:
  iVar17 = *param_1;
  uVar3 = func_0x0c596fa0(*(undefined4 *)(iVar17 + 8));
  iVar17 = FUN_0c43ede8(iVar17,uVar3);
  iVar4 = FUN_0c4abaac(param_2);
  if (iVar17 == iVar4) {
    return 0;
  }
  puVar12 = (undefined4 *)param_1[0x42];
  puVar22 = (undefined4 *)param_1[0x43];
  puStack_2c = (undefined4 *)piVar9[3];
  if (*(byte *)(piVar9 + 6) < 9) {
    uVar3 = *(undefined4 *)((uint)*(byte *)(piVar9 + 6) * 4 + 0x2cdaa058);
  }
  else {
    uVar3 = 0x1c05e571;
  }
  iVar10 = piVar9[4];
  puStack_30 = (undefined4 *)piVar9[5];
  piVar9 = piVar9 + 6;
  if (puVar12 != puVar22) {
    if (puVar12 != (undefined4 *)0x0) {
      puVar12[6] = iVar10;
      *puVar12 = uVar3;
      puVar12[10] = puStack_2c;
      puVar12[7] = puStack_30;
      puVar12[3] = piVar9;
      puVar12[4] = iVar17;
      puVar12[5] = iVar4;
      puVar12[2] = param_1;
      puVar12[1] = &UNK_0c3ebfd5;
      puVar12[8] = 1;
      *(undefined2 *)(puVar12 + 9) = 0;
    }
    param_1[0x42] = (int)(puVar12 + 0xb);
    return 0;
  }
  puVar21 = (undefined4 *)param_1[0x41];
  uVar7 = (int)puVar12 - (int)puVar21;
  iVar15 = (int)uVar7 >> 2;
  iVar14 = iVar15 * -0x45d1745d;
  if (0x5d1745d < iVar14 + 1U) {
    uVar8 = 0xc3ea88b;
    FUN_0ca47fd4();
    uVar7 = func_0x0c5975d8(extraout_r1);
    if ((uVar7 - 5 < 0x11) && (uVar7 == *(byte *)(uVar7 + 0x2cdad1e0))) {
      pcVar6 = *(char **)(uVar7 * 8 + 0x2cdad130);
      cVar1 = *pcVar6;
      if ((*extraout_r1 == cVar1) &&
         (iVar17 = FUN_0ca4ed90(extraout_r1 + 1,pcVar6 + 1,uVar7 - 1,cVar1,iVar10,piVar9,param_1,
                                puVar12,puVar16,iVar14,iVar4,uVar8), iVar17 == 0)) {
        iVar17 = *(int *)(uVar7 * 8 + 0x2cdad134);
        (**(code **)(iVar17 * 8 + 0x20103800))(&UNK_0c3ea9f0,uVar3);
        if (*(char *)(iVar17 * 8 + 0x20103804) != '\0') {
          (*pcRamfa5f625c)(&UNK_0c3ea9f0);
        }
        return 0;
      }
    }
    return 1;
  }
  if (uVar7 < 0x7fffffbd) {
    if ((uint)(iVar15 * 0x745d1746) < iVar14 + 1U) {
      iVar15 = uVar7 + 0x2c;
    }
    else {
      if (iVar15 * 0x745d1746 == 0) {
        iVar14 = 0;
        iVar15 = 0;
        goto LAB_0c3ea7ca;
      }
      iVar15 = iVar15 * 8;
    }
  }
  else {
    iVar15 = -4;
  }
  uStack_38 = uVar3;
  iStack_34 = iVar10;
  iVar14 = FUN_0c9c1e5c(iVar15);
  puVar21 = (undefined4 *)param_1[0x41];
  puVar12 = (undefined4 *)param_1[0x42];
  puVar22 = (undefined4 *)param_1[0x43];
  iVar15 = iVar14 + iVar15;
  uVar3 = uStack_38;
  iVar10 = iStack_34;
LAB_0c3ea7ca:
  puVar16 = (undefined4 *)(iVar14 + uVar7);
  if (puVar16 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar14 + uVar7) = uVar3;
    puVar16[5] = iVar4;
    puVar16[6] = iVar10;
    puVar16[3] = piVar9;
    puVar16[4] = iVar17;
    puVar16[7] = puStack_30;
    puVar16[2] = param_1;
    puVar16[10] = puStack_2c;
    puVar16[8] = 1;
    *(undefined2 *)(puVar16 + 9) = 0;
    puVar16[1] = &UNK_0c3ebfd5;
  }
  puVar18 = puVar16 + 0xb;
  puVar19 = puVar12;
  puVar20 = puVar16;
  if (puVar12 != puVar21) {
    do {
      puVar13 = puVar19 + -0xb;
      uVar3 = puVar19[-10];
      uVar8 = puVar19[-9];
      uVar11 = puVar19[-8];
      puVar20[-0xb] = *puVar13;
      puVar20[-10] = uVar3;
      puVar20[-9] = uVar8;
      puVar20[-8] = uVar11;
      uVar3 = puVar19[-6];
      uVar8 = puVar19[-5];
      uVar11 = puVar19[-4];
      puVar20[-7] = puVar19[-7];
      puVar20[-6] = uVar3;
      puVar20[-5] = uVar8;
      puVar20[-4] = uVar11;
      uVar3 = puVar19[-2];
      uVar8 = puVar19[-1];
      puVar20[-3] = puVar19[-3];
      puVar20[-2] = uVar3;
      puVar20[-1] = uVar8;
      puVar19 = puVar13;
      puVar20 = puVar20 + -0xb;
    } while (puVar21 != puVar13);
    puVar16 = puVar16 + (((uint)((int)puVar12 + (-0x2c - (int)puVar21)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
    puStack_30 = puVar22;
    puStack_2c = puVar12;
  }
  param_1[0x41] = (int)puVar16;
  param_1[0x42] = (int)puVar18;
  param_1[0x43] = iVar15;
  if (puVar21 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar21,(int)puVar22 - (int)puVar21);
  }
  return 0;
}


