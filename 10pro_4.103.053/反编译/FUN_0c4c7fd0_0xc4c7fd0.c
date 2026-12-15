// FUN_0c4c7fd0 @ 0xc4c7fd0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4c7fd0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  
  *(undefined4 *)(param_1 + 0x4c) = param_2;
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
    piVar9 = *(int **)(iVar1 + 0x1c);
    piVar5 = *(int **)(iVar1 + 0x18);
    do {
      piVar2 = piVar5;
      if (piVar2 == piVar9) goto LAB_0c4d46f6;
      piVar5 = piVar2 + 1;
    } while (piVar4 != (int *)*piVar2);
    if (piVar9 != piVar2) {
      piVar13 = piVar2;
      if (piVar5 != piVar9) {
        do {
          piVar6 = piVar5 + 1;
          piVar2 = piVar13;
          if (piVar4 != (int *)*piVar5) {
            piVar2 = piVar13 + 1;
            *piVar13 = *piVar5;
          }
          piVar13 = piVar2;
          piVar5 = piVar6;
        } while (piVar9 != piVar6);
        if (*(int **)(iVar1 + 0x1c) == piVar2) goto LAB_0c4d46f6;
      }
      *(int **)(iVar1 + 0x1c) = piVar2;
    }
  }
LAB_0c4d46f6:
  piVar4[5] = param_1;
  piVar9 = *(int **)(param_1 + 0x1c);
  piVar5 = *(int **)(param_1 + 0x20);
  if (piVar9 == piVar5) {
    piVar2 = *(int **)(param_1 + 0x18);
    uVar10 = (int)piVar9 - (int)piVar2;
    uVar7 = (int)uVar10 >> 2;
    if (0x3fffffff < uVar7 + 1) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (uVar10 < 0x7ffffff9) {
      if (uVar7 * 2 < uVar7 + 1) {
        iVar1 = uVar10 + 4;
        goto LAB_0c4d47ac;
      }
      if ((uVar7 & 0x7fffffff) != 0) {
        iVar1 = uVar7 << 3;
        goto LAB_0c4d47ac;
      }
      iVar3 = 0;
      iVar1 = 0;
    }
    else {
      iVar1 = -4;
LAB_0c4d47ac:
      iVar3 = FUN_0c9c1e5c(iVar1);
      piVar9 = *(int **)(param_1 + 0x1c);
      piVar2 = *(int **)(param_1 + 0x18);
      piVar5 = *(int **)(param_1 + 0x20);
      iVar1 = iVar3 + iVar1;
    }
    piVar13 = (int *)(iVar3 + uVar10);
    if (piVar13 != (int *)0x0) {
      *(int **)(iVar3 + uVar10) = piVar4;
    }
    piVar12 = piVar13 + 1;
    piVar6 = piVar9;
    piVar11 = piVar13;
    if (piVar2 != piVar9) {
      do {
        piVar8 = piVar6;
        piVar6 = piVar8 + -1;
        piVar11[-1] = *piVar6;
        piVar11 = piVar11 + -1;
      } while (piVar2 != piVar6);
      piVar13 = (int *)((int)piVar13 + ~((int)piVar9 - (int)piVar8 & 0xfffffffcU ^ 3));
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
    if (piVar9 != (int *)0x0) {
      *piVar9 = (int)piVar4;
    }
    *(int **)(param_1 + 0x1c) = piVar9 + 1;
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
}


