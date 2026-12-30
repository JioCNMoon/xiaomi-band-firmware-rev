// FUN_0c79a308 @ 0xc79a308  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c79a308(int param_1,ushort *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  
  uVar1 = *param_2;
  uVar9 = (uint)uVar1;
  piVar11 = *(int **)(param_1 + 0x28);
  *(int **)(param_1 + 0x2c) = piVar11;
  *(ushort *)(param_1 + 0x10) = uVar1;
  if (uVar9 == 0x100) {
LAB_0c79a402:
    if (piVar11 != *(int **)(param_1 + 0x30)) {
      if (piVar11 != (int *)0x0) {
        *piVar11 = *(int *)(param_2 + 2);
      }
      *(int **)(param_1 + 0x2c) = piVar11 + 1;
      return;
    }
    puVar2 = (undefined4 *)FUN_0c689664(4);
    puVar12 = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *(undefined4 *)(param_2 + 2);
    }
    puVar6 = *(undefined4 **)(param_1 + 0x28);
    puVar7 = *(undefined4 **)(param_1 + 0x2c);
    puVar3 = puVar2;
    puVar10 = puVar7;
    if (puVar7 != puVar6) {
      do {
        puVar10 = puVar10 + -1;
        puVar3[-1] = *puVar10;
        puVar3 = puVar3 + -1;
      } while (puVar10 != puVar6);
      puVar2 = (undefined4 *)((int)puVar2 + ~((int)puVar7 + (-4 - (int)puVar6) & 0xfffffffcU ^ 3));
    }
    iVar13 = *(int *)(param_1 + 0x30);
    *(undefined4 **)(param_1 + 0x28) = puVar2;
    *(undefined4 **)(param_1 + 0x2c) = puVar12;
    *(undefined4 **)(param_1 + 0x30) = puVar12;
    if (puVar6 == (undefined4 *)0x0) {
      return;
    }
    FUN_0c688864(puVar6,iVar13 - (int)puVar6);
    return;
  }
  if (0x100 < uVar9) {
    if (uVar9 == 0x101) goto LAB_0c79a332;
    if (uVar9 != 0x102) {
      return;
    }
    piVar16 = *(int **)(param_1 + 0x30);
    if (piVar11 == piVar16) {
      puVar2 = (undefined4 *)FUN_0c689664(4);
      piVar16 = puVar2 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *(undefined4 *)(param_2 + 2);
      }
      puVar3 = *(undefined4 **)(param_1 + 0x28);
      puVar6 = *(undefined4 **)(param_1 + 0x2c);
      puVar10 = puVar2;
      puVar12 = puVar6;
      if (puVar6 != puVar3) {
        do {
          puVar12 = puVar12 + -1;
          puVar10[-1] = *puVar12;
          puVar10 = puVar10 + -1;
        } while (puVar12 != puVar3);
        puVar2 = (undefined4 *)((int)puVar2 + ~((int)puVar6 + (-4 - (int)puVar3) & 0xfffffffcU ^ 3))
        ;
      }
      iVar13 = *(int *)(param_1 + 0x30);
      *(undefined4 **)(param_1 + 0x28) = puVar2;
      *(int **)(param_1 + 0x2c) = piVar16;
      *(int **)(param_1 + 0x30) = piVar16;
      if (puVar3 != (undefined4 *)0x0) {
        FUN_0c688864(puVar3,iVar13 - (int)puVar3);
        piVar8 = *(int **)(param_1 + 0x2c);
        piVar16 = *(int **)(param_1 + 0x30);
        if (piVar8 != piVar16) goto LAB_0c79a512;
      }
LAB_0c79a37e:
      uVar9 = (int)piVar16 - *(int *)(param_1 + 0x28);
      iVar13 = (int)uVar9 >> 2;
      if (0x3fffffff < iVar13 + 1U) goto LAB_0c79a820;
      if (uVar9 < 0x7ffffff9) {
        if ((uint)(iVar13 * 2) < iVar13 + 1U) {
          iVar18 = uVar9 + 4;
        }
        else {
          iVar18 = iVar13 << 3;
        }
      }
      else {
        iVar18 = -4;
      }
      iVar4 = FUN_0c689664(iVar18);
      piVar11 = (int *)(iVar4 + uVar9);
      if (piVar11 != (int *)0x0) {
        iVar13 = *(int *)(param_2 + 4);
      }
      piVar8 = *(int **)(param_1 + 0x2c);
      piVar16 = *(int **)(param_1 + 0x28);
      if (piVar11 != (int *)0x0) {
        *piVar11 = iVar13;
      }
      iVar13 = *(int *)(param_1 + 0x30);
      piVar14 = piVar11 + 1;
      piVar17 = piVar11;
      piVar5 = piVar8;
      if (piVar8 != piVar16) {
        do {
          piVar5 = piVar5 + -1;
          piVar17[-1] = *piVar5;
          piVar17 = piVar17 + -1;
        } while (piVar5 != piVar16);
        piVar11 = (int *)((int)piVar11 + ~((int)piVar8 + (-4 - (int)piVar16) & 0xfffffffcU ^ 3));
      }
      *(int **)(param_1 + 0x28) = piVar11;
      *(int **)(param_1 + 0x2c) = piVar14;
      *(int *)(param_1 + 0x30) = iVar18 + iVar4;
      goto joined_r0x0c79a3f8;
    }
    if (piVar11 != (int *)0x0) {
      *piVar11 = *(int *)(param_2 + 2);
      piVar16 = *(int **)(param_1 + 0x30);
    }
    *(int **)(param_1 + 0x2c) = piVar11 + 1;
    if (piVar11 + 1 == piVar16) goto LAB_0c79a37e;
