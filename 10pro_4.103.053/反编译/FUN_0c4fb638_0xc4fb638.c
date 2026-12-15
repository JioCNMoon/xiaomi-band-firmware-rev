// FUN_0c4fb638 @ 0xc4fb638  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c4fb638(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  bool bVar16;
  undefined8 uVar17;
  int aiStack_1c [2];
  
  piVar4 = param_1 + 3;
  piVar10 = (int *)param_1[2];
  do {
    if (piVar10 == piVar4) {
      return param_1;
    }
    aiStack_1c[0] = piVar10[4];
    piVar3 = *(int **)(param_2 + 0x10);
    if (piVar3 == (int *)0x0) {
      uVar17 = FUN_0ca47fd4();
      iVar7 = (int)((ulonglong)uVar17 >> 0x20);
      piVar4 = (int *)uVar17;
      *piVar4 = 0;
      piVar4[1] = 0;
      piVar4[2] = 0;
      piVar10 = *(int **)(iVar7 + 8);
      break;
    }
    param_1 = (int *)(**(code **)(*piVar3 + 0x18))(piVar3,aiStack_1c);
    piVar3 = (int *)piVar10[1];
    if ((int *)piVar10[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar10[2];
        bVar16 = piVar10 == (int *)*piVar3;
        piVar10 = piVar3;
        if (bVar16) break;
        piVar10 = (int *)piVar3[2];
      } while (piVar3 != (int *)*piVar10);
    }
    else {
      do {
        piVar10 = piVar3;
        piVar3 = (int *)*piVar10;
      } while (piVar3 != (int *)0x0);
    }
  } while( true );
joined_r0x0c4fb6a4:
  if (piVar10 == (int *)(iVar7 + 0xc)) {
    return piVar4;
  }
  piVar8 = (int *)piVar4[1];
  piVar3 = (int *)piVar4[2];
  if (piVar8 == piVar3) {
    piVar5 = (int *)*piVar4;
    uVar11 = (int)piVar8 - (int)piVar5;
    uVar1 = (int)uVar11 >> 2;
    if (0x3fffffff < uVar1 + 1) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (uVar11 < 0x7ffffff9) {
      if (uVar1 * 2 < uVar1 + 1) {
        iVar14 = uVar11 + 4;
        goto LAB_0c4fb712;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        iVar14 = uVar1 << 3;
        goto LAB_0c4fb712;
      }
      iVar6 = 0;
      iVar14 = 0;
    }
    else {
      iVar14 = -4;
LAB_0c4fb712:
      iVar6 = FUN_0c9c1e5c(iVar14);
      piVar8 = (int *)piVar4[1];
      piVar5 = (int *)*piVar4;
      piVar3 = (int *)piVar4[2];
      iVar14 = iVar6 + iVar14;
    }
    piVar15 = (int *)(iVar6 + uVar11);
    if (piVar15 != (int *)0x0) {
      *(int *)(iVar6 + uVar11) = piVar10[4];
    }
    piVar12 = piVar15 + 1;
    piVar2 = piVar8;
    piVar13 = piVar15;
    if (piVar8 != piVar5) {
      do {
        piVar9 = piVar2;
        piVar2 = piVar9 + -1;
        piVar13[-1] = *piVar2;
        piVar13 = piVar13 + -1;
      } while (piVar5 != piVar2);
      piVar15 = (int *)((int)piVar15 + ~((int)piVar8 - (int)piVar9 & 0xfffffffcU ^ 3));
    }
    *piVar4 = (int)piVar15;
    piVar4[1] = (int)piVar12;
    piVar4[2] = iVar14;
    if (piVar5 != (int *)0x0) {
      FUN_0c9c1eac(piVar5,(int)piVar3 - (int)piVar5);
    }
  }
  else {
    if (piVar8 != (int *)0x0) {
      *piVar8 = piVar10[4];
    }
    piVar4[1] = (int)(piVar8 + 1);
  }
  piVar3 = (int *)piVar10[1];
  if ((int *)piVar10[1] == (int *)0x0) {
    do {
      piVar3 = (int *)piVar10[2];
      bVar16 = piVar10 == (int *)*piVar3;
      piVar10 = piVar3;
      if (bVar16) break;
      piVar10 = (int *)piVar3[2];
    } while (piVar3 != (int *)*piVar10);
  }
  else {
    do {
      piVar10 = piVar3;
      piVar3 = (int *)*piVar10;
    } while ((int *)*piVar10 != (int *)0x0);
  }
  goto joined_r0x0c4fb6a4;
}


