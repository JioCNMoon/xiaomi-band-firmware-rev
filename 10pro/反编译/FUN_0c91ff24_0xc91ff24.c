// FUN_0c91ff24 @ 0xc91ff24  (thumb)

void FUN_0c91ff24(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 uVar6;
  int *piVar7;
  int *piVar8;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined1 unaff_r9;
  int *unaff_r10;
  char in_ZR;
  bool bVar9;
  
code_r0x0c91ff24:
  if (in_ZR == '\0') {
LAB_0c91ffe0:
    if ((int *)*param_3 == param_1) {
      iVar1 = param_1[1];
      *param_3 = iVar1;
      if (iVar1 != 0) {
        *(int **)(iVar1 + 8) = param_3;
        param_4 = (int *)param_3[2];
      }
      param_1[2] = (int)param_4;
      piVar3 = (int *)*param_4;
      if (param_3 == piVar3) {
        *param_4 = (int)param_1;
      }
      if (param_3 != piVar3) {
        param_4[1] = (int)param_1;
      }
      param_1[1] = (int)param_3;
      param_3[2] = (int)param_1;
      param_4 = (int *)param_1[2];
      param_3 = param_1;
    }
    *(undefined1 *)(param_3 + 3) = 1;
    piVar3 = (int *)param_4[1];
    *(undefined1 *)(param_4 + 3) = 0;
    iVar1 = *piVar3;
    param_4[1] = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 8) = param_4;
    }
    puVar4 = (undefined4 *)param_4[2];
    piVar3[2] = (int)puVar4;
    piVar2 = (int *)*puVar4;
    if (piVar2 == param_4) {
      *puVar4 = piVar3;
    }
    if (piVar2 != param_4) {
      puVar4[1] = piVar3;
    }
    *piVar3 = (int)param_4;
    param_4[2] = (int)piVar3;
    *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
    goto LAB_0c91ffc0;
  }
LAB_0c91ff26:
  param_1 = param_4;
  *(undefined1 *)(param_3 + 3) = unaff_r9;
  *(bool *)(param_1 + 3) = unaff_r4 == param_1;
  *(undefined1 *)(param_2 + 3) = unaff_r9;
  if (unaff_r4 == param_1) goto LAB_0c91ffa8;
LAB_0c91ff40:
  param_3 = (int *)param_1[2];
  if ((char)param_3[3] == '\0') {
    param_4 = (int *)param_3[2];
    param_2 = (int *)*param_4;
    if (param_3 != param_2) {
      if (param_2 == (int *)0x0) goto LAB_0c91ffe0;
      in_ZR = (char)param_2[3] == '\0';
      goto code_r0x0c91ff24;
    }
    param_2 = (int *)param_4[1];
    if ((param_2 != (int *)0x0) && ((char)param_2[3] == '\0')) goto LAB_0c91ff26;
    if ((int *)*param_3 != param_1) {
      piVar3 = (int *)param_3[1];
      iVar1 = *piVar3;
      param_3[1] = iVar1;
      if (iVar1 != 0) {
        *(int **)(iVar1 + 8) = param_3;
        param_4 = (int *)param_3[2];
      }
      piVar3[2] = (int)param_4;
      piVar2 = (int *)*param_4;
      if (param_3 == piVar2) {
        *param_4 = (int)piVar3;
      }
      if (param_3 != piVar2) {
        param_4[1] = (int)piVar3;
      }
      *piVar3 = (int)param_3;
      param_3[2] = (int)piVar3;
      param_4 = (int *)piVar3[2];
      param_3 = piVar3;
    }
    *(undefined1 *)(param_3 + 3) = 1;
    iVar5 = *param_4;
    *(undefined1 *)(param_4 + 3) = 0;
    iVar1 = *(int *)(iVar5 + 4);
    *param_4 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 8) = param_4;
    }
    piVar2 = (int *)param_4[2];
    *(int **)(iVar5 + 8) = piVar2;
    piVar3 = (int *)*piVar2;
    if (piVar3 == param_4) {
      *piVar2 = iVar5;
    }
    if (piVar3 != param_4) {
      piVar2[1] = iVar5;
    }
    *(int **)(iVar5 + 4) = param_4;
    param_4[2] = iVar5;
  }
LAB_0c91ffa8:
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c91ffc0:
  unaff_r5 = (int *)*unaff_r5;
  if (unaff_r5 == (int *)0x0) {
    return;
  }
  piVar3 = *(int **)(unaff_r6 + 0x10);
  piVar8 = unaff_r10;
  piVar2 = unaff_r10;
  if (piVar3 != (int *)0x0) {
    iVar1 = piVar3[4];
    do {
      piVar8 = piVar3;
      if (unaff_r5[2] < iVar1) {
        piVar7 = (int *)*piVar3;
        piVar2 = piVar3;
      }
      else {
        if (unaff_r5[2] <= iVar1) goto LAB_0c91ffb8;
        piVar7 = (int *)piVar3[1];
        piVar2 = piVar3 + 1;
      }
      if (piVar7 == (int *)0x0) break;
      iVar1 = piVar7[4];
      piVar3 = piVar7;
    } while( true );
  }
  goto LAB_0c91fee4;
LAB_0c91ffb8:
  if (*piVar2 == 0) goto LAB_0c91fee4;
  goto LAB_0c91ffc0;
LAB_0c91fee4:
  param_1 = (int *)FUN_0c689664(0x14);
  iVar1 = unaff_r5[2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = iVar1;
  param_1[2] = (int)piVar8;
  *piVar2 = (int)param_1;
  iVar1 = **(int **)(unaff_r6 + 0xc);
  if (iVar1 != 0) {
    *(int *)(unaff_r6 + 0xc) = iVar1;
    param_1 = (int *)*piVar2;
  }
  unaff_r4 = *(int **)(unaff_r6 + 0x10);
  bVar9 = unaff_r4 == param_1;
  if (bVar9) {
    iVar1 = 1;
  }
  uVar6 = (undefined1)iVar1;
  if (!bVar9) {
    uVar6 = 0;
  }
  *(undefined1 *)(param_1 + 3) = uVar6;
  if (!bVar9) goto LAB_0c91ff40;
  goto LAB_0c91ffa8;
}


