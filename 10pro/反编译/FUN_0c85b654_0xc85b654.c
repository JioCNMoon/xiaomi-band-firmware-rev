// FUN_0c85b654 @ 0xc85b654  (thumb)

undefined4 * FUN_0c85b654(undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  uint *puVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint *puVar17;
  int *piVar18;
  int *piVar19;
  undefined4 *puVar20;
  uint *puVar21;
  int iVar22;
  int iVar23;
  uint *puVar24;
  uint *puVar25;
  int *piVar26;
  undefined4 *puVar27;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  if (param_2 == 0) goto LAB_0c85b7b8;
  if (0x15555555 < param_2) {
    puVar10 = (undefined4 *)heapcheck();
    return puVar10;
  }
  puVar2 = (uint *)FUN_0c689664(param_2 * 0xc);
  puVar24 = puVar2 + param_2 * 3;
  puVar13 = puVar2;
  do {
    if (puVar13 != (uint *)0x0) {
      *puVar13 = 0;
      puVar13[1] = 0;
      puVar13[2] = 0;
    }
    puVar13 = puVar13 + 3;
  } while (puVar24 != puVar13);
  puVar17 = (uint *)*param_1;
  puVar9 = (uint *)param_1[1];
  puVar13 = puVar9;
  puVar21 = puVar2;
  if (puVar9 == puVar17) {
    iVar22 = param_1[2];
    param_1[1] = puVar2 + (((param_2 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
    param_1[2] = puVar24;
    *param_1 = puVar2;
LAB_0c85b976:
    if (puVar17 != (uint *)0x0) goto LAB_0c85b73c;
  }
  else {
    do {
      puVar25 = puVar13 + -3;
      uVar3 = *puVar25;
      uVar5 = puVar13[-2];
      uVar6 = puVar13[-1];
      puVar13[-3] = 0;
      puVar21[-3] = uVar3;
      puVar21[-2] = uVar5;
      puVar21[-1] = uVar6;
      puVar13[-2] = 0;
      puVar13[-1] = 0;
      puVar13 = puVar25;
      puVar21 = puVar21 + -3;
    } while (puVar17 != puVar25);
    iVar11 = -0xc - (int)puVar17;
    puVar17 = (uint *)*param_1;
    puVar13 = (uint *)param_1[1];
    iVar22 = param_1[2];
    *param_1 = puVar2 + ((((uint)((int)puVar9 + iVar11) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
    param_1[2] = puVar24;
    param_1[1] = puVar2 + (((param_2 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
    if (puVar13 == puVar17) goto LAB_0c85b976;
    do {
      while (puVar2 = puVar13 + -3, (int)((uint)(byte)*puVar2 << 0x1f) < 0) {
        FUN_0c688864(puVar13[-1],*puVar2 & 0xfffffffe);
        puVar13 = puVar2;
        if (puVar2 == puVar17) goto LAB_0c85b73c;
      }
      puVar13 = puVar2;
    } while (puVar2 != puVar17);
LAB_0c85b73c:
    FUN_0c688864(puVar17,iVar22 - (int)puVar17);
  }
  iVar22 = param_1[3];
  puVar10 = (undefined4 *)param_1[4];
  uVar3 = (int)puVar10 - iVar22 >> 2;
  if (uVar3 <= param_2 && param_2 != uVar3) {
    uVar3 = param_2 - uVar3;
    if ((uint)(param_1[5] - (int)puVar10 >> 2) < uVar3) {
      uVar5 = param_1[5] - iVar22;
      if (uVar5 < 0x7ffffff9) {
        uVar5 = ((int)uVar5 >> 2) << 1;
        if (uVar5 < param_2) {
          uVar5 = param_2;
        }
        iVar11 = uVar5 << 2;
      }
      else {
        iVar11 = -4;
      }
      iVar23 = FUN_0c689664(iVar11);
      puVar27 = (undefined4 *)(iVar23 + ((int)puVar10 - iVar22));
      puVar7 = puVar27 + uVar3;
      puVar10 = puVar27;
      do {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0;
        }
        puVar10 = puVar10 + 1;
      } while (puVar7 != puVar10);
      puVar20 = (undefined4 *)param_1[3];
      puVar4 = (undefined4 *)param_1[4];
      puVar10 = puVar4;
      puVar16 = puVar27;
      if (puVar4 != puVar20) {
        do {
          puVar12 = puVar10;
          puVar10 = puVar12 + -1;
          puVar16[-1] = *puVar10;
          puVar16 = puVar16 + -1;
        } while (puVar20 != puVar10);
        puVar27 = (undefined4 *)((int)puVar27 + ~((int)puVar4 - (int)puVar12 & 0xfffffffcU ^ 3));
      }
      iVar22 = param_1[5];
      param_1[3] = puVar27;
      param_1[4] = puVar7;
      param_1[5] = iVar23 + iVar11;
      if (puVar20 != (undefined4 *)0x0) {
        FUN_0c688864(puVar20,iVar22 - (int)puVar20);
      }
      iVar11 = param_1[6];
      piVar14 = (int *)param_1[7];
LAB_0c85b960:
      iVar23 = (int)piVar14 - iVar11;
      uVar3 = iVar23 >> 2;
    }
    else {
      puVar7 = puVar10 + uVar3;
      if (puVar10 == (undefined4 *)0x0) {
        if (puVar7 != (undefined4 *)0x4) {
          puVar10 = (undefined4 *)0x4;
          goto LAB_0c85b778;
        }
      }
      else {
LAB_0c85b778:
        do {
          puVar27 = puVar10 + 1;
          *puVar10 = 0;
          puVar10 = puVar27;
        } while (puVar27 != puVar7);
      }
      iVar11 = param_1[6];
      piVar14 = (int *)param_1[7];
      iVar23 = (int)piVar14 - iVar11;
      param_1[4] = puVar7;
      uVar3 = iVar23 >> 2;
    }
  }
  else {
    iVar11 = param_1[6];
    piVar14 = (int *)param_1[7];
    if (uVar3 <= param_2) goto LAB_0c85b960;
    iVar23 = (int)piVar14 - iVar11;
    param_1[4] = iVar22 + param_2 * 4;
    uVar3 = iVar23 >> 2;
  }
  if (param_2 <= uVar3) {
    if (param_2 < uVar3) {
      piVar18 = (int *)(iVar11 + param_2 * 4);
      while (piVar18 != piVar14) {
        while( true ) {
          piVar14 = piVar14 + -1;
          iVar22 = *piVar14;
          *piVar14 = 0;
          if (iVar22 != 0) break;
          if (piVar18 == piVar14) {
            param_1[7] = piVar18;
            goto LAB_0c85b7b8;
          }
        }
        FUN_0c688864(iVar22,0xc);
      }
      param_1[7] = piVar18;
    }
LAB_0c85b7b8:
    param_1[9] = param_2;
    return param_1;
  }
  uVar3 = param_2 - uVar3;
  if ((uint)(param_1[8] - (int)piVar14 >> 2) < uVar3) {
    uVar5 = param_1[8] - iVar11;
    if (uVar5 < 0x7ffffff9) {
      uVar5 = ((int)uVar5 >> 2) << 1;
      if (uVar5 < param_2) {
        uVar5 = param_2;
      }
      iVar22 = uVar5 << 2;
    }
    else {
      iVar22 = -4;
    }
    iVar11 = FUN_0c689664(iVar22);
    piVar26 = (int *)(iVar11 + iVar23);
    piVar18 = piVar26 + uVar3;
    piVar14 = piVar26;
    do {
      if (piVar14 != (int *)0x0) {
        *piVar14 = 0;
      }
      piVar14 = piVar14 + 1;
    } while (piVar18 != piVar14);
    piVar19 = (int *)param_1[6];
    piVar14 = (int *)param_1[7];
    if (piVar14 == piVar19) {
      iVar23 = param_1[8];
      param_1[7] = piVar18;
      param_1[8] = iVar11 + iVar22;
      param_1[6] = piVar26;
    }
    else {
      piVar8 = piVar26;
      piVar15 = piVar14;
      do {
        piVar15 = piVar15 + -1;
        iVar23 = *piVar15;
        *piVar15 = 0;
        piVar8 = piVar8 + -1;
        *piVar8 = iVar23;
      } while ((int *)(((int)piVar19 - (int)piVar14) + (int)piVar26) != piVar8);
      iVar1 = -4 - (int)piVar19;
      piVar19 = (int *)param_1[6];
      piVar15 = (int *)param_1[7];
      iVar23 = param_1[8];
      param_1[7] = piVar18;
      param_1[8] = iVar11 + iVar22;
      param_1[6] = ~((int)piVar14 + iVar1 & 0xfffffffcU ^ 3) + (int)piVar26;
      if (piVar19 != piVar15) {
        do {
          while( true ) {
            piVar15 = piVar15 + -1;
            iVar22 = *piVar15;
            *piVar15 = 0;
            if (iVar22 == 0) break;
            FUN_0c688864(iVar22,0xc);
            if (piVar15 == piVar19) goto LAB_0c85b8b6;
          }
        } while (piVar15 != piVar19);
        FUN_0c688864(piVar19,iVar23 - (int)piVar19);
        goto LAB_0c85b8c0;
      }
    }
    if (piVar19 != (int *)0x0) {
LAB_0c85b8b6:
      FUN_0c688864(piVar19,iVar23 - (int)piVar19);
LAB_0c85b8c0:
      param_1[9] = param_2;
      return param_1;
    }
    goto LAB_0c85b7b8;
  }
  piVar18 = piVar14 + uVar3;
  if (piVar14 == (int *)0x0) {
    if (piVar18 == (int *)0x4) goto LAB_0c85b806;
    piVar14 = (int *)0x4;
  }
  do {
    piVar26 = piVar14 + 1;
    *piVar14 = 0;
    piVar14 = piVar26;
  } while (piVar18 != piVar26);
LAB_0c85b806:
  param_1[7] = piVar18;
  param_1[9] = param_2;
  return param_1;
}


