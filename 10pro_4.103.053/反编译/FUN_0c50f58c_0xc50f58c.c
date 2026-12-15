// FUN_0c50f58c @ 0xc50f58c  (thumb)

void FUN_0c50f58c(int param_1)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int unaff_r4;
  undefined4 *puVar13;
  int *unaff_r5;
  int *unaff_r6;
  undefined1 *unaff_r7;
  undefined4 uVar14;
  int *unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  int iVar15;
  undefined4 in_lr;
  bool bVar16;
  int *piVar17;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    piVar17 = (int *)((int)register0x00000054 + -0xc);
    *piVar17 = unaff_r4;
    iVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 4))();
    if (iVar7 == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x18) = 0x70;
      FUN_0ca4ef40(6,0,0x2cc2768c,0x2cbc6670);
      return;
    }
    unaff_r4 = *(int *)(param_1 + 4);
    iVar7 = *piVar17;
    uVar14 = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r10;
    *piVar17 = unaff_r9;
    *(int **)((int)register0x00000054 + -0x10) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar14;
    *(int **)((int)register0x00000054 + -0x18) = unaff_r6;
    *(int **)((int)register0x00000054 + -0x1c) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x20) = iVar7;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x48);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
    if (*(int *)(unaff_r4 + 0x28) == iVar7) {
      piVar17 = *(int **)(unaff_r4 + 0x38);
      *(undefined4 *)(unaff_r4 + 0x34) = 0;
      *(undefined4 *)(unaff_r4 + 0x38) = 0;
      if (piVar17 == (int *)0x0) {
        return;
      }
LAB_0c50f134:
      iVar7 = piVar17[1];
      piVar17[1] = iVar7 + -1;
      if (iVar7 == 0) {
        (**(code **)(*piVar17 + 8))(piVar17);
        FUN_0c9c1c5c(piVar17);
      }
      iVar10 = *(int *)(unaff_r4 + 0x34);
    }
    else {
      iVar10 = *(int *)(iVar7 + -8);
      iVar7 = *(int *)(iVar7 + -4);
      if (iVar7 != 0) {
        piVar17 = (int *)(iVar7 + 4);
        do {
          ExclusiveAccess(piVar17);
          bVar16 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar16);
        *piVar17 = *piVar17 + 1;
      }
      piVar17 = *(int **)(unaff_r4 + 0x38);
      *(int *)(unaff_r4 + 0x34) = iVar10;
      *(int *)(unaff_r4 + 0x38) = iVar7;
      if (piVar17 != (int *)0x0) goto LAB_0c50f134;
    }
    if (iVar10 == 0) {
      return;
    }
    piVar17 = *(int **)(*(int *)(unaff_r4 + 0x2c) + -4);
    iVar7 = *(int *)(unaff_r4 + 0x2c) + -8;
    if ((piVar17 != (int *)0x0) && (iVar10 = piVar17[1], piVar17[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)(*piVar17 + 8))(piVar17);
      FUN_0c9c1c5c(piVar17);
    }
    *(int *)(unaff_r4 + 0x2c) = iVar7;
    if (*(int *)(unaff_r4 + 0x28) == iVar7) {
      piVar17 = *(int **)(unaff_r4 + 0x38);
      *(undefined4 *)(unaff_r4 + 0x34) = 0;
      *(undefined4 *)(unaff_r4 + 0x38) = 0;
      if ((piVar17 != (int *)0x0) && (iVar7 = piVar17[1], piVar17[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)(*piVar17 + 8))(piVar17);
        FUN_0c9c1c5c(piVar17);
      }
      puVar6 = *(undefined4 **)(unaff_r4 + 8);
      puVar13 = (undefined4 *)*puVar6;
      if ((undefined4 *)(unaff_r4 + 8) == puVar6) {
        return;
      }
      do {
        (**(code **)(puVar6[-1] + 8))(puVar6 + -1,unaff_r4 + 4,0x12d,0);
        bVar16 = (undefined4 *)(unaff_r4 + 8) != puVar13;
        puVar6 = puVar13;
        puVar13 = (undefined4 *)*puVar13;
      } while (bVar16);
      return;
    }
    bVar2 = *(byte *)(param_1 + 8);
    unaff_r6 = (int *)((int)register0x00000054 + -0x38);
    if ((int)((uint)bVar2 << 0x1f) < 0) {
      uVar11 = *(uint *)(param_1 + 0xc);
    }
    else {
      uVar11 = (uint)(bVar2 >> 1);
    }
    if (uVar11 == 0) goto LAB_0c50f19e;
    FUN_0c50ee48(unaff_r6,unaff_r4,(byte *)(param_1 + 8),1);
    iVar7 = *(int *)((int)register0x00000054 + -0x38);
    if (iVar7 == 0) goto LAB_0c50f404;
    unaff_r5 = *(int **)(unaff_r4 + 0x2c);
    if (unaff_r5 < *(int **)(unaff_r4 + 0x30)) {
      piVar17 = *(int **)((int)register0x00000054 + -0x34);
      if (unaff_r5 == (int *)0x0) {
        *(undefined4 *)(unaff_r4 + 0x2c) = 8;
        goto LAB_0c50f406;
      }
      *unaff_r5 = iVar7;
      unaff_r5[1] = (int)piVar17;
      *(int **)(unaff_r4 + 0x2c) = unaff_r5 + 2;
      goto LAB_0c50f41e;
    }
    unaff_r8 = *(int **)(unaff_r4 + 0x28);
    unaff_r9 = (int)unaff_r5 - (int)unaff_r8;
    uVar11 = (unaff_r9 >> 3) + 1;
    if (uVar11 < 0x20000000) {
      uVar12 = (int)*(int **)(unaff_r4 + 0x30) - (int)unaff_r8;
      uVar1 = (int)uVar12 >> 3;
      if (uVar12 < 0x7ffffff1) {
        if (uVar1 * 2 < uVar11) {
          iVar10 = unaff_r9 + 8;
          goto LAB_0c50f52a;
        }
        if ((uVar1 & 0x7fffffff) != 0) {
          iVar10 = uVar1 << 4;
          goto LAB_0c50f52a;
        }
        iVar5 = 0;
        iVar10 = 0;
      }
      else {
        iVar10 = -8;
LAB_0c50f52a:
        *(int *)((int)register0x00000054 + -0x44) = iVar7;
        iVar5 = FUN_0c9c1e5c(iVar10);
        unaff_r8 = *(int **)(unaff_r4 + 0x28);
        unaff_r5 = *(int **)(unaff_r4 + 0x2c);
        iVar7 = *(int *)((int)register0x00000054 + -0x44);
        iVar10 = iVar10 + iVar5;
      }
      iVar15 = iVar5 + unaff_r9;
      if (iVar15 != 0) {
        *(int *)(iVar5 + unaff_r9) = iVar7;
        uVar14 = *(undefined4 *)((int)register0x00000054 + -0x34);
        *(undefined4 *)((int)register0x00000054 + -0x38) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
        *(undefined4 *)(iVar15 + 4) = uVar14;
      }
      iVar7 = iVar15;
      piVar17 = unaff_r5;
      if (unaff_r5 != unaff_r8) break;
      iVar7 = *(int *)(unaff_r4 + 0x30);
      *(int *)(unaff_r4 + 0x2c) = iVar15 + 8;
      *(int *)(unaff_r4 + 0x30) = iVar10;
      *(int *)(unaff_r4 + 0x28) = iVar15;
      goto LAB_0c50f576;
    }
    in_lr = 0xc50f58b;
    param_1 = FUN_0ca47fd4();
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x48);
  } while( true );
  do {
    iVar5 = piVar17[-1];
    piVar17[-1] = 0;
    *(int *)(iVar7 + -4) = iVar5;
    piVar17 = piVar17 + -2;
    iVar5 = *piVar17;
    *piVar17 = 0;
    *(int *)(iVar7 + -8) = iVar5;
    iVar7 = iVar7 + -8;
  } while (piVar17 != unaff_r8);
  unaff_r8 = *(int **)(unaff_r4 + 0x28);
  piVar8 = *(int **)(unaff_r4 + 0x2c);
  iVar7 = *(int *)(unaff_r4 + 0x30);
  *(int *)(unaff_r4 + 0x2c) = iVar15 + 8;
  *(int *)(unaff_r4 + 0x30) = iVar10;
  *(uint *)(unaff_r4 + 0x28) = ~((int)unaff_r5 + (-8 - (int)piVar17) & 0xfffffff8U ^ 7) + iVar15;
  if (piVar8 == unaff_r8) {
LAB_0c50f576:
    if (unaff_r8 == (int *)0x0) goto LAB_0c50f404;
  }
  else {
    do {
      while( true ) {
        piVar17 = (int *)piVar8[-1];
        piVar8 = piVar8 + -2;
        if ((piVar17 != (int *)0x0) && (iVar10 = piVar17[1], piVar17[1] = iVar10 + -1, iVar10 == 0))
        break;
        if (piVar8 == unaff_r8) goto LAB_0c50f3fa;
      }
      iVar10 = *piVar17;
      *(int **)((int)register0x00000054 + -0x44) = piVar17;
      (**(code **)(iVar10 + 8))();
      FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + -0x44));
    } while (piVar8 != unaff_r8);
  }
