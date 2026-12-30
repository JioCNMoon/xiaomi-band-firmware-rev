// FUN_0c91ff98 @ 0xc91ff98  (thumb)

void FUN_0c91ff98(undefined4 param_1,int *param_2,int param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *unaff_r5;
  int unaff_r6;
  undefined1 unaff_r9;
  int *unaff_r10;
  bool bVar8;
  
code_r0x0c91ff98:
  *(int **)(param_3 + 8) = param_2;
  piVar1 = (int *)*param_2;
  if (piVar1 == param_4) {
    *param_2 = param_3;
  }
  if (piVar1 != param_4) {
    param_2[1] = param_3;
  }
  *(int **)(param_3 + 4) = param_4;
  param_4[2] = param_3;
LAB_0c91ffa8:
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c91ffc0:
  unaff_r5 = (int *)*unaff_r5;
  if (unaff_r5 == (int *)0x0) {
    return;
  }
  piVar1 = *(int **)(unaff_r6 + 0x10);
  piVar3 = unaff_r10;
  piVar7 = unaff_r10;
  if (piVar1 != (int *)0x0) {
    iVar5 = piVar1[4];
    do {
      piVar3 = piVar1;
      if (unaff_r5[2] < iVar5) {
        piVar6 = (int *)*piVar1;
        piVar7 = piVar1;
      }
      else {
        if (unaff_r5[2] <= iVar5) {
          if (*piVar7 != 0) goto LAB_0c91ffc0;
          break;
        }
        piVar6 = (int *)piVar1[1];
        piVar7 = piVar1 + 1;
      }
      if (piVar6 == (int *)0x0) break;
      iVar5 = piVar6[4];
      piVar1 = piVar6;
    } while( true );
  }
  piVar1 = (int *)FUN_0c689664(0x14);
  iVar5 = unaff_r5[2];
  *piVar1 = 0;
  piVar1[1] = 0;
  piVar1[4] = iVar5;
  piVar1[2] = (int)piVar3;
  *piVar7 = (int)piVar1;
  iVar5 = **(int **)(unaff_r6 + 0xc);
  if (iVar5 != 0) {
    *(int *)(unaff_r6 + 0xc) = iVar5;
    piVar1 = (int *)*piVar7;
  }
  piVar7 = *(int **)(unaff_r6 + 0x10);
  bVar8 = piVar7 == piVar1;
  if (bVar8) {
    iVar5 = 1;
  }
  uVar4 = (undefined1)iVar5;
  if (!bVar8) {
    uVar4 = 0;
  }
  *(undefined1 *)(piVar1 + 3) = uVar4;
  if (!bVar8) {
    do {
      piVar3 = (int *)piVar1[2];
      if ((char)piVar3[3] != '\0') break;
      param_4 = (int *)piVar3[2];
      piVar6 = (int *)*param_4;
      if (piVar3 == piVar6) {
        piVar6 = (int *)param_4[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar3 != piVar1) {
            piVar1 = (int *)piVar3[1];
            iVar5 = *piVar1;
            piVar3[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar3;
              param_4 = (int *)piVar3[2];
            }
            piVar1[2] = (int)param_4;
            piVar7 = (int *)*param_4;
            if (piVar3 == piVar7) {
              *param_4 = (int)piVar1;
            }
            if (piVar3 != piVar7) {
              param_4[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar3;
            piVar3[2] = (int)piVar1;
            param_4 = (int *)piVar1[2];
            piVar3 = piVar1;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          param_3 = *param_4;
          *(undefined1 *)(param_4 + 3) = 0;
          iVar5 = *(int *)(param_3 + 4);
          *param_4 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = param_4;
          }
          param_2 = (int *)param_4[2];
          goto code_r0x0c91ff98;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) goto LAB_0c91ffe0;
      *(undefined1 *)(piVar3 + 3) = unaff_r9;
      *(bool *)(param_4 + 3) = piVar7 == param_4;
      *(undefined1 *)(piVar6 + 3) = unaff_r9;
      piVar1 = param_4;
      if (piVar7 == param_4) break;
    } while( true );
  }
  goto LAB_0c91ffa8;
LAB_0c91ffe0:
  if ((int *)*piVar3 == piVar1) {
    iVar5 = piVar1[1];
    *piVar3 = iVar5;
    if (iVar5 != 0) {
      *(int **)(iVar5 + 8) = piVar3;
      param_4 = (int *)piVar3[2];
    }
    piVar1[2] = (int)param_4;
    piVar7 = (int *)*param_4;
    if (piVar3 == piVar7) {
      *param_4 = (int)piVar1;
    }
    if (piVar3 != piVar7) {
      param_4[1] = (int)piVar1;
    }
    piVar1[1] = (int)piVar3;
    piVar3[2] = (int)piVar1;
    param_4 = (int *)piVar1[2];
    piVar3 = piVar1;
  }
  *(undefined1 *)(piVar3 + 3) = 1;
  piVar1 = (int *)param_4[1];
  *(undefined1 *)(param_4 + 3) = 0;
  iVar5 = *piVar1;
  param_4[1] = iVar5;
  if (iVar5 != 0) {
    *(int **)(iVar5 + 8) = param_4;
  }
  puVar2 = (undefined4 *)param_4[2];
  piVar1[2] = (int)puVar2;
  piVar7 = (int *)*puVar2;
  if (piVar7 == param_4) {
    *puVar2 = piVar1;
  }
  if (piVar7 != param_4) {
    puVar2[1] = piVar1;
  }
  *piVar1 = (int)param_4;
  param_4[2] = (int)piVar1;
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
  goto LAB_0c91ffc0;
}


