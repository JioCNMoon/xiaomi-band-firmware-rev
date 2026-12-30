// FUN_0c93ae80 @ 0xc93ae80  (thumb)

void FUN_0c93ae80(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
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
  
LAB_0c93a968:
  *(undefined1 *)(param_3 + 3) = 1;
  iVar6 = *param_4;
  *(undefined1 *)(param_4 + 3) = 0;
  iVar3 = *(int *)(iVar6 + 4);
  *param_4 = iVar3;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = param_4;
  }
  piVar4 = (int *)param_4[2];
  *(int **)(iVar6 + 8) = piVar4;
  piVar1 = (int *)*piVar4;
  if (piVar1 == param_4) {
    *piVar4 = iVar6;
  }
  if (piVar1 != param_4) {
    piVar4[1] = iVar6;
  }
  *(int **)(iVar6 + 4) = param_4;
  param_4[2] = iVar6;
LAB_0c93a98c:
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c93a9a4:
  unaff_r5 = (int *)*unaff_r5;
  if (unaff_r5 == (int *)0x0) {
    return;
  }
  piVar1 = *(int **)(unaff_r6 + 0x10);
  piVar2 = unaff_r10;
  piVar4 = unaff_r10;
  if (piVar1 != (int *)0x0) {
    iVar3 = piVar1[4];
    do {
      piVar2 = piVar1;
      if (unaff_r5[2] < iVar3) {
        piVar8 = (int *)*piVar1;
        piVar4 = piVar1;
      }
      else {
        if (unaff_r5[2] <= iVar3) {
          if (*piVar4 != 0) goto LAB_0c93a9a4;
          break;
        }
        piVar8 = (int *)piVar1[1];
        piVar4 = piVar1 + 1;
      }
      if (piVar8 == (int *)0x0) break;
      iVar3 = piVar8[4];
      piVar1 = piVar8;
    } while( true );
  }
  piVar1 = (int *)FUN_0c689664(0x14);
  iVar3 = unaff_r5[2];
  *piVar1 = 0;
  piVar1[1] = 0;
  piVar1[4] = iVar3;
  piVar1[2] = (int)piVar2;
  *piVar4 = (int)piVar1;
  iVar3 = **(int **)(unaff_r6 + 0xc);
  if (iVar3 != 0) {
    *(int *)(unaff_r6 + 0xc) = iVar3;
    piVar1 = (int *)*piVar4;
  }
  piVar4 = *(int **)(unaff_r6 + 0x10);
  bVar9 = piVar4 == piVar1;
  if (bVar9) {
    iVar3 = 1;
  }
  uVar7 = (undefined1)iVar3;
  if (!bVar9) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar1 + 3) = uVar7;
  if (!bVar9) {
    do {
      param_3 = (int *)piVar1[2];
      if ((char)param_3[3] != '\0') break;
      param_4 = (int *)param_3[2];
      piVar2 = (int *)*param_4;
      if (param_3 == piVar2) {
        piVar2 = (int *)param_4[1];
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          if ((int *)*param_3 != piVar1) {
            piVar1 = (int *)param_3[1];
            iVar3 = *piVar1;
            param_3[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = param_3;
              param_4 = (int *)param_3[2];
            }
            piVar1[2] = (int)param_4;
            piVar4 = (int *)*param_4;
            if (param_3 == piVar4) {
              *param_4 = (int)piVar1;
            }
            if (param_3 != piVar4) {
              param_4[1] = (int)piVar1;
            }
            *piVar1 = (int)param_3;
            param_3[2] = (int)piVar1;
            param_4 = (int *)piVar1[2];
            param_3 = piVar1;
          }
          goto LAB_0c93a968;
        }
      }
      else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) goto LAB_0c93a9c4;
      *(undefined1 *)(param_3 + 3) = unaff_r9;
      *(bool *)(param_4 + 3) = piVar4 == param_4;
      *(undefined1 *)(piVar2 + 3) = unaff_r9;
      piVar1 = param_4;
      if (piVar4 == param_4) break;
    } while( true );
  }
  goto LAB_0c93a98c;
LAB_0c93a9c4:
  if ((int *)*param_3 == piVar1) {
    iVar3 = piVar1[1];
    *param_3 = iVar3;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 8) = param_3;
      param_4 = (int *)param_3[2];
    }
    piVar1[2] = (int)param_4;
    piVar4 = (int *)*param_4;
    if (param_3 == piVar4) {
      *param_4 = (int)piVar1;
    }
    if (param_3 != piVar4) {
      param_4[1] = (int)piVar1;
    }
    piVar1[1] = (int)param_3;
    param_3[2] = (int)piVar1;
    param_4 = (int *)piVar1[2];
    param_3 = piVar1;
  }
  *(undefined1 *)(param_3 + 3) = 1;
  piVar1 = (int *)param_4[1];
  *(undefined1 *)(param_4 + 3) = 0;
  iVar3 = *piVar1;
  param_4[1] = iVar3;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = param_4;
  }
  puVar5 = (undefined4 *)param_4[2];
  piVar1[2] = (int)puVar5;
  piVar4 = (int *)*puVar5;
  if (piVar4 == param_4) {
    *puVar5 = piVar1;
  }
  if (piVar4 != param_4) {
    puVar5[1] = piVar1;
  }
  *piVar1 = (int)param_4;
  param_4[2] = (int)piVar1;
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
  goto LAB_0c93a9a4;
}


