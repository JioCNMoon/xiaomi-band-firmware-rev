// FUN_0c4d46a8 @ 0xc4d46a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4d46a8(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  
  if (param_2 == (int *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc21174,0x2cc21168,0x88);
    return;
  }
  iVar1 = param_2[5];
  if (iVar1 != 0) {
    piVar8 = *(int **)(iVar1 + 0x1c);
    piVar4 = *(int **)(iVar1 + 0x18);
    do {
      piVar2 = piVar4;
      if (piVar2 == piVar8) goto LAB_0c4d46f6;
      piVar4 = piVar2 + 1;
    } while (param_2 != (int *)*piVar2);
    if (piVar8 != piVar2) {
      piVar12 = piVar2;
      if (piVar4 != piVar8) {
        do {
          piVar5 = piVar4 + 1;
          piVar2 = piVar12;
          if (param_2 != (int *)*piVar4) {
            piVar2 = piVar12 + 1;
            *piVar12 = *piVar4;
          }
          piVar12 = piVar2;
          piVar4 = piVar5;
        } while (piVar8 != piVar5);
        if (*(int **)(iVar1 + 0x1c) == piVar2) goto LAB_0c4d46f6;
      }
      *(int **)(iVar1 + 0x1c) = piVar2;
    }
  }
LAB_0c4d46f6:
  param_2[5] = param_1;
  piVar8 = *(int **)(param_1 + 0x1c);
  piVar4 = *(int **)(param_1 + 0x20);
  if (piVar8 == piVar4) {
    piVar2 = *(int **)(param_1 + 0x18);
    uVar9 = (int)piVar8 - (int)piVar2;
    uVar6 = (int)uVar9 >> 2;
    if (0x3fffffff < uVar6 + 1) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (uVar9 < 0x7ffffff9) {
      if (uVar6 * 2 < uVar6 + 1) {
        iVar1 = uVar9 + 4;
        goto LAB_0c4d47ac;
      }
      if ((uVar6 & 0x7fffffff) != 0) {
        iVar1 = uVar6 << 3;
        goto LAB_0c4d47ac;
      }
      iVar3 = 0;
      iVar1 = 0;
    }
    else {
      iVar1 = -4;
LAB_0c4d47ac:
      iVar3 = FUN_0c9c1e5c(iVar1);
      piVar8 = *(int **)(param_1 + 0x1c);
      piVar2 = *(int **)(param_1 + 0x18);
      piVar4 = *(int **)(param_1 + 0x20);
      iVar1 = iVar3 + iVar1;
    }
    piVar12 = (int *)(iVar3 + uVar9);
    if (piVar12 != (int *)0x0) {
      *(int **)(iVar3 + uVar9) = param_2;
    }
    piVar11 = piVar12 + 1;
    piVar5 = piVar8;
    piVar10 = piVar12;
    if (piVar2 != piVar8) {
      do {
        piVar7 = piVar5;
        piVar5 = piVar7 + -1;
        piVar10[-1] = *piVar5;
        piVar10 = piVar10 + -1;
      } while (piVar2 != piVar5);
      piVar12 = (int *)((int)piVar12 + ~((int)piVar8 - (int)piVar7 & 0xfffffffcU ^ 3));
    }
    *(int **)(param_1 + 0x18) = piVar12;
    *(int **)(param_1 + 0x1c) = piVar11;
    *(int *)(param_1 + 0x20) = iVar1;
    if (piVar2 != (int *)0x0) {
      FUN_0c9c1eac(piVar2,(int)piVar4 - (int)piVar2);
      UNRECOVERED_JUMPTABLE = *(code **)(*param_2 + 0x3c);
      goto joined_r0x0c4d479c;
    }
  }
  else {
    if (piVar8 != (int *)0x0) {
      *piVar8 = (int)param_2;
    }
    *(int **)(param_1 + 0x1c) = piVar8 + 1;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*param_2 + 0x3c);
joined_r0x0c4d479c:
  if (UNRECOVERED_JUMPTABLE != (code *)0xc4d42a5) {
                    /* WARNING: Could not recover jumptable at 0x0c4d47a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_2);
    return;
  }
  if (1 < *(byte *)(param_2 + 0xe)) {
    return;
  }
  *(undefined1 *)(param_2 + 0xe) = 1;
  return;
}


