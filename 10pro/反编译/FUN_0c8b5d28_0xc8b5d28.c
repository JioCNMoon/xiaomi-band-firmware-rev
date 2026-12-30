// FUN_0c8b5d28 @ 0xc8b5d28  (thumb)

void FUN_0c8b5d28(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined1 uVar7;
  int *piVar8;
  int *unaff_r5;
  int unaff_r6;
  undefined1 unaff_r9;
  int *unaff_r10;
  bool bVar9;
  
LAB_0c8b59ac:
  *(undefined1 *)(param_1 + 3) = 1;
  piVar6 = (int *)param_4[1];
  *(undefined1 *)(param_4 + 3) = 0;
  iVar3 = *piVar6;
  param_4[1] = iVar3;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = param_4;
  }
  puVar4 = (undefined4 *)param_4[2];
  piVar6[2] = (int)puVar4;
  piVar1 = (int *)*puVar4;
  if (piVar1 == param_4) {
    *puVar4 = piVar6;
  }
  if (piVar1 != param_4) {
    puVar4[1] = piVar6;
  }
  *piVar6 = (int)param_4;
  param_4[2] = (int)piVar6;
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c8b5984:
  do {
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) {
      return;
    }
    piVar6 = *(int **)(unaff_r6 + 0x10);
    piVar2 = unaff_r10;
    piVar1 = unaff_r10;
    if (piVar6 != (int *)0x0) {
      iVar3 = piVar6[4];
      do {
        piVar2 = piVar6;
        if (unaff_r5[2] < iVar3) {
          piVar8 = (int *)*piVar6;
          piVar1 = piVar6;
        }
        else {
          if (unaff_r5[2] <= iVar3) {
            if (*piVar1 != 0) goto LAB_0c8b5984;
            break;
          }
          piVar8 = (int *)piVar6[1];
          piVar1 = piVar6 + 1;
        }
        if (piVar8 == (int *)0x0) break;
        iVar3 = piVar8[4];
        piVar6 = piVar8;
      } while( true );
    }
    piVar6 = (int *)FUN_0c689664(0x14);
    iVar3 = unaff_r5[2];
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6[4] = iVar3;
    piVar6[2] = (int)piVar2;
    *piVar1 = (int)piVar6;
    iVar3 = **(int **)(unaff_r6 + 0xc);
    if (iVar3 != 0) {
      *(int *)(unaff_r6 + 0xc) = iVar3;
      piVar6 = (int *)*piVar1;
    }
    piVar1 = *(int **)(unaff_r6 + 0x10);
    bVar9 = piVar1 == piVar6;
    if (bVar9) {
      iVar3 = 1;
    }
    uVar7 = (undefined1)iVar3;
    if (!bVar9) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar7;
    if (!bVar9) {
      do {
        param_1 = (int *)piVar6[2];
        if ((char)param_1[3] != '\0') break;
        param_4 = (int *)param_1[2];
        piVar2 = (int *)*param_4;
        if (param_1 == piVar2) {
          piVar2 = (int *)param_4[1];
          if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
            if ((int *)*param_1 != piVar6) {
              piVar6 = (int *)param_1[1];
              iVar3 = *piVar6;
              param_1[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = param_1;
                param_4 = (int *)param_1[2];
              }
              piVar6[2] = (int)param_4;
              piVar1 = (int *)*param_4;
              if (param_1 == piVar1) {
                *param_4 = (int)piVar6;
              }
              if (param_1 != piVar1) {
                param_4[1] = (int)piVar6;
              }
              *piVar6 = (int)param_1;
              param_1[2] = (int)piVar6;
              param_4 = (int *)piVar6[2];
              param_1 = piVar6;
            }
            *(undefined1 *)(param_1 + 3) = 1;
            iVar5 = *param_4;
            *(undefined1 *)(param_4 + 3) = 0;
            iVar3 = *(int *)(iVar5 + 4);
            *param_4 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = param_4;
            }
            piVar1 = (int *)param_4[2];
            *(int **)(iVar5 + 8) = piVar1;
            piVar6 = (int *)*piVar1;
            if (piVar6 == param_4) {
              *piVar1 = iVar5;
            }
            if (piVar6 != param_4) {
              piVar1[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = param_4;
            param_4[2] = iVar5;
            break;
          }
        }
        else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          if ((int *)*param_1 == piVar6) {
            iVar3 = piVar6[1];
            *param_1 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = param_1;
              param_4 = (int *)param_1[2];
            }
            piVar6[2] = (int)param_4;
            piVar1 = (int *)*param_4;
            if (param_1 == piVar1) {
              *param_4 = (int)piVar6;
            }
            if (param_1 != piVar1) {
              param_4[1] = (int)piVar6;
            }
            piVar6[1] = (int)param_1;
            param_1[2] = (int)piVar6;
            param_4 = (int *)piVar6[2];
            param_1 = piVar6;
          }
          goto LAB_0c8b59ac;
        }
        *(undefined1 *)(param_1 + 3) = unaff_r9;
        *(bool *)(param_4 + 3) = piVar1 == param_4;
        *(undefined1 *)(piVar2 + 3) = unaff_r9;
        piVar6 = param_4;
      } while (piVar1 != param_4);
    }
    *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
  } while( true );
}


