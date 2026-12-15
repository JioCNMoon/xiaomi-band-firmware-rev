// FUN_0c4edd64 @ 0xc4edd64  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4edd64(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  code *pcVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int *piStack_24;
  undefined4 uStack_20;
  
  puVar9 = *(undefined4 **)(param_1 + 0xbc);
  if (puVar9 < *(undefined4 **)(param_1 + 0xc0)) {
    if (puVar9 != (undefined4 *)0x0) {
      uVar5 = *param_2;
      *param_2 = 0;
      *puVar9 = uVar5;
    }
    *(undefined4 **)(param_1 + 0xbc) = puVar9 + 1;
LAB_0c4edd86:
    cVar2 = *(char *)(param_1 + 0xc4);
  }
  else {
    iVar16 = (int)puVar9 - *(int *)(param_1 + 0xb8);
    uVar6 = (iVar16 >> 2) + 1;
    uStack_20 = param_4;
    if (0x3fffffff < uVar6) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar7 = (int)*(undefined4 **)(param_1 + 0xc0) - *(int *)(param_1 + 0xb8);
    uVar1 = (int)uVar7 >> 2;
    if (uVar7 < 0x7ffffff9) {
      if (uVar1 * 2 < uVar6) {
        iVar14 = iVar16 + 4;
        goto LAB_0c4ede54;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        iVar14 = uVar1 << 3;
        goto LAB_0c4ede54;
      }
      iVar14 = 0;
      iVar4 = 0;
    }
    else {
      iVar14 = -4;
LAB_0c4ede54:
      iVar4 = FUN_0c9c1e5c(iVar14);
      iVar14 = iVar4 + iVar14;
    }
    piVar11 = (int *)(iVar4 + iVar16);
    if (piVar11 != (int *)0x0) {
      uVar5 = *param_2;
      *param_2 = 0;
      *(undefined4 *)(iVar4 + iVar16) = uVar5;
    }
    piVar12 = *(int **)(param_1 + 0xb8);
    piVar10 = *(int **)(param_1 + 0xbc);
    piVar15 = piVar10;
    piVar8 = piVar11;
    if (piVar10 == piVar12) {
      *(int **)(param_1 + 0xb8) = piVar11;
      *(int **)(param_1 + 0xbc) = piVar11 + 1;
      iVar16 = *(int *)(param_1 + 0xc0);
      *(int *)(param_1 + 0xc0) = iVar14;
LAB_0c4ede82:
      if (piVar12 == (int *)0x0) goto LAB_0c4edd86;
LAB_0c4ede3a:
      FUN_0c9c1eac(piVar12,iVar16 - (int)piVar12);
    }
    else {
      do {
        piVar15 = piVar15 + -1;
        iVar16 = *piVar15;
        *piVar15 = 0;
        piVar8[-1] = iVar16;
        piVar8 = piVar8 + -1;
      } while (piVar12 != piVar15);
      iVar4 = -4 - (int)piVar12;
      piVar12 = *(int **)(param_1 + 0xb8);
      piVar15 = *(int **)(param_1 + 0xbc);
      iVar16 = *(int *)(param_1 + 0xc0);
      *(int **)(param_1 + 0xbc) = piVar11 + 1;
      *(int *)(param_1 + 0xc0) = iVar14;
      *(uint *)(param_1 + 0xb8) = ~((int)piVar10 + iVar4 & 0xfffffffcU ^ 3) + (int)piVar11;
      if (piVar12 == piVar15) goto LAB_0c4ede82;
      do {
        while( true ) {
          piVar15 = piVar15 + -1;
          piVar11 = (int *)*piVar15;
          *piVar15 = 0;
          if (piVar11 == (int *)0x0) break;
          (**(code **)(*piVar11 + 4))();
          if (piVar12 == piVar15) goto LAB_0c4ede3a;
        }
      } while (piVar12 != piVar15);
      FUN_0c9c1eac(piVar12,iVar16 - (int)piVar12);
    }
    cVar2 = *(char *)(param_1 + 0xc4);
  }
  if (cVar2 != '\0') {
    return;
  }
  piVar15 = *(int **)(param_1 + 0x9c);
  *(undefined1 *)(param_1 + 0xc4) = 1;
  piVar11 = *(int **)(param_1 + 0x28);
  pcVar13 = *(code **)(*piVar15 + 8);
  iVar16 = *(int *)(param_1 + 0x24);
  if (piVar11 == (int *)0x0) {
    piStack_24 = (int *)FUN_0c9c1e5c(0xc);
    if (piStack_24 == (int *)0x0) {
      (*pcVar13)(piVar15,&piStack_24);
      piVar11 = piStack_24;
    }
    else {
      *piStack_24 = 0x2cdb4c18;
      piStack_24[1] = iVar16;
      piStack_24[2] = 0;
      (*pcVar13)(piVar15,&piStack_24);
      piVar11 = piStack_24;
    }
    if (piVar11 != (int *)0x0) {
      piStack_24 = (int *)0x0;
      (**(code **)(*piVar11 + 4))();
      return;
    }
  }
  else {
    piVar8 = piVar11 + 1;
    do {
      ExclusiveAccess(piVar8);
      bVar3 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar3);
    *piVar8 = *piVar8 + 1;
    piStack_24 = (int *)FUN_0c9c1e5c(0xc);
    if (piStack_24 != (int *)0x0) {
      do {
        ExclusiveAccess(piVar8);
        bVar3 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar3);
      *piVar8 = *piVar8 + 1;
      piStack_24[1] = iVar16;
      piStack_24[2] = (int)piVar11;
      *piStack_24 = 0x2cdb4c18;
      do {
        ExclusiveAccess(piVar8);
        bVar3 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar3);
      *piVar8 = *piVar8 + 1;
      iVar16 = *piVar8;
      *piVar8 = iVar16 + -1;
      if (iVar16 == 0) {
        (**(code **)(*piVar11 + 8))(piVar11);
        FUN_0c9c1c5c(piVar11);
      }
    }
    (*pcVar13)(piVar15,&piStack_24);
    piVar15 = piStack_24;
    if (piStack_24 != (int *)0x0) {
      piStack_24 = (int *)0x0;
      (**(code **)(*piVar15 + 4))();
    }
    iVar16 = *piVar8;
    *piVar8 = iVar16 + -1;
    if (iVar16 == 0) {
      (**(code **)(*piVar11 + 8))(piVar11);
      piVar15 = piVar11 + 2;
      if (*piVar15 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar11 + 0x10))();
        return;
      }
      iVar16 = *piVar15;
      *piVar15 = iVar16 + -1;
      if (iVar16 != 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar11 + 0x10))();
      return;
    }
  }
  return;
}