LAB_0c79a34c:
    piVar8 = piVar11 + 1;
    piVar11 = piVar11 + 2;
LAB_0c79a34e:
    *piVar8 = *(int *)(param_2 + 4);
LAB_0c79a352:
    *(int **)(param_1 + 0x2c) = piVar11;
    return;
  }
  if (uVar9 == 0x1f) {
    piVar16 = *(int **)(param_1 + 0x30);
    if (piVar11 != piVar16) {
      piVar8 = piVar11 + 1;
      if (piVar11 != (int *)0x0) {
        *piVar11 = *(int *)(param_2 + 2);
        piVar16 = *(int **)(param_1 + 0x30);
      }
      *(int **)(param_1 + 0x2c) = piVar8;
      if (piVar8 == piVar16) goto LAB_0c79a5c6;
      piVar11 = piVar11 + 2;
LAB_0c79a432:
      *piVar8 = *(int *)(param_2 + 4);
      piVar16 = *(int **)(param_1 + 0x30);
LAB_0c79a438:
      *(int **)(param_1 + 0x2c) = piVar11;
      if (piVar11 == piVar16) goto LAB_0c79a6f2;
LAB_0c79a440:
      piVar8 = piVar11 + 1;
LAB_0c79a442:
      *piVar11 = *(int *)(param_2 + 6);
      piVar16 = *(int **)(param_1 + 0x30);
LAB_0c79a448:
      *(int **)(param_1 + 0x2c) = piVar8;
      if (piVar8 != piVar16) goto LAB_0c79a450;
      goto LAB_0c79a78c;
    }
    puVar2 = (undefined4 *)FUN_0c689664(4);
    piVar16 = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *(undefined4 *)(param_2 + 2);
    }
    puVar3 = *(undefined4 **)(param_1 + 0x28);
    puVar6 = *(undefined4 **)(param_1 + 0x2c);
    puVar12 = puVar6;
    puVar10 = puVar2;
    if (puVar6 != puVar3) {
      do {
        puVar12 = puVar12 + -1;
        puVar10[-1] = *puVar12;
        puVar10 = puVar10 + -1;
      } while (puVar12 != puVar3);
      puVar2 = (undefined4 *)((int)puVar2 + ~((int)puVar6 + (-4 - (int)puVar3) & 0xfffffffcU ^ 3));
    }
    iVar13 = *(int *)(param_1 + 0x30);
    *(undefined4 **)(param_1 + 0x28) = puVar2;
    *(int **)(param_1 + 0x2c) = piVar16;
    *(int **)(param_1 + 0x30) = piVar16;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c688864(puVar3,iVar13 - (int)puVar3);
      piVar8 = *(int **)(param_1 + 0x2c);
      piVar16 = *(int **)(param_1 + 0x30);
      if (piVar8 != piVar16) {
        piVar11 = (int *)0x4;
        if (piVar8 != (int *)0x0) {
          piVar11 = piVar8 + 1;
          goto LAB_0c79a432;
        }
        goto LAB_0c79a438;
      }
    }
