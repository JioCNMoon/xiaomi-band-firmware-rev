// FUN_0c50f106 @ 0xc50f106  (thumb)

void FUN_0c50f106(int param_1,byte *param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined4 unaff_r10;
  int iVar17;
  int iVar18;
  bool bVar19;
  int *piVar20;
  
  do {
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
          bVar19 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar19);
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
      puVar4 = *(undefined4 **)(param_1 + 8);
      puVar15 = (undefined4 *)*puVar4;
      if ((undefined4 *)(param_1 + 8) == puVar4) {
        return;
      }
      do {
        (**(code **)(puVar4[-1] + 8))(puVar4 + -1,param_1 + 4,0x12d,0);
        bVar19 = (undefined4 *)(param_1 + 8) != puVar15;
        puVar4 = puVar15;
        puVar15 = (undefined4 *)*puVar15;
      } while (bVar19);
      return;
    }
    piVar6 = (int *)((int)register0x00000054 + 0x10);
    if ((int)((uint)*param_2 << 0x1f) < 0) {
      uVar11 = *(uint *)(param_2 + 4);
    }
    else {
      uVar11 = (uint)(*param_2 >> 1);
    }
    if (uVar11 == 0) goto LAB_0c50f19e;
    FUN_0c50ee48(piVar6,param_1,param_2,1);
    iVar9 = *(int *)((int)register0x00000054 + 0x10);
    if (iVar9 == 0) goto LAB_0c50f404;
    piVar16 = *(int **)(param_1 + 0x2c);
    if (piVar16 < *(int **)(param_1 + 0x30)) {
      piVar7 = *(int **)((int)register0x00000054 + 0x14);
      if (piVar16 == (int *)0x0) {
        *(undefined4 *)(param_1 + 0x2c) = 8;
        goto LAB_0c50f406;
      }
      *piVar16 = iVar9;
      piVar16[1] = (int)piVar7;
      *(int **)(param_1 + 0x2c) = piVar16 + 2;
      goto LAB_0c50f41e;
    }
    piVar7 = *(int **)(param_1 + 0x28);
    iVar10 = (int)piVar16 - (int)piVar7;
    uVar11 = (iVar10 >> 3) + 1;
    if (uVar11 < 0x20000000) {
      uVar12 = (int)*(int **)(param_1 + 0x30) - (int)piVar7;
      uVar1 = (int)uVar12 >> 3;
      if (uVar12 < 0x7ffffff1) {
        if (uVar1 * 2 < uVar11) {
          iVar17 = iVar10 + 8;
          goto LAB_0c50f52a;
        }
        if ((uVar1 & 0x7fffffff) != 0) {
          iVar17 = uVar1 << 4;
          goto LAB_0c50f52a;
        }
        iVar5 = 0;
        iVar17 = 0;
      }
      else {
        iVar17 = -8;
LAB_0c50f52a:
        *(int *)((int)register0x00000054 + 4) = iVar9;
        iVar5 = FUN_0c9c1e5c(iVar17);
        piVar7 = *(int **)(param_1 + 0x28);
        piVar16 = *(int **)(param_1 + 0x2c);
        iVar9 = *(int *)((int)register0x00000054 + 4);
        iVar17 = iVar17 + iVar5;
      }
      iVar18 = iVar5 + iVar10;
      if (iVar18 != 0) {
        *(int *)(iVar5 + iVar10) = iVar9;
        uVar13 = *(undefined4 *)((int)register0x00000054 + 0x14);
        *(undefined4 *)((int)register0x00000054 + 0x10) = 0;
        *(undefined4 *)((int)register0x00000054 + 0x14) = 0;
        *(undefined4 *)(iVar18 + 4) = uVar13;
      }
      iVar9 = iVar18;
      piVar20 = piVar16;
      if (piVar16 != piVar7) break;
      iVar9 = *(int *)(param_1 + 0x30);
      *(int *)(param_1 + 0x2c) = iVar18 + 8;
      *(int *)(param_1 + 0x30) = iVar17;
      *(int *)(param_1 + 0x28) = iVar18;
      goto LAB_0c50f576;
    }
    uVar13 = 0xc50f58b;
    iVar9 = FUN_0ca47fd4();
    *(undefined4 *)((int)register0x00000054 + -4) = uVar13;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    piVar20 = (int *)((int)register0x00000054 + -0xc);
    *piVar20 = param_1;
    iVar17 = (**(code **)(**(int **)(*(int *)(iVar9 + 4) + 0x1c) + 4))();
    if (iVar17 == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x18) = 0x70;
      FUN_0ca4ef40(6,0,0x2cc2768c,0x2cbc6670);
      return;
    }
    param_1 = *(int *)(iVar9 + 4);
    param_2 = (byte *)(iVar9 + 8);
    iVar9 = *piVar20;
    uVar13 = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r10;
    *piVar20 = iVar10;
    *(int **)((int)register0x00000054 + -0x10) = piVar7;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar13;
    *(int **)((int)register0x00000054 + -0x18) = piVar6;
    *(int **)((int)register0x00000054 + -0x1c) = piVar16;
    *(int *)((int)register0x00000054 + -0x20) = iVar9;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x48);
  } while( true );
  do {
    iVar10 = piVar20[-1];
    piVar20[-1] = 0;
    *(int *)(iVar9 + -4) = iVar10;
    piVar20 = piVar20 + -2;
    iVar10 = *piVar20;
    *piVar20 = 0;
    *(int *)(iVar9 + -8) = iVar10;
    iVar9 = iVar9 + -8;
  } while (piVar20 != piVar7);
  piVar7 = *(int **)(param_1 + 0x28);
  piVar14 = *(int **)(param_1 + 0x2c);
  iVar9 = *(int *)(param_1 + 0x30);
  *(int *)(param_1 + 0x2c) = iVar18 + 8;
  *(int *)(param_1 + 0x30) = iVar17;
  *(uint *)(param_1 + 0x28) = ~((int)piVar16 + (-8 - (int)piVar20) & 0xfffffff8U ^ 7) + iVar18;
  if (piVar14 == piVar7) {
LAB_0c50f576:
    if (piVar7 == (int *)0x0) goto LAB_0c50f404;
  }
  else {
    do {
      while( true ) {
        piVar16 = (int *)piVar14[-1];
        piVar14 = piVar14 + -2;
        if ((piVar16 != (int *)0x0) && (iVar10 = piVar16[1], piVar16[1] = iVar10 + -1, iVar10 == 0))
        break;
        if (piVar14 == piVar7) goto LAB_0c50f3fa;
      }
      iVar10 = *piVar16;
      *(int **)((int)register0x00000054 + 4) = piVar16;
      (**(code **)(iVar10 + 8))();
      FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + 4));
    } while (piVar14 != piVar7);
  }
