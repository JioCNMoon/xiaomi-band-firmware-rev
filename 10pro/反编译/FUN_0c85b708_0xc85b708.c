// FUN_0c85b708 @ 0xc85b708  (thumb)

void FUN_0c85b708(void)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint in_r3;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int *unaff_r4;
  uint *puVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint unaff_r6;
  uint *puVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int *piVar21;
  undefined4 *puVar22;
  
  puVar15 = (uint *)*unaff_r4;
  puVar11 = (uint *)unaff_r4[1];
  iVar19 = unaff_r4[2];
  *unaff_r4 = unaff_r10 + ((in_r3 & 0x3fffffff) + 1) * -0xc;
  unaff_r4[2] = in_r12;
  unaff_r4[1] = unaff_r11;
  if (puVar11 == puVar15) {
    if (puVar15 != (uint *)0x0) goto LAB_0c85b73c;
  }
  else {
    do {
      while (puVar1 = puVar11 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar11[-1],*puVar1 & 0xfffffffe);
        puVar11 = puVar1;
        if (puVar1 == puVar15) goto LAB_0c85b73c;
      }
      puVar11 = puVar1;
    } while (puVar1 != puVar15);
LAB_0c85b73c:
    FUN_0c688864(puVar15,iVar19 - (int)puVar15);
  }
  iVar19 = unaff_r4[3];
  puVar8 = (undefined4 *)unaff_r4[4];
  uVar4 = (int)puVar8 - iVar19 >> 2;
  if (uVar4 <= unaff_r6 && unaff_r6 != uVar4) {
    uVar4 = unaff_r6 - uVar4;
    if ((uint)(unaff_r4[5] - (int)puVar8 >> 2) < uVar4) {
      uVar5 = unaff_r4[5] - iVar19;
      if (uVar5 < 0x7ffffff9) {
        uVar5 = ((int)uVar5 >> 2) << 1;
        if (uVar5 < unaff_r6) {
          uVar5 = unaff_r6;
        }
        iVar9 = uVar5 << 2;
      }
      else {
        iVar9 = -4;
      }
      iVar20 = FUN_0c689664(iVar9);
      puVar22 = (undefined4 *)(iVar20 + ((int)puVar8 - iVar19));
      puVar6 = puVar22 + uVar4;
      puVar8 = puVar22;
      do {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = 0;
        }
        puVar8 = puVar8 + 1;
      } while (puVar6 != puVar8);
      puVar18 = (undefined4 *)unaff_r4[3];
      puVar3 = (undefined4 *)unaff_r4[4];
      puVar8 = puVar3;
      puVar14 = puVar22;
      if (puVar3 != puVar18) {
        do {
          puVar10 = puVar8;
          puVar8 = puVar10 + -1;
          puVar14[-1] = *puVar8;
          puVar14 = puVar14 + -1;
        } while (puVar18 != puVar8);
        puVar22 = (undefined4 *)((int)puVar22 + ~((int)puVar3 - (int)puVar10 & 0xfffffffcU ^ 3));
      }
      iVar19 = unaff_r4[5];
      unaff_r4[3] = (int)puVar22;
      unaff_r4[4] = (int)puVar6;
      unaff_r4[5] = iVar20 + iVar9;
      if (puVar18 != (undefined4 *)0x0) {
        FUN_0c688864(puVar18,iVar19 - (int)puVar18);
      }
      iVar9 = unaff_r4[6];
      piVar12 = (int *)unaff_r4[7];
LAB_0c85b960:
      iVar20 = (int)piVar12 - iVar9;
      uVar4 = iVar20 >> 2;
    }
    else {
      puVar6 = puVar8 + uVar4;
      if (puVar8 == (undefined4 *)0x0) {
        if (puVar6 != (undefined4 *)0x4) {
          puVar8 = (undefined4 *)0x4;
          goto LAB_0c85b778;
        }
      }
      else {
LAB_0c85b778:
        do {
          puVar22 = puVar8 + 1;
          *puVar8 = 0;
          puVar8 = puVar22;
        } while (puVar22 != puVar6);
      }
      iVar9 = unaff_r4[6];
      piVar12 = (int *)unaff_r4[7];
      iVar20 = (int)piVar12 - iVar9;
      unaff_r4[4] = (int)puVar6;
      uVar4 = iVar20 >> 2;
    }
  }
  else {
    iVar9 = unaff_r4[6];
    piVar12 = (int *)unaff_r4[7];
    if (uVar4 <= unaff_r6) goto LAB_0c85b960;
    iVar20 = (int)piVar12 - iVar9;
    unaff_r4[4] = iVar19 + unaff_r6 * 4;
    uVar4 = iVar20 >> 2;
  }
  if (unaff_r6 <= uVar4) {
    if (unaff_r6 < uVar4) {
      piVar16 = (int *)(iVar9 + unaff_r6 * 4);
      while (piVar16 != piVar12) {
        while( true ) {
          piVar12 = piVar12 + -1;
          iVar19 = *piVar12;
          *piVar12 = 0;
          if (iVar19 != 0) break;
          if (piVar16 == piVar12) {
            unaff_r4[7] = (int)piVar16;
            goto LAB_0c85b7b8;
          }
        }
        FUN_0c688864(iVar19,0xc);
      }
      unaff_r4[7] = (int)piVar16;
    }
LAB_0c85b7b8:
    unaff_r4[9] = unaff_r6;
    return;
  }
  uVar4 = unaff_r6 - uVar4;
  if ((uint)(unaff_r4[8] - (int)piVar12 >> 2) < uVar4) {
    uVar5 = unaff_r4[8] - iVar9;
    if (uVar5 < 0x7ffffff9) {
      uVar5 = ((int)uVar5 >> 2) << 1;
      if (uVar5 < unaff_r6) {
        uVar5 = unaff_r6;
      }
      iVar19 = uVar5 << 2;
    }
    else {
      iVar19 = -4;
    }
    iVar9 = FUN_0c689664(iVar19);
    piVar21 = (int *)(iVar9 + iVar20);
    piVar16 = piVar21 + uVar4;
    piVar12 = piVar21;
    do {
      if (piVar12 != (int *)0x0) {
        *piVar12 = 0;
      }
      piVar12 = piVar12 + 1;
    } while (piVar16 != piVar12);
    piVar17 = (int *)unaff_r4[6];
    piVar12 = (int *)unaff_r4[7];
    if (piVar12 == piVar17) {
      iVar20 = unaff_r4[8];
      unaff_r4[7] = (int)piVar16;
      unaff_r4[8] = iVar9 + iVar19;
      unaff_r4[6] = (int)piVar21;
    }
    else {
      piVar7 = piVar21;
      piVar13 = piVar12;
      do {
        piVar13 = piVar13 + -1;
        iVar20 = *piVar13;
        *piVar13 = 0;
        piVar7 = piVar7 + -1;
        *piVar7 = iVar20;
      } while ((int *)(((int)piVar17 - (int)piVar12) + (int)piVar21) != piVar7);
      iVar2 = -4 - (int)piVar17;
      piVar17 = (int *)unaff_r4[6];
      piVar13 = (int *)unaff_r4[7];
      iVar20 = unaff_r4[8];
      unaff_r4[7] = (int)piVar16;
      unaff_r4[8] = iVar9 + iVar19;
      unaff_r4[6] = ~((int)piVar12 + iVar2 & 0xfffffffcU ^ 3) + (int)piVar21;
      if (piVar17 != piVar13) {
        do {
          while( true ) {
            piVar13 = piVar13 + -1;
            iVar19 = *piVar13;
            *piVar13 = 0;
            if (iVar19 == 0) break;
            FUN_0c688864(iVar19,0xc);
            if (piVar13 == piVar17) goto LAB_0c85b8b6;
          }
        } while (piVar13 != piVar17);
        FUN_0c688864(piVar17,iVar20 - (int)piVar17);
        goto LAB_0c85b8c0;
      }
    }
    if (piVar17 != (int *)0x0) {
LAB_0c85b8b6:
      FUN_0c688864(piVar17,iVar20 - (int)piVar17);
LAB_0c85b8c0:
      unaff_r4[9] = unaff_r6;
      return;
    }
    goto LAB_0c85b7b8;
  }
  piVar16 = piVar12 + uVar4;
  if (piVar12 == (int *)0x0) {
    if (piVar16 == (int *)0x4) goto LAB_0c85b806;
    piVar12 = (int *)0x4;
  }
  do {
    piVar21 = piVar12 + 1;
    *piVar12 = 0;
    piVar12 = piVar21;
  } while (piVar16 != piVar21);
LAB_0c85b806:
  unaff_r4[7] = (int)piVar16;
  unaff_r4[9] = unaff_r6;
  return;
}


