// FUN_0c95c778 @ 0xc95c778  (thumb)

void FUN_0c95c778(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *unaff_r5;
  int unaff_r6;
  undefined1 unaff_r9;
  int *unaff_r10;
  bool bVar8;
  
code_r0x0c95c778:
  piVar7 = *(int **)(unaff_r6 + 0x10);
  bVar8 = piVar7 != param_1;
  *(bool *)(param_1 + 3) = !bVar8;
joined_r0x0c95c784:
  if ((!bVar8) || (piVar3 = (int *)param_1[2], (char)piVar3[3] != '\0')) goto LAB_0c95c818;
  piVar6 = (int *)piVar3[2];
  piVar1 = (int *)*piVar6;
  if (piVar3 == piVar1) {
    piVar1 = (int *)piVar6[1];
    if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
      if ((int *)*piVar3 != param_1) {
        piVar7 = (int *)piVar3[1];
        iVar5 = *piVar7;
        piVar3[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar3;
          piVar6 = (int *)piVar3[2];
        }
        piVar7[2] = (int)piVar6;
        piVar1 = (int *)*piVar6;
        if (piVar3 == piVar1) {
          *piVar6 = (int)piVar7;
        }
        if (piVar3 != piVar1) {
          piVar6[1] = (int)piVar7;
        }
        *piVar7 = (int)piVar3;
        piVar3[2] = (int)piVar7;
        piVar6 = (int *)piVar7[2];
        piVar3 = piVar7;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      iVar4 = *piVar6;
      *(undefined1 *)(piVar6 + 3) = 0;
      iVar5 = *(int *)(iVar4 + 4);
      *piVar6 = iVar5;
      if (iVar5 != 0) {
        *(int **)(iVar5 + 8) = piVar6;
      }
      piVar3 = (int *)piVar6[2];
      *(int **)(iVar4 + 8) = piVar3;
      piVar7 = (int *)*piVar3;
      if (piVar7 == piVar6) {
        *piVar3 = iVar4;
      }
      if (piVar7 != piVar6) {
        piVar3[1] = iVar4;
      }
      *(int **)(iVar4 + 4) = piVar6;
      piVar6[2] = iVar4;
LAB_0c95c818:
      *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c95c830:
      unaff_r5 = (int *)*unaff_r5;
      if (unaff_r5 == (int *)0x0) {
        return;
      }
      piVar7 = *(int **)(unaff_r6 + 0x10);
      piVar1 = unaff_r10;
      piVar3 = unaff_r10;
      if (piVar7 != (int *)0x0) {
        iVar5 = piVar7[4];
        do {
          piVar1 = piVar7;
          if (unaff_r5[2] < iVar5) {
            piVar6 = (int *)*piVar7;
            piVar3 = piVar7;
          }
          else {
            if (unaff_r5[2] <= iVar5) goto LAB_0c95c828;
            piVar6 = (int *)piVar7[1];
            piVar3 = piVar7 + 1;
          }
          if (piVar6 == (int *)0x0) break;
          iVar5 = piVar6[4];
          piVar7 = piVar6;
        } while( true );
      }
      goto LAB_0c95c754;
    }
  }
  else if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
    if ((int *)*piVar3 == param_1) {
      iVar5 = param_1[1];
      *piVar3 = iVar5;
      if (iVar5 != 0) {
        *(int **)(iVar5 + 8) = piVar3;
        piVar6 = (int *)piVar3[2];
      }
      param_1[2] = (int)piVar6;
      piVar7 = (int *)*piVar6;
      if (piVar3 == piVar7) {
        *piVar6 = (int)param_1;
      }
      if (piVar3 != piVar7) {
        piVar6[1] = (int)param_1;
      }
      param_1[1] = (int)piVar3;
      piVar3[2] = (int)param_1;
      piVar6 = (int *)param_1[2];
      piVar3 = param_1;
    }
    *(undefined1 *)(piVar3 + 3) = 1;
    piVar7 = (int *)piVar6[1];
    *(undefined1 *)(piVar6 + 3) = 0;
    iVar5 = *piVar7;
    piVar6[1] = iVar5;
    if (iVar5 != 0) {
      *(int **)(iVar5 + 8) = piVar6;
    }
    puVar2 = (undefined4 *)piVar6[2];
    piVar7[2] = (int)puVar2;
    piVar3 = (int *)*puVar2;
    if (piVar3 == piVar6) {
      *puVar2 = piVar7;
    }
    if (piVar3 != piVar6) {
      puVar2[1] = piVar7;
    }
    *piVar7 = (int)piVar6;
    piVar6[2] = (int)piVar7;
    *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
    goto LAB_0c95c830;
  }
  bVar8 = piVar7 != piVar6;
  *(undefined1 *)(piVar3 + 3) = unaff_r9;
  *(bool *)(piVar6 + 3) = piVar7 == piVar6;
  *(undefined1 *)(piVar1 + 3) = unaff_r9;
  param_1 = piVar6;
  goto joined_r0x0c95c784;
LAB_0c95c828:
  if (*piVar3 == 0) goto LAB_0c95c754;
  goto LAB_0c95c830;
LAB_0c95c754:
  param_1 = (int *)FUN_0c689664(0x14);
  iVar5 = unaff_r5[2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = iVar5;
  param_1[2] = (int)piVar1;
  *piVar3 = (int)param_1;
  if (**(int **)(unaff_r6 + 0xc) != 0) {
    *(int *)(unaff_r6 + 0xc) = **(int **)(unaff_r6 + 0xc);
    param_1 = (int *)*piVar3;
  }
  goto code_r0x0c95c778;
}


