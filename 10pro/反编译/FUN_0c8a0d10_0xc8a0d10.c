// FUN_0c8a0d10 @ 0xc8a0d10  (thumb)

void FUN_0c8a0d10(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined1 uVar6;
  int *piVar7;
  int *piVar8;
  int *unaff_r5;
  int unaff_r6;
  undefined1 unaff_r9;
  int *unaff_r10;
  char in_ZR;
  bool bVar9;
  
code_r0x0c8a0d10:
  if (in_ZR != '\0') {
    *param_4 = (int)param_1;
  }
  if (in_ZR == '\0') {
    param_4[1] = (int)param_1;
  }
  param_1[1] = (int)param_3;
  param_3[2] = (int)param_1;
  param_4 = (int *)param_1[2];
  param_3 = param_1;
LAB_0c8a09a0:
  *(undefined1 *)(param_3 + 3) = 1;
  piVar5 = (int *)param_4[1];
  *(undefined1 *)(param_4 + 3) = 0;
  iVar2 = *piVar5;
  param_4[1] = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = param_4;
  }
  puVar3 = (undefined4 *)param_4[2];
  piVar5[2] = (int)puVar3;
  piVar1 = (int *)*puVar3;
  if (piVar1 == param_4) {
    *puVar3 = piVar5;
  }
  if (piVar1 != param_4) {
    puVar3[1] = piVar5;
  }
  *piVar5 = (int)param_4;
  param_4[2] = (int)piVar5;
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c8a0978:
  do {
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) {
      return;
    }
    piVar5 = *(int **)(unaff_r6 + 0x10);
    piVar8 = unaff_r10;
    piVar1 = unaff_r10;
    if (piVar5 != (int *)0x0) {
      iVar2 = piVar5[4];
      do {
        piVar8 = piVar5;
        if (unaff_r5[2] < iVar2) {
          piVar7 = (int *)*piVar5;
          piVar1 = piVar5;
        }
        else {
          if (unaff_r5[2] <= iVar2) {
            if (*piVar1 != 0) goto LAB_0c8a0978;
            break;
          }
          piVar7 = (int *)piVar5[1];
          piVar1 = piVar5 + 1;
        }
        if (piVar7 == (int *)0x0) break;
        iVar2 = piVar7[4];
        piVar5 = piVar7;
      } while( true );
    }
    param_1 = (int *)FUN_0c689664(0x14);
    iVar2 = unaff_r5[2];
    *param_1 = 0;
    param_1[1] = 0;
    param_1[4] = iVar2;
    param_1[2] = (int)piVar8;
    *piVar1 = (int)param_1;
    iVar2 = **(int **)(unaff_r6 + 0xc);
    if (iVar2 != 0) {
      *(int *)(unaff_r6 + 0xc) = iVar2;
      param_1 = (int *)*piVar1;
    }
    piVar5 = *(int **)(unaff_r6 + 0x10);
    bVar9 = piVar5 == param_1;
    if (bVar9) {
      iVar2 = 1;
    }
    uVar6 = (undefined1)iVar2;
    if (!bVar9) {
      uVar6 = 0;
    }
    *(undefined1 *)(param_1 + 3) = uVar6;
    if (!bVar9) {
      do {
        param_3 = (int *)param_1[2];
        if ((char)param_3[3] != '\0') break;
        param_4 = (int *)param_3[2];
        piVar1 = (int *)*param_4;
        if (param_3 == piVar1) {
          piVar1 = (int *)param_4[1];
          if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
            if ((int *)*param_3 != param_1) {
              piVar5 = (int *)param_3[1];
              iVar2 = *piVar5;
              param_3[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = param_3;
                param_4 = (int *)param_3[2];
              }
              piVar5[2] = (int)param_4;
              piVar1 = (int *)*param_4;
              if (param_3 == piVar1) {
                *param_4 = (int)piVar5;
              }
              if (param_3 != piVar1) {
                param_4[1] = (int)piVar5;
              }
              *piVar5 = (int)param_3;
              param_3[2] = (int)piVar5;
              param_4 = (int *)piVar5[2];
              param_3 = piVar5;
            }
            *(undefined1 *)(param_3 + 3) = 1;
            iVar4 = *param_4;
            *(undefined1 *)(param_4 + 3) = 0;
            iVar2 = *(int *)(iVar4 + 4);
            *param_4 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = param_4;
            }
            piVar1 = (int *)param_4[2];
            *(int **)(iVar4 + 8) = piVar1;
            piVar5 = (int *)*piVar1;
            if (piVar5 == param_4) {
              *piVar1 = iVar4;
            }
            if (piVar5 != param_4) {
              piVar1[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = param_4;
            param_4[2] = iVar4;
            break;
          }
        }
        else if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
          if ((int *)*param_3 != param_1) goto LAB_0c8a09a0;
          iVar2 = param_1[1];
          *param_3 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = param_3;
            param_4 = (int *)param_3[2];
          }
          param_1[2] = (int)param_4;
          in_ZR = param_3 == (int *)*param_4;
          goto code_r0x0c8a0d10;
        }
        *(undefined1 *)(param_3 + 3) = unaff_r9;
        *(bool *)(param_4 + 3) = piVar5 == param_4;
        *(undefined1 *)(piVar1 + 3) = unaff_r9;
        param_1 = param_4;
      } while (piVar5 != param_4);
    }
    *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
  } while( true );
}


