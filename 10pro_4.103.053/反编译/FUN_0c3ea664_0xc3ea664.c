// FUN_0c3ea664 @ 0xc3ea664  (thumb)

undefined4 FUN_0c3ea664(int *param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *extraout_r1;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  uVar2 = param_3 - 1;
  puVar15 = &uStack_38;
  if ((uVar2 & param_3) == 0) {
    uVar5 = uVar2 & 2;
    piVar8 = *(int **)(param_1[0x39] + uVar5 * 4);
  }
  else {
    uVar5 = (uint)(2 < param_3) << 1;
    piVar8 = *(int **)(param_1[0x39] + (uint)(2 < param_3) * 8);
  }
  if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
    if ((uVar2 & param_3) == 0) {
      do {
        if (piVar8[1] == 2) {
          if (piVar8[2] == 2) goto LAB_0c3ea6c6;
        }
        else if (uVar5 != (piVar8[1] & uVar2)) {
          return 1;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
    else {
      uVar2 = piVar8[1];
      if (uVar2 == 2) goto LAB_0c3ea6bc;
      while( true ) {
        if (param_3 <= uVar2) {
          uVar2 = uVar2 - param_3 * (uVar2 / param_3);
        }
        if (uVar5 != uVar2) break;
        while( true ) {
          piVar8 = (int *)*piVar8;
          if (piVar8 == (int *)0x0) {
            return 1;
          }
          uVar2 = piVar8[1];
          if (uVar2 != 2) break;
LAB_0c3ea6bc:
          if (piVar8[2] == 2) goto LAB_0c3ea6c6;
        }
      }
    }
  }
  return 1;
LAB_0c3ea6c6:
  iVar16 = *param_1;
  uVar3 = func_0x0c596fa0(*(undefined4 *)(iVar16 + 8));
  iVar16 = FUN_0c43ede8(iVar16,uVar3);
  iVar4 = FUN_0c4abaac(param_2);
  if (iVar16 == iVar4) {
    return 0;
  }
  puVar11 = (undefined4 *)param_1[0x42];
  puVar21 = (undefined4 *)param_1[0x43];
  puStack_2c = (undefined4 *)piVar8[3];
  if (*(byte *)(piVar8 + 6) < 9) {
    uVar3 = *(undefined4 *)((uint)*(byte *)(piVar8 + 6) * 4 + 0x2cdaa058);
  }
  else {
    uVar3 = 0x1c05e571;
  }
  iVar9 = piVar8[4];
  puStack_30 = (undefined4 *)piVar8[5];
  piVar8 = piVar8 + 6;
  if (puVar11 != puVar21) {
    if (puVar11 != (undefined4 *)0x0) {
      puVar11[6] = iVar9;
      *puVar11 = uVar3;
      puVar11[10] = puStack_2c;
      puVar11[7] = puStack_30;
      puVar11[3] = piVar8;
      puVar11[4] = iVar16;
      puVar11[5] = iVar4;
      puVar11[2] = param_1;
      puVar11[1] = &UNK_0c3ebfd5;
      puVar11[8] = 1;
      *(undefined2 *)(puVar11 + 9) = 0;
    }
    param_1[0x42] = (int)(puVar11 + 0xb);
    return 0;
  }
  puVar20 = (undefined4 *)param_1[0x41];
  uVar2 = (int)puVar11 - (int)puVar20;
  iVar14 = (int)uVar2 >> 2;
  iVar13 = iVar14 * -0x45d1745d;
  if (0x5d1745d < iVar13 + 1U) {
    uVar7 = 0xc3ea88b;
    FUN_0ca47fd4();
    uVar2 = func_0x0c5975d8(extraout_r1);
    if ((uVar2 - 5 < 0x11) && (uVar2 == *(byte *)(uVar2 + 0x2cdad1e0))) {
      pcVar6 = *(char **)(uVar2 * 8 + 0x2cdad130);
      cVar1 = *pcVar6;
      if ((*extraout_r1 == cVar1) &&
         (iVar16 = FUN_0ca4ed90(extraout_r1 + 1,pcVar6 + 1,uVar2 - 1,cVar1,iVar9,piVar8,param_1,
                                puVar11,puVar15,iVar13,iVar4,uVar7), iVar16 == 0)) {
        iVar16 = *(int *)(uVar2 * 8 + 0x2cdad134);
        (**(code **)(iVar16 * 8 + 0x20103800))(&UNK_0c3ea9f0,uVar3);
        if (*(char *)(iVar16 * 8 + 0x20103804) != '\0') {
          (*pcRamfa5f625c)(&UNK_0c3ea9f0);
        }
        return 0;
      }
    }
    return 1;
  }
  if (uVar2 < 0x7fffffbd) {
    if ((uint)(iVar14 * 0x745d1746) < iVar13 + 1U) {
      iVar14 = uVar2 + 0x2c;
    }
    else {
      if (iVar14 * 0x745d1746 == 0) {
        iVar13 = 0;
        iVar14 = 0;
        goto LAB_0c3ea7ca;
      }
      iVar14 = iVar14 * 8;
    }
  }
  else {
    iVar14 = -4;
  }
  uStack_38 = uVar3;
  iStack_34 = iVar9;
  iVar13 = FUN_0c9c1e5c(iVar14);
  puVar20 = (undefined4 *)param_1[0x41];
  puVar11 = (undefined4 *)param_1[0x42];
  puVar21 = (undefined4 *)param_1[0x43];
  iVar14 = iVar13 + iVar14;
  uVar3 = uStack_38;
  iVar9 = iStack_34;
LAB_0c3ea7ca:
  puVar15 = (undefined4 *)(iVar13 + uVar2);
  if (puVar15 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar13 + uVar2) = uVar3;
    puVar15[5] = iVar4;
    puVar15[6] = iVar9;
    puVar15[3] = piVar8;
    puVar15[4] = iVar16;
    puVar15[7] = puStack_30;
    puVar15[2] = param_1;
    puVar15[10] = puStack_2c;
    puVar15[8] = 1;
    *(undefined2 *)(puVar15 + 9) = 0;
    puVar15[1] = &UNK_0c3ebfd5;
  }
  puVar17 = puVar15 + 0xb;
  puVar18 = puVar11;
  puVar19 = puVar15;
  if (puVar11 != puVar20) {
    do {
      puVar12 = puVar18 + -0xb;
      uVar3 = puVar18[-10];
      uVar7 = puVar18[-9];
      uVar10 = puVar18[-8];
      puVar19[-0xb] = *puVar12;
      puVar19[-10] = uVar3;
      puVar19[-9] = uVar7;
      puVar19[-8] = uVar10;
      uVar3 = puVar18[-6];
      uVar7 = puVar18[-5];
      uVar10 = puVar18[-4];
      puVar19[-7] = puVar18[-7];
      puVar19[-6] = uVar3;
      puVar19[-5] = uVar7;
      puVar19[-4] = uVar10;
      uVar3 = puVar18[-2];
      uVar7 = puVar18[-1];
      puVar19[-3] = puVar18[-3];
      puVar19[-2] = uVar3;
      puVar19[-1] = uVar7;
      puVar18 = puVar12;
      puVar19 = puVar19 + -0xb;
    } while (puVar20 != puVar12);
    puVar15 = puVar15 + (((uint)((int)puVar11 + (-0x2c - (int)puVar20)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
    puStack_30 = puVar21;
    puStack_2c = puVar11;
  }
  param_1[0x41] = (int)puVar15;
  param_1[0x42] = (int)puVar17;
  param_1[0x43] = iVar14;
  if (puVar20 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar20,(int)puVar21 - (int)puVar20);
  }
  return 0;
}