LAB_0c79a5c6:
    uVar9 = (int)piVar16 - *(int *)(param_1 + 0x28);
    iVar13 = (int)uVar9 >> 2;
    if (0x3fffffff < iVar13 + 1U) goto LAB_0c79a820;
    if (uVar9 < 0x7ffffff9) {
      if ((uint)(iVar13 * 2) < iVar13 + 1U) {
        iVar18 = uVar9 + 4;
      }
      else {
        iVar18 = iVar13 << 3;
      }
    }
    else {
      iVar18 = -4;
    }
    iVar4 = FUN_0c689664(iVar18);
    piVar16 = (int *)(iVar4 + iVar18);
    piVar8 = (int *)(iVar4 + uVar9);
    if (piVar8 != (int *)0x0) {
      iVar13 = *(int *)(param_2 + 4);
    }
    piVar17 = *(int **)(param_1 + 0x2c);
    piVar5 = *(int **)(param_1 + 0x28);
    if (piVar8 != (int *)0x0) {
      *piVar8 = iVar13;
    }
    iVar13 = *(int *)(param_1 + 0x30);
    piVar11 = piVar8 + 1;
    piVar15 = piVar8;
    piVar14 = piVar17;
    if (piVar17 != piVar5) {
      do {
        piVar14 = piVar14 + -1;
        piVar15[-1] = *piVar14;
        piVar15 = piVar15 + -1;
      } while (piVar14 != piVar5);
      piVar15 = (int *)(~((int)piVar17 + (-4 - (int)piVar5) & 0xfffffffcU ^ 3) + (int)piVar8);
    }
    *(int **)(param_1 + 0x28) = piVar15;
    *(int **)(param_1 + 0x2c) = piVar11;
    *(int **)(param_1 + 0x30) = piVar16;
    if (piVar5 == (int *)0x0) {
      if (piVar11 != piVar16) {
        piVar8 = piVar8 + 2;
        goto LAB_0c79a442;
      }
    }
    else {
      FUN_0c688864(piVar5,iVar13 - (int)piVar5);
      piVar11 = *(int **)(param_1 + 0x2c);
      piVar16 = *(int **)(param_1 + 0x30);
      if (piVar11 != piVar16) {
        piVar8 = (int *)0x4;
        if (piVar11 != (int *)0x0) goto LAB_0c79a440;
        goto LAB_0c79a448;
      }
    }