LAB_0c50f3fa:
  FUN_0c9c1eac(unaff_r8,iVar7 - (int)unaff_r8);
LAB_0c50f404:
  piVar17 = *(int **)((int)register0x00000054 + -0x34);
LAB_0c50f406:
  if ((piVar17 != (int *)0x0) && (iVar7 = piVar17[1], piVar17[1] = iVar7 + -1, iVar7 == 0)) {
    iVar7 = *piVar17;
    *(int **)((int)register0x00000054 + -0x44) = piVar17;
    (**(code **)(iVar7 + 8))();
    FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + -0x44));
  }
LAB_0c50f41e:
  iVar7 = *(int *)(unaff_r4 + 0x2c);
  if (*(int *)(unaff_r4 + 0x28) == iVar7) {
    uVar9 = *(undefined4 *)(unaff_r4 + 0x34);
    iVar7 = *(int *)(unaff_r4 + 0x38);
    piVar17 = (int *)0x0;
    uVar14 = 0;
  }
  else {
LAB_0c50f19e:
    uVar14 = *(undefined4 *)(iVar7 + -8);
    piVar17 = *(int **)(iVar7 + -4);
    if (piVar17 != (int *)0x0) {
      piVar8 = piVar17 + 1;
      do {
        ExclusiveAccess(piVar8);
        bVar16 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar16);
      *piVar8 = *piVar8 + 1;
    }
    uVar9 = *(undefined4 *)(unaff_r4 + 0x34);
    iVar7 = *(int *)(unaff_r4 + 0x38);
  }
  uVar4 = uVar9;
  if (iVar7 != 0) {
    piVar8 = (int *)(iVar7 + 8);
    do {
      ExclusiveAccess(piVar8);
      bVar16 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar16);
    *piVar8 = *piVar8 + 1;
    uVar4 = *(undefined4 *)(unaff_r4 + 0x34);
  }
  *(int *)((int)register0x00000054 + -0x2c) = iVar7;
  *(int *)((int)register0x00000054 + -0x34) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x30) = uVar9;
  *(int **)((int)register0x00000054 + -0x28) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x38) = 0x2cdba10c;
  FUN_0c504d34(uVar4,unaff_r6);
  piVar8 = *(int **)((int)register0x00000054 + -0x28);
  if (piVar8 == unaff_r6) {
    (**(code **)(*(int *)((int)register0x00000054 + -0x38) + 0x10))(unaff_r6);
  }
  else if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 0x14))();
  }
  iVar7 = *(int *)(unaff_r4 + 0x34);
  if (iVar7 == 0) {
    cVar3 = *(char *)(unaff_r4 + 0x48);
  }
  else {
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
    FUN_0c504b48(unaff_r6,iVar7,2,(undefined1 *)((int)register0x00000054 + -0x40));
    piVar8 = *(int **)((int)register0x00000054 + -0x34);
    if ((piVar8 != (int *)0x0) && (iVar7 = piVar8[1], piVar8[1] = iVar7 + -1, iVar7 == 0)) {
      iVar7 = *piVar8;
      *(int **)((int)register0x00000054 + -0x44) = piVar8;
      (**(code **)(iVar7 + 8))();
      FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + -0x44));
    }
    piVar8 = *(int **)((int)register0x00000054 + -0x3c);
    if ((piVar8 != (int *)0x0) && (iVar7 = piVar8[1], piVar8[1] = iVar7 + -1, iVar7 == 0)) {
      iVar7 = *piVar8;
      *(int **)((int)register0x00000054 + -0x44) = piVar8;
      (**(code **)(iVar7 + 8))();
      FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + -0x44));
    }
    cVar3 = *(char *)(unaff_r4 + 0x48);
  }
  if (cVar3 != '\0') {
    *(int *)((int)register0x00000054 + -0x34) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x38) = 0x2cdba130;
    *(int **)((int)register0x00000054 + -0x28) = unaff_r6;
    *(undefined2 *)((int)register0x00000054 + -0x30) = 1;
    FUN_0c504ddc(uVar14,unaff_r6);
    piVar8 = *(int **)((int)register0x00000054 + -0x28);
    if (piVar8 == unaff_r6) {
      (**(code **)(*(int *)((int)register0x00000054 + -0x38) + 0x10))(unaff_r6);
    }
    else if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x14))();
    }
  }
  *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
  FUN_0c504888(unaff_r6,uVar14,2,(undefined1 *)((int)register0x00000054 + -0x40));
  piVar8 = *(int **)((int)register0x00000054 + -0x34);
  if ((piVar8 != (int *)0x0) && (iVar7 = piVar8[1], piVar8[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)(*piVar8 + 8))(piVar8);
    FUN_0c9c1c5c(piVar8);
  }
  piVar8 = *(int **)((int)register0x00000054 + -0x3c);
  if ((piVar8 != (int *)0x0) && (iVar7 = piVar8[1], piVar8[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)(*piVar8 + 8))(piVar8);
    FUN_0c9c1c5c(piVar8);
  }
  if ((piVar17 == (int *)0x0) || (iVar7 = piVar17[1], piVar17[1] = iVar7 + -1, iVar7 != 0)) {
    return;
  }
  (**(code **)(*piVar17 + 8))(piVar17);
  piVar8 = piVar17 + 2;
  if (*piVar8 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar17 + 0x10))();
    return;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -0x14);
  iVar7 = *piVar8;
  *piVar8 = iVar7 + -1;
  if (iVar7 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar17 + 0x10))();
    return;
  }
  return;
}


