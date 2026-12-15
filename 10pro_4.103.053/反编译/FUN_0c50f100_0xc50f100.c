// FUN_0c50f100 @ 0xc50f100  (thumb)

void FUN_0c50f100(int param_1,byte *param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int unaff_r4;
  int *unaff_r5;
  undefined4 uVar13;
  undefined4 *puVar14;
  int *unaff_r6;
  undefined4 unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  int iVar15;
  undefined4 in_lr;
  bool bVar16;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r10;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r9;
    *(int **)((int)register0x00000054 + -0x10) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r7;
    *(int **)((int)register0x00000054 + -0x18) = unaff_r6;
    *(int **)((int)register0x00000054 + -0x1c) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r4;
    iVar9 = *(int *)(param_1 + 0x2c);
    if (*(int *)(param_1 + 0x28) == iVar9) {
      piVar6 = *(int **)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      if (piVar6 == (int *)0x0) {
        return;
      }
LAB_0c50f134:
      iVar9 = piVar6[1];
      piVar6[1] = iVar9 + -1;
      if (iVar9 == 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        FUN_0c9c1c5c(piVar6);
      }
      iVar10 = *(int *)(param_1 + 0x34);
    }
    else {
      iVar10 = *(int *)(iVar9 + -8);
      iVar9 = *(int *)(iVar9 + -4);
      if (iVar9 != 0) {
        piVar6 = (int *)(iVar9 + 4);
        do {
          ExclusiveAccess(piVar6);
          bVar16 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar16);
        *piVar6 = *piVar6 + 1;
      }
      piVar6 = *(int **)(param_1 + 0x38);
      *(int *)(param_1 + 0x34) = iVar10;
      *(int *)(param_1 + 0x38) = iVar9;
      if (piVar6 != (int *)0x0) goto LAB_0c50f134;
    }
    if (iVar10 == 0) {
      return;
    }
    piVar6 = *(int **)(*(int *)(param_1 + 0x2c) + -4);
    iVar9 = *(int *)(param_1 + 0x2c) + -8;
    if ((piVar6 != (int *)0x0) && (iVar10 = piVar6[1], piVar6[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)(*piVar6 + 8))(piVar6);
      FUN_0c9c1c5c(piVar6);
    }
    *(int *)(param_1 + 0x2c) = iVar9;
    if (*(int *)(param_1 + 0x28) == iVar9) {
      piVar6 = *(int **)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)(*piVar6 + 8))(piVar6);
        FUN_0c9c1c5c(piVar6);
      }
      puVar5 = *(undefined4 **)(param_1 + 8);
      puVar14 = (undefined4 *)*puVar5;
      if ((undefined4 *)(param_1 + 8) == puVar5) {
        return;
      }
      do {
        (**(code **)(puVar5[-1] + 8))(puVar5 + -1,param_1 + 4,0x12d,0);
        bVar16 = (undefined4 *)(param_1 + 8) != puVar14;
        puVar5 = puVar14;
        puVar14 = (undefined4 *)*puVar14;
      } while (bVar16);
      return;
    }
    unaff_r6 = (int *)((int)register0x00000054 + -0x38);
    if ((int)((uint)*param_2 << 0x1f) < 0) {
      uVar11 = *(uint *)(param_2 + 4);
    }
    else {
      uVar11 = (uint)(*param_2 >> 1);
    }
    if (uVar11 == 0) goto LAB_0c50f19e;
    FUN_0c50ee48(unaff_r6,param_1,param_2,1);
    iVar9 = *(int *)((int)register0x00000054 + -0x38);
    if (iVar9 == 0) goto LAB_0c50f404;
    unaff_r5 = *(int **)(param_1 + 0x2c);
    if (unaff_r5 < *(int **)(param_1 + 0x30)) {
      piVar6 = *(int **)((int)register0x00000054 + -0x34);
      if (unaff_r5 == (int *)0x0) {
        *(undefined4 *)(param_1 + 0x2c) = 8;
        goto LAB_0c50f406;
      }
      *unaff_r5 = iVar9;
      unaff_r5[1] = (int)piVar6;
      *(int **)(param_1 + 0x2c) = unaff_r5 + 2;
      goto LAB_0c50f41e;
    }
    unaff_r8 = *(int **)(param_1 + 0x28);
    unaff_r9 = (int)unaff_r5 - (int)unaff_r8;
    uVar11 = (unaff_r9 >> 3) + 1;
    if (uVar11 < 0x20000000) {
      uVar12 = (int)*(int **)(param_1 + 0x30) - (int)unaff_r8;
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
        iVar4 = 0;
        iVar10 = 0;
      }
      else {
        iVar10 = -8;
LAB_0c50f52a:
        *(int *)((int)register0x00000054 + -0x44) = iVar9;
        iVar4 = FUN_0c9c1e5c(iVar10);
        unaff_r8 = *(int **)(param_1 + 0x28);
        unaff_r5 = *(int **)(param_1 + 0x2c);
        iVar9 = *(int *)((int)register0x00000054 + -0x44);
        iVar10 = iVar10 + iVar4;
      }
      iVar15 = iVar4 + unaff_r9;
      if (iVar15 != 0) {
        *(int *)(iVar4 + unaff_r9) = iVar9;
        uVar13 = *(undefined4 *)((int)register0x00000054 + -0x34);
        *(undefined4 *)((int)register0x00000054 + -0x38) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
        *(undefined4 *)(iVar15 + 4) = uVar13;
      }
      iVar9 = iVar15;
      piVar6 = unaff_r5;
      if (unaff_r5 != unaff_r8) break;
      iVar9 = *(int *)(param_1 + 0x30);
      *(int *)(param_1 + 0x2c) = iVar15 + 8;
      *(int *)(param_1 + 0x30) = iVar10;
      *(int *)(param_1 + 0x28) = iVar15;
      goto LAB_0c50f576;
    }
    uVar13 = 0xc50f58b;
    iVar9 = FUN_0ca47fd4();
    *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar13;
    *(undefined1 **)((int)register0x00000054 + -0x50) =
         (undefined1 *)((int)register0x00000054 + -0x48);
    *(int *)((int)register0x00000054 + -0x54) = param_1;
    iVar10 = (**(code **)(**(int **)(*(int *)(iVar9 + 4) + 0x1c) + 4))();
    if (iVar10 == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x60) = 0x70;
      FUN_0ca4ef40(6,0,0x2cc2768c,0x2cbc6670);
      return;
    }
    param_1 = *(int *)(iVar9 + 4);
    param_2 = (byte *)(iVar9 + 8);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x54);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x50);
    in_lr = *(undefined4 *)((int)register0x00000054 + -0x4c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x48);
  } while( true );
  do {
    iVar4 = piVar6[-1];
    piVar6[-1] = 0;
    *(int *)(iVar9 + -4) = iVar4;
    piVar6 = piVar6 + -2;
    iVar4 = *piVar6;
    *piVar6 = 0;
    *(int *)(iVar9 + -8) = iVar4;
    iVar9 = iVar9 + -8;
  } while (piVar6 != unaff_r8);
  unaff_r8 = *(int **)(param_1 + 0x28);
  piVar7 = *(int **)(param_1 + 0x2c);
  iVar9 = *(int *)(param_1 + 0x30);
  *(int *)(param_1 + 0x2c) = iVar15 + 8;
  *(int *)(param_1 + 0x30) = iVar10;
  *(uint *)(param_1 + 0x28) = ~((int)unaff_r5 + (-8 - (int)piVar6) & 0xfffffff8U ^ 7) + iVar15;
  if (piVar7 == unaff_r8) {
LAB_0c50f576:
    if (unaff_r8 == (int *)0x0) goto LAB_0c50f404;
  }
  else {
    do {
      while( true ) {
        piVar6 = (int *)piVar7[-1];
        piVar7 = piVar7 + -2;
        if ((piVar6 != (int *)0x0) && (iVar10 = piVar6[1], piVar6[1] = iVar10 + -1, iVar10 == 0))
        break;
        if (piVar7 == unaff_r8) goto LAB_0c50f3fa;
      }
      iVar10 = *piVar6;
      *(int **)((int)register0x00000054 + -0x44) = piVar6;
      (**(code **)(iVar10 + 8))();
      FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + -0x44));
    } while (piVar7 != unaff_r8);
  }
