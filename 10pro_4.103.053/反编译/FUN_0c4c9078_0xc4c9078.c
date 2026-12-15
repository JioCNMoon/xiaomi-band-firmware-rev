// FUN_0c4c9078 @ 0xc4c9078  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4c9078(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  
  piVar4 = (int *)(param_1 + 0x150);
  while( true ) {
    while( true ) {
      if (piVar4 == *(int **)(param_1 + 0x14c)) {
        return;
      }
      piVar6 = (int *)*piVar4;
      piVar5 = piVar6;
      piVar2 = piVar4;
      if (piVar6 == (int *)0x0) break;
      do {
        piVar4 = piVar5;
        piVar5 = (int *)piVar4[1];
      } while (piVar5 != (int *)0x0);
      if (*(int *)(piVar4[5] + 0x14) == 0) goto LAB_0c4c90ae;
      do {
        piVar4 = piVar6;
        piVar6 = (int *)piVar4[1];
      } while ((int *)piVar4[1] != (int *)0x0);
    }
    do {
      piVar5 = (int *)piVar2[2];
      bVar14 = piVar2 == (int *)*piVar5;
      piVar2 = piVar5;
    } while (bVar14);
    piVar6 = piVar4;
    if (*(int *)(piVar5[5] + 0x14) == 0) break;
    do {
      piVar4 = (int *)piVar6[2];
      bVar14 = piVar6 == (int *)*piVar4;
      piVar6 = piVar4;
    } while (bVar14);
  }
  do {
    piVar5 = (int *)piVar4[2];
    bVar14 = piVar4 != (int *)*piVar5;
    piVar4 = piVar5;
    if (bVar14) break;
    piVar4 = (int *)piVar5[2];
  } while (piVar5 == (int *)*piVar4);
LAB_0c4c90b6:
  *(int *)(param_1 + 0x4c) = piVar4[5];
  iVar1 = FUN_0c4d4648();
  if (iVar1 != 0) {
    return;
  }
  piVar4 = *(int **)(param_1 + 0x4c);
  if (piVar4 == (int *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc21174,0x2cc21168,0x88);
    return;
  }
  iVar1 = piVar4[5];
  if (iVar1 != 0) {
    piVar6 = *(int **)(iVar1 + 0x1c);
    piVar5 = *(int **)(iVar1 + 0x18);
    do {
      piVar2 = piVar5;
      if (piVar2 == piVar6) goto LAB_0c4d46f6;
      piVar5 = piVar2 + 1;
    } while (piVar4 != (int *)*piVar2);
    if (piVar6 != piVar2) {
      piVar13 = piVar2;
      if (piVar5 != piVar6) {
        do {
          piVar7 = piVar5 + 1;
          piVar2 = piVar13;
          if (piVar4 != (int *)*piVar5) {
            piVar2 = piVar13 + 1;
            *piVar13 = *piVar5;
          }
          piVar13 = piVar2;
          piVar5 = piVar7;
        } while (piVar6 != piVar7);
        if (*(int **)(iVar1 + 0x1c) == piVar2) goto LAB_0c4d46f6;
      }
      *(int **)(iVar1 + 0x1c) = piVar2;
    }
  }
LAB_0c4d46f6:
  piVar4[5] = param_1;
  piVar6 = *(int **)(param_1 + 0x1c);
  piVar5 = *(int **)(param_1 + 0x20);
  if (piVar6 == piVar5) {
    piVar2 = *(int **)(param_1 + 0x18);
    uVar10 = (int)piVar6 - (int)piVar2;
    uVar8 = (int)uVar10 >> 2;
    if (0x3fffffff < uVar8 + 1) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (uVar10 < 0x7ffffff9) {
      if (uVar8 * 2 < uVar8 + 1) {
        iVar1 = uVar10 + 4;
        goto LAB_0c4d47ac;
      }
      if ((uVar8 & 0x7fffffff) != 0) {
        iVar1 = uVar8 << 3;
        goto LAB_0c4d47ac;
      }
      iVar3 = 0;
      iVar1 = 0;
    }
    else {
      iVar1 = -4;
LAB_0c4d47ac:
      iVar3 = FUN_0c9c1e5c(iVar1);
      piVar6 = *(int **)(param_1 + 0x1c);
      piVar2 = *(int **)(param_1 + 0x18);
      piVar5 = *(int **)(param_1 + 0x20);
      iVar1 = iVar3 + iVar1;
    }
    piVar13 = (int *)(iVar3 + uVar10);
    if (piVar13 != (int *)0x0) {
      *(int **)(iVar3 + uVar10) = piVar4;
    }
    piVar12 = piVar13 + 1;
    piVar7 = piVar6;
    piVar11 = piVar13;
    if (piVar2 != piVar6) {
      do {
        piVar9 = piVar7;
        piVar7 = piVar9 + -1;
        piVar11[-1] = *piVar7;
        piVar11 = piVar11 + -1;
      } while (piVar2 != piVar7);
      piVar13 = (int *)((int)piVar13 + ~((int)piVar6 - (int)piVar9 & 0xfffffffcU ^ 3));
    }
    *(int **)(param_1 + 0x18) = piVar13;
    *(int **)(param_1 + 0x1c) = piVar12;
    *(int *)(param_1 + 0x20) = iVar1;
    if (piVar2 != (int *)0x0) {
      FUN_0c9c1eac(piVar2,(int)piVar5 - (int)piVar2);
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar4 + 0x3c);
      goto joined_r0x0c4d479c;
    }
  }
  else {
    if (piVar6 != (int *)0x0) {
      *piVar6 = (int)piVar4;
    }
    *(int **)(param_1 + 0x1c) = piVar6 + 1;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*piVar4 + 0x3c);
joined_r0x0c4d479c:
  if (UNRECOVERED_JUMPTABLE != (code *)&UNK_0c4d42a5) {
                    /* WARNING: Could not recover jumptable at 0x0c4d47a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(piVar4);
    return;
  }
  if (1 < *(byte *)(piVar4 + 0xe)) {
    return;
  }
  *(undefined1 *)(piVar4 + 0xe) = 1;
  return;
LAB_0c4c90ae:
  do {
    piVar5 = piVar6 + 1;
    piVar4 = piVar6;
    piVar6 = (int *)*piVar5;
  } while ((int *)*piVar5 != (int *)0x0);
  goto LAB_0c4c90b6;
}