LAB_0c79a6f2:
    uVar9 = (int)piVar16 - *(int *)(param_1 + 0x28);
    iVar13 = (int)uVar9 >> 2;
    if (0x3fffffff < iVar13 + 1U) goto LAB_0c79a820;
    if (uVar9 < 0x7ffffff9) {
      if ((uint)(iVar13 * 2) < iVar13 + 1U) {
        iVar18 = uVar9 + 4;
      }
      else {
        iVar18 = iVar13 << 3;
      }
    }
    else {
      iVar18 = -4;
    }
    iVar4 = FUN_0c689664(iVar18);
    piVar16 = (int *)(iVar4 + iVar18);
    piVar11 = (int *)(iVar4 + uVar9);
    if (piVar11 != (int *)0x0) {
      iVar13 = *(int *)(param_2 + 6);
    }
    piVar17 = *(int **)(param_1 + 0x2c);
    piVar5 = *(int **)(param_1 + 0x28);
    if (piVar11 != (int *)0x0) {
      *piVar11 = iVar13;
    }
    iVar13 = *(int *)(param_1 + 0x30);
    piVar8 = piVar11 + 1;
    piVar15 = piVar11;
    piVar14 = piVar17;
    if (piVar17 != piVar5) {
      do {
        piVar14 = piVar14 + -1;
        piVar15[-1] = *piVar14;
        piVar15 = piVar15 + -1;
      } while (piVar14 != piVar5);
      piVar15 = (int *)(~((int)piVar17 + (-4 - (int)piVar5) & 0xfffffffcU ^ 3) + (int)piVar11);
    }
    *(int **)(param_1 + 0x28) = piVar15;
    *(int **)(param_1 + 0x2c) = piVar8;
    *(int **)(param_1 + 0x30) = piVar16;
    if (piVar5 == (int *)0x0) {
      if (piVar8 != piVar16) {
        piVar11 = piVar11 + 2;
        goto LAB_0c79a452;
      }
    }
    else {
      FUN_0c688864(piVar5,iVar13 - (int)piVar5);
      piVar8 = *(int **)(param_1 + 0x2c);
      piVar16 = *(int **)(param_1 + 0x30);
      if (piVar8 != piVar16) {
        piVar11 = (int *)0x4;
        if (piVar8 == (int *)0x0) goto LAB_0c79a456;
LAB_0c79a450:
        piVar11 = piVar8 + 1;
LAB_0c79a452:
        *piVar8 = *(int *)(param_2 + 8);
LAB_0c79a456:
        *(int **)(param_1 + 0x2c) = piVar11;
        return;
      }
    }