LAB_0c50f3fa:
  FUN_0c9c1eac(unaff_r8,iVar9 - (int)unaff_r8);
LAB_0c50f404:
  piVar6 = *(int **)((int)register0x00000054 + -0x34);
LAB_0c50f406:
  if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
    iVar9 = *piVar6;
    *(int **)((int)register0x00000054 + -0x44) = piVar6;
    (**(code **)(iVar9 + 8))();
    FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + -0x44));
  }
LAB_0c50f41e:
  iVar9 = *(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x28) == iVar9) {
    uVar8 = *(undefined4 *)(param_1 + 0x34);
    iVar9 = *(int *)(param_1 + 0x38);
    piVar6 = (int *)0x0;
    uVar13 = 0;
  }
  else {
LAB_0c50f19e:
    uVar13 = *(undefined4 *)(iVar9 + -8);
    piVar6 = *(int **)(iVar9 + -4);
    if (piVar6 != (int *)0x0) {
      piVar7 = piVar6 + 1;
      do {
        ExclusiveAccess(piVar7);
        bVar16 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar16);
      *piVar7 = *piVar7 + 1;
    }
    uVar8 = *(undefined4 *)(param_1 + 0x34);
    iVar9 = *(int *)(param_1 + 0x38);
  }
  uVar3 = uVar8;
  if (iVar9 != 0) {
    piVar7 = (int *)(iVar9 + 8);
    do {
      ExclusiveAccess(piVar7);
      bVar16 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar16);
    *piVar7 = *piVar7 + 1;
    uVar3 = *(undefined4 *)(param_1 + 0x34);
  }
  *(int *)((int)register0x00000054 + -0x2c) = iVar9;
  *(int *)((int)register0x00000054 + -0x34) = param_1;
  *(undefined4 *)((int)register0x00000054 + -0x30) = uVar8;
  *(int **)((int)register0x00000054 + -0x28) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x38) = 0x2cdba10c;
  FUN_0c504d34(uVar3,unaff_r6);
  piVar7 = *(int **)((int)register0x00000054 + -0x28);
  if (piVar7 == unaff_r6) {
    (**(code **)(*(int *)((int)register0x00000054 + -0x38) + 0x10))(unaff_r6);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x14))();
  }
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 == 0) {
    cVar2 = *(char *)(param_1 + 0x48);
  }
  else {
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
    FUN_0c504b48(unaff_r6,iVar9,2,(undefined1 *)((int)register0x00000054 + -0x40));
    piVar7 = *(int **)((int)register0x00000054 + -0x34);
    if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
      iVar9 = *piVar7;
      *(int **)((int)register0x00000054 + -0x44) = piVar7;
      (**(code **)(iVar9 + 8))();
      FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + -0x44));
    }
    piVar7 = *(int **)((int)register0x00000054 + -0x3c);
    if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
      iVar9 = *piVar7;
      *(int **)((int)register0x00000054 + -0x44) = piVar7;
      (**(code **)(iVar9 + 8))();
      FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + -0x44));
    }
    cVar2 = *(char *)(param_1 + 0x48);
  }
  if (cVar2 != '\0') {
    *(int *)((int)register0x00000054 + -0x34) = param_1;
    *(undefined4 *)((int)register0x00000054 + -0x38) = 0x2cdba130;
    *(int **)((int)register0x00000054 + -0x28) = unaff_r6;
    *(undefined2 *)((int)register0x00000054 + -0x30) = 1;
    FUN_0c504ddc(uVar13,unaff_r6);
    piVar7 = *(int **)((int)register0x00000054 + -0x28);
    if (piVar7 == unaff_r6) {
      (**(code **)(*(int *)((int)register0x00000054 + -0x38) + 0x10))(unaff_r6);
    }
    else if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x14))();
    }
  }
  *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
  FUN_0c504888(unaff_r6,uVar13,2,(undefined1 *)((int)register0x00000054 + -0x40));
  piVar7 = *(int **)((int)register0x00000054 + -0x34);
  if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)(*piVar7 + 8))(piVar7);
    FUN_0c9c1c5c(piVar7);
  }
  piVar7 = *(int **)((int)register0x00000054 + -0x3c);
  if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)(*piVar7 + 8))(piVar7);
    FUN_0c9c1c5c(piVar7);
  }
  if ((piVar6 == (int *)0x0) || (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 != 0)) {
    return;
  }
  (**(code **)(*piVar6 + 8))(piVar6);
  piVar7 = piVar6 + 2;
  if (*piVar7 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar6 + 0x10))();
    return;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -0x14);
  iVar9 = *piVar7;
  *piVar7 = iVar9 + -1;
  if (iVar9 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar6 + 0x10))();
    return;
  }
  return;
}


