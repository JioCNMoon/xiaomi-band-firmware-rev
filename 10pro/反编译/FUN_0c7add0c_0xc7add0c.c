// FUN_0c7add0c @ 0xc7add0c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c7add0c(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  
  piVar3 = *(int **)(param_1 + 0x20);
  piVar12 = *(int **)(param_1 + 0x24);
  piVar9 = piVar3;
  if (piVar12 == piVar3) {
    piVar9 = *(int **)(param_1 + 0x28);
    if (piVar3 < piVar9) goto LAB_0c7ade3e;
    uVar4 = 1;
    iVar7 = 0;
  }
  else {
    do {
      piVar6 = piVar9 + 1;
      if (*piVar9 == 0) {
        if (piVar12 != piVar9) {
          iVar7 = *param_2;
          *param_2 = 0;
          piVar12 = (int *)*piVar9;
          *piVar9 = iVar7;
          if ((piVar12 != (int *)0x0) && (iVar7 = piVar12[1] + -1, piVar12[1] = iVar7, iVar7 == 0))
          {
            (**(code **)(*piVar12 + 4))();
          }
          return (int)piVar9 - *(int *)(param_1 + 0x20) >> 2;
        }
        piVar9 = *(int **)(param_1 + 0x28);
        if (piVar12 < piVar9) goto LAB_0c7ade40;
        goto LAB_0c7add6e;
      }
      piVar9 = piVar6;
    } while (piVar12 != piVar6);
    piVar9 = *(int **)(param_1 + 0x28);
    if (piVar12 < piVar9) {
LAB_0c7ade3e:
      if (piVar12 == (int *)0x0) {
        piVar12 = (int *)0x4;
      }
      else {
LAB_0c7ade40:
        iVar7 = *param_2;
        *param_2 = 0;
        *piVar12 = iVar7;
        piVar3 = *(int **)(param_1 + 0x20);
        piVar12 = piVar12 + 1;
      }
      *(int **)(param_1 + 0x24) = piVar12;
      goto LAB_0c7ade52;
    }
LAB_0c7add6e:
    iVar7 = (int)piVar12 - (int)piVar3;
    uVar4 = (iVar7 >> 2) + 1;
    if (0x3fffffff < uVar4) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  uVar1 = (int)piVar9 - (int)piVar3 >> 2;
  if ((uint)((int)piVar9 - (int)piVar3) < 0x7ffffff9) {
    if (uVar1 * 2 < uVar4) {
      iVar10 = uVar4 << 2;
      goto LAB_0c7add94;
    }
    if ((uVar1 & 0x7fffffff) != 0) {
      iVar10 = uVar1 << 3;
      goto LAB_0c7add94;
    }
    iVar2 = 0;
    iVar10 = 0;
  }
  else {
    iVar10 = -4;
LAB_0c7add94:
    iVar2 = FUN_0c689664(iVar10);
    iVar10 = iVar2 + iVar10;
  }
  piVar3 = (int *)(iVar2 + iVar7);
  if (piVar3 != (int *)0x0) {
    iVar8 = *param_2;
    *param_2 = 0;
    *(int *)(iVar2 + iVar7) = iVar8;
  }
  piVar12 = *(int **)(param_1 + 0x20);
  piVar9 = *(int **)(param_1 + 0x24);
  piVar6 = piVar3 + 1;
  if (piVar9 == piVar12) {
    *(int **)(param_1 + 0x20) = piVar3;
    *(int **)(param_1 + 0x24) = piVar6;
    iVar7 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar10;
LAB_0c7ade84:
    if (piVar12 == (int *)0x0) {
      piVar12 = *(int **)(param_1 + 0x24);
      goto LAB_0c7ade52;
    }
  }
  else {
    piVar5 = piVar3;
    piVar11 = piVar9;
    do {
      piVar11 = piVar11 + -1;
      iVar7 = *piVar11;
      *piVar11 = 0;
      piVar5 = piVar5 + -1;
      *piVar5 = iVar7;
    } while (piVar5 != (int *)(((int)piVar12 - (int)piVar9) + (int)piVar3));
    iVar7 = -4 - (int)piVar12;
    piVar12 = *(int **)(param_1 + 0x20);
    piVar11 = *(int **)(param_1 + 0x24);
    piVar3 = (int *)((int)piVar3 + ~((int)piVar9 + iVar7 & 0xfffffffcU ^ 3));
    iVar7 = *(int *)(param_1 + 0x28);
    *(int **)(param_1 + 0x24) = piVar6;
    *(int *)(param_1 + 0x28) = iVar10;
    *(int **)(param_1 + 0x20) = piVar3;
    if (piVar12 == piVar11) goto LAB_0c7ade84;
    do {
      piVar11 = piVar11 + -1;
      piVar9 = (int *)*piVar11;
      *piVar11 = 0;
      if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1] + -1, piVar9[1] = iVar10, iVar10 == 0)) {
        (**(code **)(*piVar9 + 4))();
      }
    } while (piVar11 != piVar12);
  }
  FUN_0c688864(piVar12,iVar7 - (int)piVar12);
  piVar3 = *(int **)(param_1 + 0x20);
  piVar12 = *(int **)(param_1 + 0x24);
LAB_0c7ade52:
  return ((int)piVar12 - (int)piVar3 >> 2) + -1;
}


