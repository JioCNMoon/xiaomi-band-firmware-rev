// FUN_0c8b593c @ 0xc8b593c  (thumb)

void FUN_0c8b593c(undefined4 param_1,int *param_2,int *param_3,int *param_4)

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
  char in_ZR;
  bool bVar9;
  
code_r0x0c8b593c:
  piVar1 = param_2;
  if (in_ZR != '\0') {
    *param_4 = (int)piVar1;
  }
  if (in_ZR == '\0') {
    param_4[1] = (int)piVar1;
  }
  *piVar1 = (int)param_3;
  param_3[2] = (int)piVar1;
  param_4 = (int *)piVar1[2];
LAB_0c8b5948:
  *(undefined1 *)(piVar1 + 3) = 1;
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
LAB_0c8b596c:
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c8b5984:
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
          if (*piVar4 != 0) goto LAB_0c8b5984;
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
  piVar8 = (int *)FUN_0c689664(0x14);
  iVar3 = unaff_r5[2];
  *piVar8 = 0;
  piVar8[1] = 0;
  piVar8[4] = iVar3;
  piVar8[2] = (int)piVar2;
  *piVar4 = (int)piVar8;
  iVar3 = **(int **)(unaff_r6 + 0xc);
  if (iVar3 != 0) {
    *(int *)(unaff_r6 + 0xc) = iVar3;
    piVar8 = (int *)*piVar4;
  }
  piVar4 = *(int **)(unaff_r6 + 0x10);
  bVar9 = piVar4 == piVar8;
  if (bVar9) {
    iVar3 = 1;
  }
  uVar7 = (undefined1)iVar3;
  if (!bVar9) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar7;
  if (!bVar9) {
    do {
      piVar1 = (int *)piVar8[2];
      if ((char)piVar1[3] != '\0') break;
      param_4 = (int *)piVar1[2];
      piVar2 = (int *)*param_4;
      if (piVar1 == piVar2) {
        piVar2 = (int *)param_4[1];
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          if ((int *)*piVar1 == piVar8) goto LAB_0c8b5948;
          param_2 = (int *)piVar1[1];
          iVar3 = *param_2;
          piVar1[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar1;
            param_4 = (int *)piVar1[2];
          }
          param_2[2] = (int)param_4;
          in_ZR = piVar1 == (int *)*param_4;
          param_3 = piVar1;
          goto code_r0x0c8b593c;
        }
      }
      else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) goto LAB_0c8b59a4;
      *(undefined1 *)(piVar1 + 3) = unaff_r9;
      *(bool *)(param_4 + 3) = piVar4 == param_4;
      *(undefined1 *)(piVar2 + 3) = unaff_r9;
      piVar8 = param_4;
      if (piVar4 == param_4) break;
    } while( true );
  }
  goto LAB_0c8b596c;
LAB_0c8b59a4:
  if ((int *)*piVar1 == piVar8) {
    iVar3 = piVar8[1];
    *piVar1 = iVar3;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 8) = piVar1;
      param_4 = (int *)piVar1[2];
    }
    piVar8[2] = (int)param_4;
    piVar4 = (int *)*param_4;
    if (piVar1 == piVar4) {
      *param_4 = (int)piVar8;
    }
    if (piVar1 != piVar4) {
      param_4[1] = (int)piVar8;
    }
    piVar8[1] = (int)piVar1;
    piVar1[2] = (int)piVar8;
    param_4 = (int *)piVar8[2];
    piVar1 = piVar8;
  }
  *(undefined1 *)(piVar1 + 3) = 1;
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
  goto LAB_0c8b5984;
}


