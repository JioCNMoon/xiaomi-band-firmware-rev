// FUN_0c95132c @ 0xc95132c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c95132c(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  
  piVar3 = *(int **)(param_1 + 0x268);
  piVar5 = *(int **)(param_1 + 0x26c);
  piVar13 = piVar3;
  if (piVar5 == piVar3) {
    piVar13 = *(int **)(param_1 + 0x270);
    if (piVar5 != piVar13) goto LAB_0c951366;
    uVar7 = 1;
    iVar9 = 0;
  }
  else {
    do {
      piVar10 = piVar13 + 1;
      if ((int *)*piVar13 == param_2) {
        if (piVar5 != piVar13) {
          return 2;
        }
        piVar13 = *(int **)(param_1 + 0x270);
        if (piVar13 != piVar5) goto LAB_0c95136a;
        goto LAB_0c9513a2;
      }
      piVar13 = piVar10;
    } while (piVar5 != piVar10);
    piVar13 = *(int **)(param_1 + 0x270);
    if (piVar5 != piVar13) {
LAB_0c951366:
      if (piVar5 == (int *)0x0) {
        piVar13 = (int *)0x4;
      }
      else {
LAB_0c95136a:
        piVar13 = piVar5 + 1;
        *piVar5 = (int)param_2;
      }
      *(int **)(param_1 + 0x26c) = piVar13;
      goto LAB_0c951372;
    }
LAB_0c9513a2:
    iVar9 = (int)piVar5 - (int)piVar3;
    uVar7 = (iVar9 >> 2) + 1;
    if (0x3fffffff < uVar7) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  uVar1 = (int)piVar13 - (int)piVar3 >> 2;
  if ((uint)((int)piVar13 - (int)piVar3) < 0x7ffffff9) {
    if (uVar1 * 2 < uVar7) {
      iVar11 = uVar7 << 2;
      goto LAB_0c9513cc;
    }
    if ((uVar1 & 0x7fffffff) != 0) {
      iVar11 = uVar1 << 3;
      goto LAB_0c9513cc;
    }
    iVar4 = 0;
    iVar11 = 0;
  }
  else {
    iVar11 = -4;
LAB_0c9513cc:
    iVar4 = FUN_0c689664(iVar11);
    piVar5 = *(int **)(param_1 + 0x26c);
    piVar3 = *(int **)(param_1 + 0x268);
    piVar13 = *(int **)(param_1 + 0x270);
    iVar11 = iVar11 + iVar4;
  }
  piVar10 = (int *)(iVar4 + iVar9);
  if (piVar10 != (int *)0x0) {
    *(int **)(iVar4 + iVar9) = param_2;
  }
  piVar12 = piVar10 + 1;
  piVar6 = piVar10;
  piVar2 = piVar5;
  if (piVar5 != piVar3) {
    do {
      piVar8 = piVar2;
      piVar2 = piVar8 + -1;
      piVar6[-1] = *piVar2;
      piVar6 = piVar6 + -1;
    } while (piVar3 != piVar2);
    piVar10 = (int *)((int)piVar10 + ~((int)piVar5 - (int)piVar8 & 0xfffffffcU ^ 3));
  }
  *(int **)(param_1 + 0x268) = piVar10;
  *(int **)(param_1 + 0x26c) = piVar12;
  *(int *)(param_1 + 0x270) = iVar11;
  if (piVar3 != (int *)0x0) {
    FUN_0c688864(piVar3,(int)piVar13 - (int)piVar3);
  }
LAB_0c951372:
  (**(code **)(*param_2 + 0xd0))(param_2,param_1);
  func_0x0ca00748(param_2[5],*(undefined4 *)(param_1 + 0x25c));
  FUN_0c9511bc(param_1);
  FUN_0c951260(param_1);
  return 0;
}