LAB_0c50f3fa:
  FUN_0c9c1eac(piVar7,iVar9 - (int)piVar7);
LAB_0c50f404:
  piVar7 = *(int **)((int)register0x00000054 + 0x14);
LAB_0c50f406:
  if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
    iVar9 = *piVar7;
    *(int **)((int)register0x00000054 + 4) = piVar7;
    (**(code **)(iVar9 + 8))();
    FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + 4));
  }
LAB_0c50f41e:
  iVar9 = *(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x28) == iVar9) {
    uVar8 = *(undefined4 *)(param_1 + 0x34);
    iVar9 = *(int *)(param_1 + 0x38);
    piVar16 = (int *)0x0;
    uVar13 = 0;
  }
  else {
LAB_0c50f19e:
    uVar13 = *(undefined4 *)(iVar9 + -8);
    piVar16 = *(int **)(iVar9 + -4);
    if (piVar16 != (int *)0x0) {
      piVar7 = piVar16 + 1;
      do {
        ExclusiveAccess(piVar7);
        bVar19 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar19);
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
      bVar19 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar19);
    *piVar7 = *piVar7 + 1;
    uVar3 = *(undefined4 *)(param_1 + 0x34);
  }
  *(int *)((int)register0x00000054 + 0x1c) = iVar9;
  *(int *)((int)register0x00000054 + 0x14) = param_1;
  *(undefined4 *)((int)register0x00000054 + 0x18) = uVar8;
  *(int **)((int)register0x00000054 + 0x20) = piVar6;
  *(undefined4 *)((int)register0x00000054 + 0x10) = 0x2cdba10c;
  FUN_0c504d34(uVar3,piVar6);
  piVar7 = *(int **)((int)register0x00000054 + 0x20);
  if (piVar7 == piVar6) {
    (**(code **)(*(int *)((int)register0x00000054 + 0x10) + 0x10))(piVar6);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x14))();
  }
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 == 0) {
    cVar2 = *(char *)(param_1 + 0x48);
  }
  else {
    *(undefined4 *)((int)register0x00000054 + 8) = 0;
    *(undefined4 *)((int)register0x00000054 + 0xc) = 0;
    FUN_0c504b48(piVar6,iVar9,2,(undefined1 *)((int)register0x00000054 + 8));
    piVar7 = *(int **)((int)register0x00000054 + 0x14);
    if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
      iVar9 = *piVar7;
      *(int **)((int)register0x00000054 + 4) = piVar7;
      (**(code **)(iVar9 + 8))();
      FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + 4));
    }
    piVar7 = *(int **)((int)register0x00000054 + 0xc);
    if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
      iVar9 = *piVar7;
      *(int **)((int)register0x00000054 + 4) = piVar7;
      (**(code **)(iVar9 + 8))();
      FUN_0c9c1c5c(*(undefined4 *)((int)register0x00000054 + 4));
    }
    cVar2 = *(char *)(param_1 + 0x48);
  }
  if (cVar2 != '\0') {
    *(int *)((int)register0x00000054 + 0x14) = param_1;
    *(undefined4 *)((int)register0x00000054 + 0x10) = 0x2cdba130;
    *(int **)((int)register0x00000054 + 0x20) = piVar6;
    *(undefined2 *)((int)register0x00000054 + 0x18) = 1;
    FUN_0c504ddc(uVar13,piVar6);
    piVar7 = *(int **)((int)register0x00000054 + 0x20);
    if (piVar7 == piVar6) {
      (**(code **)(*(int *)((int)register0x00000054 + 0x10) + 0x10))(piVar6);
    }
    else if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x14))();
    }
  }
  *(undefined4 *)((int)register0x00000054 + 8) = 0;
  *(undefined4 *)((int)register0x00000054 + 0xc) = 0;
  FUN_0c504888(piVar6,uVar13,2,(undefined1 *)((int)register0x00000054 + 8));
  piVar6 = *(int **)((int)register0x00000054 + 0x14);
  if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)(*piVar6 + 8))(piVar6);
    FUN_0c9c1c5c(piVar6);
  }
  piVar6 = *(int **)((int)register0x00000054 + 0xc);
  if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)(*piVar6 + 8))(piVar6);
    FUN_0c9c1c5c(piVar6);
  }
  if ((piVar16 == (int *)0x0) || (iVar9 = piVar16[1], piVar16[1] = iVar9 + -1, iVar9 != 0)) {
    return;
  }
  (**(code **)(*piVar16 + 8))(piVar16);
  piVar6 = piVar16 + 2;
  if (*piVar6 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar16 + 0x10))();
    return;
  }
  *(undefined4 *)((int)register0x00000054 + 0x44) = *(undefined4 *)((int)register0x00000054 + 0x44);
  *(undefined4 *)((int)register0x00000054 + 0x40) = *(undefined4 *)((int)register0x00000054 + 0x34);
  iVar9 = *piVar6;
  *piVar6 = iVar9 + -1;
  if (iVar9 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar16 + 0x10))();
    return;
  }
  return;
}


