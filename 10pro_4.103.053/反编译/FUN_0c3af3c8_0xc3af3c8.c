// FUN_0c3af3c8 @ 0xc3af3c8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3af3c8(int param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined8 uVar15;
  
  uVar15 = CONCAT44(param_2,param_1);
  piVar12 = *(int **)(param_1 + 0x9c);
  piVar14 = (int *)(param_1 + 0x98);
  if (piVar14 == piVar12) {
    if (*(int *)(param_1 + 0xa0) != 0) {
      **(int **)(*(int *)(param_1 + 0x98) + 4) = *(int *)(param_1 + 0x98);
      *(undefined4 *)(param_1 + 0xa0) = 0;
    }
    return;
  }
  piVar13 = (int *)0x0;
  piVar9 = (int *)0x0;
  iVar7 = piVar12[2];
  piVar11 = (int *)0x0;
  do {
    piVar10 = (int *)((int)piVar9 - (int)piVar11);
    uVar6 = ((int)piVar10 >> 2) + 1;
    if (0x3fffffff < uVar6) {
      FUN_0ca47fd4((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar5 = (int)piVar13 - (int)piVar11;
    uVar1 = (int)uVar5 >> 2;
    if (uVar5 < 0x7ffffff9) {
      if (uVar1 * 2 < uVar6) {
        piVar13 = piVar10 + 1;
        goto LAB_0c3af414;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        piVar13 = (int *)(uVar1 << 3);
        goto LAB_0c3af414;
      }
      if (piVar10 != (int *)0x0) {
        *piVar10 = iVar7;
      }
      piVar3 = (int *)0x0;
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = (int *)0xfffffffc;
LAB_0c3af414:
      piVar3 = (int *)FUN_0c9c1e5c(piVar13);
      if ((int *)((int)piVar3 + (int)piVar10) != (int *)0x0) {
        *(int *)((int)piVar3 + (int)piVar10) = iVar7;
      }
      piVar13 = (int *)((int)piVar13 + (int)piVar3);
      piVar10 = (int *)((int)piVar3 + (int)piVar10);
    }
    piVar4 = piVar10;
    piVar2 = piVar9;
    if (piVar9 != piVar11) {
      do {
        piVar8 = piVar2;
        piVar2 = piVar8 + -1;
        piVar3 = piVar4 + -1;
        *piVar3 = *piVar2;
        piVar4 = piVar3;
      } while (piVar11 != piVar2);
      piVar4 = (int *)(~((int)piVar9 - (int)piVar8 & 0xfffffffcU ^ 3) + (int)piVar10);
    }
    uVar15 = CONCAT44(uVar5,piVar3);
    if (piVar11 != (int *)0x0) {
      uVar15 = FUN_0c9c1eac(piVar11);
    }
    piVar12 = (int *)piVar12[1];
    piVar9 = piVar10;
    while( true ) {
      piVar9 = piVar9 + 1;
      if (piVar14 == piVar12) {
        piVar12 = piVar4;
        if (piVar9 != piVar4) goto LAB_0c3af484;
        if (*(int *)(param_1 + 0xa0) != 0) goto LAB_0c3af498;
        goto LAB_0c3af4c4;
      }
      iVar7 = piVar12[2];
      piVar11 = piVar4;
      if (piVar9 == piVar13) break;
      *piVar9 = iVar7;
      piVar12 = (int *)piVar12[1];
    }
  } while( true );
LAB_0c3af484:
  do {
    piVar11 = piVar12 + 1;
    (*(code *)**(undefined4 **)*piVar12)();
    piVar12 = piVar11;
  } while (piVar9 != piVar11);
  if (*(int *)(param_1 + 0xa0) != 0) {
LAB_0c3af498:
    piVar12 = *(int **)(param_1 + 0x9c);
    piVar9 = *(int **)(*(int *)(param_1 + 0x98) + 4);
    *(int **)(*piVar12 + 4) = piVar9;
    *piVar9 = *piVar12;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    while (piVar14 != piVar12) {
      piVar9 = (int *)piVar12[1];
      FUN_0c9c1eac(piVar12,0xc);
      piVar12 = piVar9;
    }
  }
  if (piVar4 == (int *)0x0) {
    return;
  }
LAB_0c3af4c4:
  FUN_0c9c1e9c(piVar4,(int)piVar13 - (int)piVar4);
  return;
}