LAB_0c79a78c:
    uVar9 = (int)piVar16 - *(int *)(param_1 + 0x28);
    iVar13 = (int)uVar9 >> 2;
    if (0x3fffffff < iVar13 + 1U) {
LAB_0c79a820:
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (uVar9 < 0x7ffffff9) {
      if ((uint)(iVar13 * 2) < iVar13 + 1U) {
        iVar18 = uVar9 + 4;
      }
      else {
        iVar18 = iVar13 << 3;
      }
    }
    else {
      iVar18 = -4;
    }
    iVar4 = FUN_0c689664(iVar18);
    iVar18 = iVar4 + iVar18;
    piVar11 = (int *)(iVar4 + uVar9);
    if (piVar11 != (int *)0x0) {
      iVar13 = *(int *)(param_2 + 8);
    }
    piVar8 = *(int **)(param_1 + 0x2c);
    piVar16 = *(int **)(param_1 + 0x28);
    if (piVar11 != (int *)0x0) {
      *piVar11 = iVar13;
    }
    iVar13 = *(int *)(param_1 + 0x30);
    piVar14 = piVar11 + 1;
    piVar17 = piVar11;
    piVar5 = piVar8;
    if (piVar8 != piVar16) {
      do {
        piVar15 = piVar5;
        piVar5 = piVar15 + -1;
        piVar17[-1] = *piVar5;
        piVar17 = piVar17 + -1;
      } while (piVar16 != piVar5);
      goto LAB_0c79a6c4;
    }
  }
  else {
    if (0x1f < uVar9) {
      return;
    }
    if (uVar9 < 4) {
      if (uVar9 == 0) {
        return;
      }
      goto LAB_0c79a402;
    }
    if (2 < uVar9 - 0xd) {
      return;
    }
LAB_0c79a332:
    piVar16 = *(int **)(param_1 + 0x30);
    if (piVar11 == piVar16) {
      puVar2 = (undefined4 *)FUN_0c689664(4);
      piVar16 = puVar2 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *(undefined4 *)(param_2 + 2);
      }
      puVar3 = *(undefined4 **)(param_1 + 0x28);
      puVar6 = *(undefined4 **)(param_1 + 0x2c);
      puVar10 = puVar2;
      puVar12 = puVar6;
      if (puVar6 != puVar3) {
        do {
          puVar12 = puVar12 + -1;
          puVar10[-1] = *puVar12;
          puVar10 = puVar10 + -1;
        } while (puVar12 != puVar3);
        puVar2 = (undefined4 *)((int)puVar2 + ~((int)puVar6 + (-4 - (int)puVar3) & 0xfffffffcU ^ 3))
        ;
      }
      iVar13 = *(int *)(param_1 + 0x30);
      *(undefined4 **)(param_1 + 0x28) = puVar2;
      *(int **)(param_1 + 0x2c) = piVar16;
      *(int **)(param_1 + 0x30) = piVar16;
      if (puVar3 != (undefined4 *)0x0) {
        FUN_0c688864(puVar3,iVar13 - (int)puVar3);
        piVar8 = *(int **)(param_1 + 0x2c);
        piVar16 = *(int **)(param_1 + 0x30);
        if (piVar8 != piVar16) {
LAB_0c79a512:
          piVar11 = (int *)0x4;
          if (piVar8 == (int *)0x0) goto LAB_0c79a352;
          piVar11 = piVar8 + 1;
          goto LAB_0c79a34e;
        }
      }
    }
    else {
      if (piVar11 != (int *)0x0) {
        *piVar11 = *(int *)(param_2 + 2);
        piVar16 = *(int **)(param_1 + 0x30);
      }
      *(int **)(param_1 + 0x2c) = piVar11 + 1;
      if (piVar11 + 1 != piVar16) goto LAB_0c79a34c;
    }
    uVar9 = (int)piVar16 - *(int *)(param_1 + 0x28);
    iVar13 = (int)uVar9 >> 2;
    if (0x3fffffff < iVar13 + 1U) goto LAB_0c79a820;
    if (uVar9 < 0x7ffffff9) {
      if ((uint)(iVar13 * 2) < iVar13 + 1U) {
        iVar18 = uVar9 + 4;
      }
      else {
        iVar18 = iVar13 << 3;
      }
    }
    else {
      iVar18 = -4;
    }
    iVar4 = FUN_0c689664(iVar18);
    iVar18 = iVar4 + iVar18;
    piVar11 = (int *)(iVar4 + uVar9);
    if (piVar11 != (int *)0x0) {
      iVar13 = *(int *)(param_2 + 4);
    }
    piVar8 = *(int **)(param_1 + 0x2c);
    piVar16 = *(int **)(param_1 + 0x28);
    if (piVar11 != (int *)0x0) {
      *piVar11 = iVar13;
    }
    iVar13 = *(int *)(param_1 + 0x30);
    piVar14 = piVar11 + 1;
    piVar17 = piVar11;
    piVar5 = piVar8;
    if (piVar8 != piVar16) {
      do {
        piVar15 = piVar5;
        piVar5 = piVar15 + -1;
        piVar17[-1] = *piVar5;
        piVar17 = piVar17 + -1;
      } while (piVar16 != piVar5);
LAB_0c79a6c4:
      piVar11 = (int *)((int)piVar11 + ~((int)piVar8 - (int)piVar15 & 0xfffffffcU ^ 3));
    }
  }
  *(int **)(param_1 + 0x28) = piVar11;
  *(int **)(param_1 + 0x2c) = piVar14;
  *(int *)(param_1 + 0x30) = iVar18;
joined_r0x0c79a3f8:
  if (piVar16 != (int *)0x0) {
    FUN_0c688864(piVar16,iVar13 - (int)piVar16);
  }
  return;
}


