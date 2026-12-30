// FUN_0c923e74 @ 0xc923e74  (thumb)

void FUN_0c923e74(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined1 unaff_r9;
  int *unaff_r10;
  char in_ZR;
  
code_r0x0c923e74:
  uVar4 = (undefined1)param_4;
  if (in_ZR == '\0') {
    uVar4 = 0;
  }
  *(undefined1 *)(param_1 + 3) = uVar4;
  if (in_ZR == '\0') {
    do {
      piVar8 = (int *)param_1[2];
      if ((char)piVar8[3] != '\0') break;
      piVar7 = (int *)piVar8[2];
      piVar1 = (int *)*piVar7;
      if (piVar8 == piVar1) {
        piVar1 = (int *)piVar7[1];
        if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
          if ((int *)*piVar8 != param_1) {
            piVar1 = (int *)piVar8[1];
            iVar5 = *piVar1;
            piVar8[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar8;
              piVar7 = (int *)piVar8[2];
            }
            piVar1[2] = (int)piVar7;
            piVar6 = (int *)*piVar7;
            if (piVar8 == piVar6) {
              *piVar7 = (int)piVar1;
            }
            if (piVar8 != piVar6) {
              piVar7[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar8;
            piVar8[2] = (int)piVar1;
            piVar7 = (int *)piVar1[2];
            piVar8 = piVar1;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          iVar3 = *piVar7;
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar5 = *(int *)(iVar3 + 4);
          *piVar7 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar7;
          }
          piVar1 = (int *)piVar7[2];
          *(int **)(iVar3 + 8) = piVar1;
          piVar8 = (int *)*piVar1;
          if (piVar8 == piVar7) {
            *piVar1 = iVar3;
          }
          if (piVar8 != piVar7) {
            piVar1[1] = iVar3;
          }
          *(int **)(iVar3 + 4) = piVar7;
          piVar7[2] = iVar3;
          break;
        }
      }
      else if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
        if ((int *)*piVar8 == param_1) {
          iVar5 = param_1[1];
          *piVar8 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar8;
            piVar7 = (int *)piVar8[2];
          }
          param_1[2] = (int)piVar7;
          piVar1 = (int *)*piVar7;
          if (piVar8 == piVar1) {
            *piVar7 = (int)param_1;
          }
          if (piVar8 != piVar1) {
            piVar7[1] = (int)param_1;
          }
          param_1[1] = (int)piVar8;
          piVar8[2] = (int)param_1;
          piVar7 = (int *)param_1[2];
          piVar8 = param_1;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar8 = (int *)piVar7[1];
        *(undefined1 *)(piVar7 + 3) = 0;
        iVar5 = *piVar8;
        piVar7[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar7;
        }
        puVar2 = (undefined4 *)piVar7[2];
        piVar8[2] = (int)puVar2;
        piVar1 = (int *)*puVar2;
        if (piVar1 == piVar7) {
          *puVar2 = piVar8;
        }
        if (piVar1 != piVar7) {
          puVar2[1] = piVar8;
        }
        *piVar8 = (int)piVar7;
        piVar7[2] = (int)piVar8;
        *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
        goto LAB_0c923f24;
      }
      *(undefined1 *)(piVar8 + 3) = unaff_r9;
      *(bool *)(piVar7 + 3) = unaff_r4 == piVar7;
      *(undefined1 *)(piVar1 + 3) = unaff_r9;
      param_1 = piVar7;
    } while (unaff_r4 != piVar7);
  }
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c923f24:
  unaff_r5 = (int *)*unaff_r5;
  if (unaff_r5 == (int *)0x0) {
    return;
  }
  piVar8 = *(int **)(unaff_r6 + 0x10);
  piVar7 = unaff_r10;
  piVar1 = unaff_r10;
  if (piVar8 != (int *)0x0) {
    iVar5 = piVar8[4];
    do {
      piVar7 = piVar8;
      if (unaff_r5[2] < iVar5) {
        piVar6 = (int *)*piVar8;
        piVar1 = piVar8;
      }
      else {
        if (unaff_r5[2] <= iVar5) goto LAB_0c923f1c;
        piVar6 = (int *)piVar8[1];
        piVar1 = piVar8 + 1;
      }
      if (piVar6 == (int *)0x0) break;
      iVar5 = piVar6[4];
      piVar8 = piVar6;
    } while( true );
  }
  goto LAB_0c923e48;
LAB_0c923f1c:
  if (*piVar1 == 0) goto LAB_0c923e48;
  goto LAB_0c923f24;
LAB_0c923e48:
  param_1 = (int *)FUN_0c689664(0x14);
  iVar5 = unaff_r5[2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = iVar5;
  param_1[2] = (int)piVar7;
  *piVar1 = (int)param_1;
  param_4 = **(int **)(unaff_r6 + 0xc);
  if (param_4 != 0) {
    *(int *)(unaff_r6 + 0xc) = param_4;
    param_1 = (int *)*piVar1;
  }
  unaff_r4 = *(int **)(unaff_r6 + 0x10);
  in_ZR = unaff_r4 == param_1;
  if ((bool)in_ZR) {
    param_4 = 1;
  }
  goto code_r0x0c923e74;
}


