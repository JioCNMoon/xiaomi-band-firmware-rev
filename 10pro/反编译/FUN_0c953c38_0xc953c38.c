// FUN_0c953c38 @ 0xc953c38  (thumb)

void FUN_0c953c38(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  int *piVar7;
  int *piVar8;
  int *unaff_r5;
  int unaff_r6;
  undefined1 unaff_r9;
  int *unaff_r10;
  bool bVar9;
  
code_r0x0c953c38:
  piVar8 = (int *)param_3[2];
LAB_0c953c3a:
  param_1[2] = (int)piVar8;
  piVar4 = (int *)*piVar8;
  if (param_3 == piVar4) {
    *piVar8 = (int)param_1;
  }
  if (param_3 != piVar4) {
    piVar8[1] = (int)param_1;
  }
  param_1[1] = (int)param_3;
  param_3[2] = (int)param_1;
  piVar8 = (int *)param_1[2];
  param_3 = param_1;
LAB_0c9538d0:
  *(undefined1 *)(param_3 + 3) = 1;
  piVar4 = (int *)piVar8[1];
  *(undefined1 *)(piVar8 + 3) = 0;
  iVar2 = *piVar4;
  piVar8[1] = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = piVar8;
  }
  puVar3 = (undefined4 *)piVar8[2];
  piVar4[2] = (int)puVar3;
  piVar1 = (int *)*puVar3;
  if (piVar1 == piVar8) {
    *puVar3 = piVar4;
  }
  if (piVar1 != piVar8) {
    puVar3[1] = piVar4;
  }
  *piVar4 = (int)piVar8;
  piVar8[2] = (int)piVar4;
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c9538a8:
  do {
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) {
      return;
    }
    piVar8 = *(int **)(unaff_r6 + 0x10);
    piVar1 = unaff_r10;
    piVar4 = unaff_r10;
    if (piVar8 != (int *)0x0) {
      iVar2 = piVar8[4];
      do {
        piVar1 = piVar8;
        if (unaff_r5[2] < iVar2) {
          piVar7 = (int *)*piVar8;
          piVar4 = piVar8;
        }
        else {
          if (unaff_r5[2] <= iVar2) {
            if (*piVar4 != 0) goto LAB_0c9538a8;
            break;
          }
          piVar7 = (int *)piVar8[1];
          piVar4 = piVar8 + 1;
        }
        if (piVar7 == (int *)0x0) break;
        iVar2 = piVar7[4];
        piVar8 = piVar7;
      } while( true );
    }
    param_1 = (int *)FUN_0c689664(0x14);
    iVar2 = unaff_r5[2];
    *param_1 = 0;
    param_1[1] = 0;
    param_1[4] = iVar2;
    param_1[2] = (int)piVar1;
    *piVar4 = (int)param_1;
    iVar2 = **(int **)(unaff_r6 + 0xc);
    if (iVar2 != 0) {
      *(int *)(unaff_r6 + 0xc) = iVar2;
      param_1 = (int *)*piVar4;
    }
    piVar4 = *(int **)(unaff_r6 + 0x10);
    bVar9 = piVar4 == param_1;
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
        piVar8 = (int *)param_3[2];
        piVar1 = (int *)*piVar8;
        if (param_3 == piVar1) {
          piVar1 = (int *)piVar8[1];
          if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
            if ((int *)*param_3 != param_1) {
              piVar4 = (int *)param_3[1];
              iVar2 = *piVar4;
              param_3[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = param_3;
                piVar8 = (int *)param_3[2];
              }
              piVar4[2] = (int)piVar8;
              piVar1 = (int *)*piVar8;
              if (param_3 == piVar1) {
                *piVar8 = (int)piVar4;
              }
              if (param_3 != piVar1) {
                piVar8[1] = (int)piVar4;
              }
              *piVar4 = (int)param_3;
              param_3[2] = (int)piVar4;
              piVar8 = (int *)piVar4[2];
              param_3 = piVar4;
            }
            *(undefined1 *)(param_3 + 3) = 1;
            iVar5 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar2 = *(int *)(iVar5 + 4);
            *piVar8 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar8;
            }
            piVar1 = (int *)piVar8[2];
            *(int **)(iVar5 + 8) = piVar1;
            piVar4 = (int *)*piVar1;
            if (piVar4 == piVar8) {
              *piVar1 = iVar5;
            }
            if (piVar4 != piVar8) {
              piVar1[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar8;
            piVar8[2] = iVar5;
            break;
          }
        }
        else if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
          if ((int *)*param_3 != param_1) goto LAB_0c9538d0;
          iVar2 = param_1[1];
          *param_3 = iVar2;
          if (iVar2 == 0) goto LAB_0c953c3a;
          *(int **)(iVar2 + 8) = param_3;
          goto code_r0x0c953c38;
        }
        *(undefined1 *)(param_3 + 3) = unaff_r9;
        *(bool *)(piVar8 + 3) = piVar4 == piVar8;
        *(undefined1 *)(piVar1 + 3) = unaff_r9;
        param_1 = piVar8;
      } while (piVar4 != piVar8);
    }
    *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
  } while( true );
}


