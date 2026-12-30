// FUN_0c91fef4 @ 0xc91fef4  (thumb)

void FUN_0c91fef4(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *unaff_r4;
  int *piVar8;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  undefined1 unaff_r9;
  int *unaff_r10;
  bool bVar9;
  
code_r0x0c91fef4:
  param_1[4] = param_3;
  param_1[2] = (int)unaff_r4;
  *unaff_r8 = (int)param_1;
  iVar6 = **(int **)(unaff_r6 + 0xc);
  if (iVar6 != 0) {
    *(int *)(unaff_r6 + 0xc) = iVar6;
    param_1 = (int *)*unaff_r8;
  }
  piVar8 = *(int **)(unaff_r6 + 0x10);
  bVar9 = piVar8 == param_1;
  if (bVar9) {
    iVar6 = 1;
  }
  uVar4 = (undefined1)iVar6;
  if (!bVar9) {
    uVar4 = 0;
  }
  *(undefined1 *)(param_1 + 3) = uVar4;
  if (!bVar9) {
    do {
      piVar5 = (int *)param_1[2];
      if ((char)piVar5[3] != '\0') break;
      piVar7 = (int *)piVar5[2];
      piVar1 = (int *)*piVar7;
      if (piVar5 == piVar1) {
        piVar1 = (int *)piVar7[1];
        if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
          if ((int *)*piVar5 != param_1) {
            piVar8 = (int *)piVar5[1];
            iVar6 = *piVar8;
            piVar5[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar5;
              piVar7 = (int *)piVar5[2];
            }
            piVar8[2] = (int)piVar7;
            piVar1 = (int *)*piVar7;
            if (piVar5 == piVar1) {
              *piVar7 = (int)piVar8;
            }
            if (piVar5 != piVar1) {
              piVar7[1] = (int)piVar8;
            }
            *piVar8 = (int)piVar5;
            piVar5[2] = (int)piVar8;
            piVar7 = (int *)piVar8[2];
            piVar5 = piVar8;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar3 = *piVar7;
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar6 = *(int *)(iVar3 + 4);
          *piVar7 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
          }
          piVar5 = (int *)piVar7[2];
          *(int **)(iVar3 + 8) = piVar5;
          piVar8 = (int *)*piVar5;
          if (piVar8 == piVar7) {
            *piVar5 = iVar3;
          }
          if (piVar8 != piVar7) {
            piVar5[1] = iVar3;
          }
          *(int **)(iVar3 + 4) = piVar7;
          piVar7[2] = iVar3;
          break;
        }
      }
      else if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
        if ((int *)*piVar5 == param_1) {
          iVar6 = param_1[1];
          *piVar5 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar5;
            piVar7 = (int *)piVar5[2];
          }
          param_1[2] = (int)piVar7;
          piVar8 = (int *)*piVar7;
          if (piVar5 == piVar8) {
            *piVar7 = (int)param_1;
          }
          if (piVar5 != piVar8) {
            piVar7[1] = (int)param_1;
          }
          param_1[1] = (int)piVar5;
          piVar5[2] = (int)param_1;
          piVar7 = (int *)param_1[2];
          piVar5 = param_1;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar8 = (int *)piVar7[1];
        *(undefined1 *)(piVar7 + 3) = 0;
        iVar6 = *piVar8;
        piVar7[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar7;
        }
        puVar2 = (undefined4 *)piVar7[2];
        piVar8[2] = (int)puVar2;
        piVar5 = (int *)*puVar2;
        if (piVar5 == piVar7) {
          *puVar2 = piVar8;
        }
        if (piVar5 != piVar7) {
          puVar2[1] = piVar8;
        }
        *piVar8 = (int)piVar7;
        piVar7[2] = (int)piVar8;
        *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
        goto LAB_0c91ffc0;
      }
      *(undefined1 *)(piVar5 + 3) = unaff_r9;
      *(bool *)(piVar7 + 3) = piVar8 == piVar7;
      *(undefined1 *)(piVar1 + 3) = unaff_r9;
      param_1 = piVar7;
    } while (piVar8 != piVar7);
  }
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c91ffc0:
  unaff_r5 = (int *)*unaff_r5;
  if (unaff_r5 == (int *)0x0) {
    return;
  }
  piVar8 = *(int **)(unaff_r6 + 0x10);
  unaff_r4 = unaff_r10;
  unaff_r8 = unaff_r10;
  if (piVar8 != (int *)0x0) {
    iVar6 = piVar8[4];
    do {
      unaff_r4 = piVar8;
      if (unaff_r5[2] < iVar6) {
        piVar5 = (int *)*piVar8;
        unaff_r8 = piVar8;
      }
      else {
        if (unaff_r5[2] <= iVar6) goto LAB_0c91ffb8;
        piVar5 = (int *)piVar8[1];
        unaff_r8 = piVar8 + 1;
      }
      if (piVar5 == (int *)0x0) break;
      iVar6 = piVar5[4];
      piVar8 = piVar5;
    } while( true );
  }
  goto LAB_0c91fee4;
LAB_0c91ffb8:
  if (*unaff_r8 == 0) goto LAB_0c91fee4;
  goto LAB_0c91ffc0;
LAB_0c91fee4:
  param_1 = (int *)FUN_0c689664(0x14);
  param_3 = unaff_r5[2];
  *param_1 = 0;
  param_1[1] = 0;
  goto code_r0x0c91fef4;
}


