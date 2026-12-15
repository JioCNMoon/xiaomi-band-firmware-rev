// FUN_0c50cc30 @ 0xc50cc30  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c50cc30(int *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  
  FUN_0ca4ef40(6,0,0x2cc27400,0x2cc1ad30,0x7b);
  iVar6 = param_1[0xb];
  if (param_1[10] == iVar6) {
                    /* WARNING: Could not recover jumptable at 0x0c50cdc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x2c))(param_1);
    return;
  }
  iVar13 = *(int *)(iVar6 + -8);
  piVar12 = *(int **)(iVar6 + -4);
  if (piVar12 == (int *)0x0) {
    (**(code **)(*param_1 + 0x2c))(param_1);
    if (iVar13 == 0) {
      return;
    }
    piVar9 = (int *)param_1[0xb];
    piVar7 = (int *)param_1[0xc];
    if (piVar9 < piVar7) {
      if (piVar9 == (int *)0x0) {
        param_1[0xb] = 8;
        return;
      }
LAB_0c50cdc4:
      *piVar9 = iVar13;
      piVar9[1] = (int)piVar12;
      param_1[0xb] = (int)(piVar9 + 2);
      return;
    }
  }
  else {
    piVar11 = piVar12 + 1;
    do {
      ExclusiveAccess(piVar11);
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = *piVar11 + 1;
    (**(code **)(*param_1 + 0x2c))(param_1);
    if (iVar13 == 0) goto LAB_0c50cd7a;
    piVar9 = (int *)param_1[0xb];
    piVar7 = (int *)param_1[0xc];
    if (piVar9 < piVar7) {
      if (piVar9 != (int *)0x0) goto LAB_0c50cdc4;
      param_1[0xb] = 8;
      goto LAB_0c50cd7a;
    }
  }
  piVar11 = (int *)param_1[10];
  iVar6 = (int)piVar9 - (int)piVar11;
  uVar4 = (iVar6 >> 3) + 1;
  if (0x1fffffff < uVar4) {
    iVar6 = FUN_0ca47fd4();
    *(char *)(iVar6 + 0x10) = (char)iVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = (int)piVar7 - (int)piVar11 >> 3;
  if ((uint)((int)piVar7 - (int)piVar11) < 0x7ffffff1) {
    if (uVar1 * 2 < uVar4) {
      iVar14 = iVar6 + 8;
      goto LAB_0c50cdda;
    }
    if ((uVar1 & 0x7fffffff) != 0) {
      iVar14 = uVar1 << 4;
      goto LAB_0c50cdda;
    }
    iVar14 = 0;
    iVar3 = 0;
  }
  else {
    iVar14 = -8;
LAB_0c50cdda:
    iVar3 = FUN_0c9c1e5c(iVar14);
    piVar11 = (int *)param_1[10];
    piVar9 = (int *)param_1[0xb];
    iVar14 = iVar3 + iVar14;
  }
  piVar7 = (int *)(iVar3 + iVar6);
  if (piVar7 != (int *)0x0) {
    *(int *)(iVar3 + iVar6) = iVar13;
    piVar7[1] = (int)piVar12;
    piVar12 = (int *)0x0;
  }
  if (piVar9 == piVar11) {
    iVar6 = param_1[0xc];
    param_1[0xb] = (int)(piVar7 + 2);
    param_1[0xc] = iVar14;
    param_1[10] = (int)piVar7;
LAB_0c50ce1a:
    if (piVar11 != (int *)0x0) goto LAB_0c50cd66;
  }
  else {
    piVar10 = piVar7;
    piVar8 = piVar9;
    do {
      piVar5 = piVar10 + -2;
      piVar10[-1] = piVar8[-1];
      piVar8[-1] = 0;
      *piVar5 = piVar8[-2];
      piVar8[-2] = 0;
      piVar8 = piVar8 + -2;
      piVar10 = piVar5;
    } while ((int *)(((int)piVar7 - (int)piVar9) + (int)piVar11) != piVar5);
    iVar13 = -8 - (int)piVar11;
    piVar11 = (int *)param_1[10];
    piVar10 = (int *)param_1[0xb];
    iVar6 = param_1[0xc];
    param_1[0xb] = (int)(piVar7 + 2);
    param_1[0xc] = iVar14;
    param_1[10] = ~((int)piVar9 + iVar13 & 0xfffffff8U ^ 7) + (int)piVar7;
    if (piVar10 == piVar11) goto LAB_0c50ce1a;
    do {
      while( true ) {
        piVar7 = (int *)piVar10[-1];
        piVar10 = piVar10 + -2;
        if ((piVar7 != (int *)0x0) && (iVar13 = piVar7[1], piVar7[1] = iVar13 + -1, iVar13 == 0))
        break;
        if (piVar10 == piVar11) goto LAB_0c50cd66;
      }
      (**(code **)(*piVar7 + 8))(piVar7);
      FUN_0c9c1c5c(piVar7);
    } while (piVar10 != piVar11);
LAB_0c50cd66:
    FUN_0c9c1eac(piVar11,iVar6 - (int)piVar11);
  }
  if (piVar12 == (int *)0x0) {
    return;
  }
  piVar11 = piVar12 + 1;
LAB_0c50cd7a:
  iVar6 = *piVar11;
  *piVar11 = iVar6 + -1;
  if (iVar6 != 0) {
    return;
  }
  (**(code **)(*piVar12 + 8))(piVar12);
  piVar7 = piVar12 + 2;
  if (*piVar7 != 0) {
    iVar6 = *piVar7;
    *piVar7 = iVar6 + -1;
    if (iVar6 != 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar12 + 0x10))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar12 + 0x10))();
  return;
}


