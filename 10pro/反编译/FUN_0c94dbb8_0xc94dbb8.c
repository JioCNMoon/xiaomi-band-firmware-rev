// FUN_0c94dbb8 @ 0xc94dbb8  (thumb)

void FUN_0c94dbb8(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 uVar7;
  int *piVar8;
  int *unaff_r5;
  int unaff_r6;
  undefined1 unaff_r9;
  int *unaff_r10;
  bool bVar9;
  
code_r0x0c94dbb8:
  piVar3 = param_2;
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
LAB_0c94dbd4:
  *(undefined1 *)(piVar3 + 3) = 1;
  iVar6 = *param_4;
  *(undefined1 *)(param_4 + 3) = 0;
  iVar1 = *(int *)(iVar6 + 4);
  *param_4 = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 8) = param_4;
  }
  piVar2 = (int *)param_4[2];
  *(int **)(iVar6 + 8) = piVar2;
  piVar3 = (int *)*piVar2;
  if (piVar3 == param_4) {
    *piVar2 = iVar6;
  }
  if (piVar3 != param_4) {
    piVar2[1] = iVar6;
  }
  *(int **)(iVar6 + 4) = param_4;
  param_4[2] = iVar6;
LAB_0c94dbf8:
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c94dc10:
  unaff_r5 = (int *)*unaff_r5;
  if (unaff_r5 == (int *)0x0) {
    return;
  }
  piVar3 = *(int **)(unaff_r6 + 0x10);
  piVar4 = unaff_r10;
  piVar2 = unaff_r10;
  if (piVar3 != (int *)0x0) {
    iVar1 = piVar3[4];
    do {
      piVar4 = piVar3;
      if (unaff_r5[2] < iVar1) {
        piVar8 = (int *)*piVar3;
        piVar2 = piVar3;
      }
      else {
        if (unaff_r5[2] <= iVar1) {
          if (*piVar2 != 0) goto LAB_0c94dc10;
          break;
        }
        piVar8 = (int *)piVar3[1];
        piVar2 = piVar3 + 1;
      }
      if (piVar8 == (int *)0x0) break;
      iVar1 = piVar8[4];
      piVar3 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x14);
  iVar1 = unaff_r5[2];
  *piVar8 = 0;
  piVar8[1] = 0;
  piVar8[4] = iVar1;
  piVar8[2] = (int)piVar4;
  *piVar2 = (int)piVar8;
  iVar1 = **(int **)(unaff_r6 + 0xc);
  if (iVar1 != 0) {
    *(int *)(unaff_r6 + 0xc) = iVar1;
    piVar8 = (int *)*piVar2;
  }
  piVar2 = *(int **)(unaff_r6 + 0x10);
  bVar9 = piVar2 == piVar8;
  if (bVar9) {
    iVar1 = 1;
  }
  uVar7 = (undefined1)iVar1;
  if (!bVar9) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar7;
  if (!bVar9) {
    do {
      piVar3 = (int *)piVar8[2];
      if ((char)piVar3[3] != '\0') break;
      param_4 = (int *)piVar3[2];
      piVar4 = (int *)*param_4;
      if (piVar3 == piVar4) {
        piVar4 = (int *)param_4[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar3 == piVar8) goto LAB_0c94dbd4;
          param_2 = (int *)piVar3[1];
          param_3 = piVar3;
          goto code_r0x0c94dbb8;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) goto LAB_0c94dc30;
      *(undefined1 *)(piVar3 + 3) = unaff_r9;
      *(bool *)(param_4 + 3) = piVar2 == param_4;
      *(undefined1 *)(piVar4 + 3) = unaff_r9;
      piVar8 = param_4;
      if (piVar2 == param_4) break;
    } while( true );
  }
  goto LAB_0c94dbf8;
LAB_0c94dc30:
  if ((int *)*piVar3 == piVar8) {
    iVar1 = piVar8[1];
    *piVar3 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 8) = piVar3;
      param_4 = (int *)piVar3[2];
    }
    piVar8[2] = (int)param_4;
    piVar2 = (int *)*param_4;
    if (piVar3 == piVar2) {
      *param_4 = (int)piVar8;
    }
    if (piVar3 != piVar2) {
      param_4[1] = (int)piVar8;
    }
    piVar8[1] = (int)piVar3;
    piVar3[2] = (int)piVar8;
    param_4 = (int *)piVar8[2];
    piVar3 = piVar8;
  }
  *(undefined1 *)(piVar3 + 3) = 1;
  piVar3 = (int *)param_4[1];
  *(undefined1 *)(param_4 + 3) = 0;
  iVar1 = *piVar3;
  param_4[1] = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 8) = param_4;
  }
  puVar5 = (undefined4 *)param_4[2];
  piVar3[2] = (int)puVar5;
  piVar2 = (int *)*puVar5;
  if (piVar2 == param_4) {
    *puVar5 = piVar3;
  }
  if (piVar2 != param_4) {
    puVar5[1] = piVar3;
  }
  *piVar3 = (int)param_4;
  param_4[2] = (int)piVar3;
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
  goto LAB_0c94dc10;
}


