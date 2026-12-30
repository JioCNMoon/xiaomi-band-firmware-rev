// FUN_0c85b71c @ 0xc85b71c  (thumb)

void FUN_0c85b71c(void)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 in_r3;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *unaff_r4;
  uint *unaff_r5;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint unaff_r6;
  uint *unaff_r8;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 unaff_r11;
  undefined4 in_r12;
  int *piVar19;
  undefined4 *puVar20;
  
  *unaff_r4 = in_r3;
  unaff_r4[2] = in_r12;
  unaff_r4[1] = unaff_r11;
  if (unaff_r5 == unaff_r8) {
    if (unaff_r8 != (uint *)0x0) goto LAB_0c85b73c;
  }
  else {
    do {
      while (puVar1 = unaff_r5 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r5[-1],*puVar1 & 0xfffffffe);
        unaff_r5 = puVar1;
        if (puVar1 == unaff_r8) goto LAB_0c85b73c;
      }
      unaff_r5 = puVar1;
    } while (puVar1 != unaff_r8);
LAB_0c85b73c:
    FUN_0c688864();
  }
  iVar6 = unaff_r4[3];
  puVar9 = (undefined4 *)unaff_r4[4];
  uVar4 = (int)puVar9 - iVar6 >> 2;
  if (uVar4 <= unaff_r6 && unaff_r6 != uVar4) {
    uVar4 = unaff_r6 - uVar4;
    if ((uint)(unaff_r4[5] - (int)puVar9 >> 2) < uVar4) {
      uVar5 = unaff_r4[5] - iVar6;
      if (uVar5 < 0x7ffffff9) {
        uVar5 = ((int)uVar5 >> 2) << 1;
        if (uVar5 < unaff_r6) {
          uVar5 = unaff_r6;
        }
        iVar10 = uVar5 << 2;
      }
      else {
        iVar10 = -4;
      }
      iVar18 = FUN_0c689664(iVar10);
      puVar20 = (undefined4 *)(iVar18 + ((int)puVar9 - iVar6));
      puVar7 = puVar20 + uVar4;
      puVar9 = puVar20;
      do {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = 0;
        }
        puVar9 = puVar9 + 1;
      } while (puVar7 != puVar9);
      puVar17 = (undefined4 *)unaff_r4[3];
      puVar3 = (undefined4 *)unaff_r4[4];
      puVar9 = puVar3;
      puVar14 = puVar20;
      if (puVar3 != puVar17) {
        do {
          puVar11 = puVar9;
          puVar9 = puVar11 + -1;
          puVar14[-1] = *puVar9;
          puVar14 = puVar14 + -1;
        } while (puVar17 != puVar9);
        puVar20 = (undefined4 *)((int)puVar20 + ~((int)puVar3 - (int)puVar11 & 0xfffffffcU ^ 3));
      }
      iVar6 = unaff_r4[5];
      unaff_r4[3] = puVar20;
      unaff_r4[4] = puVar7;
      unaff_r4[5] = iVar18 + iVar10;
      if (puVar17 != (undefined4 *)0x0) {
        FUN_0c688864(puVar17,iVar6 - (int)puVar17);
      }
      iVar10 = unaff_r4[6];
      piVar12 = (int *)unaff_r4[7];
LAB_0c85b960:
      iVar18 = (int)piVar12 - iVar10;
      uVar4 = iVar18 >> 2;
    }
    else {
      puVar7 = puVar9 + uVar4;
      if (puVar9 == (undefined4 *)0x0) {
        if (puVar7 != (undefined4 *)0x4) {
          puVar9 = (undefined4 *)0x4;
          goto LAB_0c85b778;
        }
      }
      else {
LAB_0c85b778:
        do {
          puVar20 = puVar9 + 1;
          *puVar9 = 0;
          puVar9 = puVar20;
        } while (puVar20 != puVar7);
      }
      iVar10 = unaff_r4[6];
      piVar12 = (int *)unaff_r4[7];
      iVar18 = (int)piVar12 - iVar10;
      unaff_r4[4] = puVar7;
      uVar4 = iVar18 >> 2;
    }
  }
  else {
    iVar10 = unaff_r4[6];
    piVar12 = (int *)unaff_r4[7];
    if (uVar4 <= unaff_r6) goto LAB_0c85b960;
    iVar18 = (int)piVar12 - iVar10;
    unaff_r4[4] = iVar6 + unaff_r6 * 4;
    uVar4 = iVar18 >> 2;
  }
  if (unaff_r6 <= uVar4) {
    if (unaff_r6 < uVar4) {
      piVar15 = (int *)(iVar10 + unaff_r6 * 4);
      while (piVar15 != piVar12) {
        while( true ) {
          piVar12 = piVar12 + -1;
          iVar6 = *piVar12;
          *piVar12 = 0;
          if (iVar6 != 0) break;
          if (piVar15 == piVar12) {
            unaff_r4[7] = piVar15;
            goto LAB_0c85b7b8;
          }
        }
        FUN_0c688864(iVar6,0xc);
      }
      unaff_r4[7] = piVar15;
    }
LAB_0c85b7b8:
    unaff_r4[9] = unaff_r6;
    return;
  }
  uVar4 = unaff_r6 - uVar4;
  if ((uint)(unaff_r4[8] - (int)piVar12 >> 2) < uVar4) {
    uVar5 = unaff_r4[8] - iVar10;
    if (uVar5 < 0x7ffffff9) {
      uVar5 = ((int)uVar5 >> 2) << 1;
      if (uVar5 < unaff_r6) {
        uVar5 = unaff_r6;
      }
      iVar6 = uVar5 << 2;
    }
    else {
      iVar6 = -4;
    }
    iVar10 = FUN_0c689664(iVar6);
    piVar19 = (int *)(iVar10 + iVar18);
    piVar15 = piVar19 + uVar4;
    piVar12 = piVar19;
    do {
      if (piVar12 != (int *)0x0) {
        *piVar12 = 0;
      }
      piVar12 = piVar12 + 1;
    } while (piVar15 != piVar12);
    piVar16 = (int *)unaff_r4[6];
    piVar12 = (int *)unaff_r4[7];
    if (piVar12 == piVar16) {
      iVar18 = unaff_r4[8];
      unaff_r4[7] = piVar15;
      unaff_r4[8] = iVar10 + iVar6;
      unaff_r4[6] = piVar19;
    }
    else {
      piVar8 = piVar19;
      piVar13 = piVar12;
      do {
        piVar13 = piVar13 + -1;
        iVar18 = *piVar13;
        *piVar13 = 0;
        piVar8 = piVar8 + -1;
        *piVar8 = iVar18;
      } while ((int *)(((int)piVar16 - (int)piVar12) + (int)piVar19) != piVar8);
      iVar2 = -4 - (int)piVar16;
      piVar16 = (int *)unaff_r4[6];
      piVar13 = (int *)unaff_r4[7];
      iVar18 = unaff_r4[8];
      unaff_r4[7] = piVar15;
      unaff_r4[8] = iVar10 + iVar6;
      unaff_r4[6] = ~((int)piVar12 + iVar2 & 0xfffffffcU ^ 3) + (int)piVar19;
      if (piVar16 != piVar13) {
        do {
          while( true ) {
            piVar13 = piVar13 + -1;
            iVar6 = *piVar13;
            *piVar13 = 0;
            if (iVar6 == 0) break;
            FUN_0c688864(iVar6,0xc);
            if (piVar13 == piVar16) goto LAB_0c85b8b6;
          }
        } while (piVar13 != piVar16);
        FUN_0c688864(piVar16,iVar18 - (int)piVar16);
        goto LAB_0c85b8c0;
      }
    }
    if (piVar16 != (int *)0x0) {
LAB_0c85b8b6:
      FUN_0c688864(piVar16,iVar18 - (int)piVar16);
LAB_0c85b8c0:
      unaff_r4[9] = unaff_r6;
      return;
    }
    goto LAB_0c85b7b8;
  }
  piVar15 = piVar12 + uVar4;
  if (piVar12 == (int *)0x0) {
    if (piVar15 == (int *)0x4) goto LAB_0c85b806;
    piVar12 = (int *)0x4;
  }
  do {
    piVar19 = piVar12 + 1;
    *piVar12 = 0;
    piVar12 = piVar19;
  } while (piVar15 != piVar19);
LAB_0c85b806:
  unaff_r4[7] = piVar15;
  unaff_r4[9] = unaff_r6;
  return;
}


