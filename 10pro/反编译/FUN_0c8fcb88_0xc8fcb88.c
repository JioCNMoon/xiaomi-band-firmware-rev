// FUN_0c8fcb88 @ 0xc8fcb88  (thumb)

void FUN_0c8fcb88(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  int *unaff_r4;
  int *piVar8;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  undefined1 unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  bool bVar9;
  
code_r0x0c8fcb88:
  iVar3 = *unaff_r11;
  *param_1 = param_4;
  param_1[1] = param_4;
  param_1[4] = iVar3;
  param_1[2] = (int)unaff_r4;
  *unaff_r8 = (int)param_1;
  iVar3 = **(int **)(unaff_r6 + 0xc);
  if (iVar3 != 0) {
    *(int *)(unaff_r6 + 0xc) = iVar3;
    param_1 = (int *)*unaff_r8;
  }
  piVar8 = *(int **)(unaff_r6 + 0x10);
  bVar9 = piVar8 == param_1;
  if (bVar9) {
    iVar3 = 1;
  }
  uVar5 = (undefined1)iVar3;
  if (!bVar9) {
    uVar5 = 0;
  }
  *(undefined1 *)(param_1 + 3) = uVar5;
  if (!bVar9) {
    do {
      piVar6 = (int *)param_1[2];
      if ((char)piVar6[3] != '\0') break;
      piVar7 = (int *)piVar6[2];
      piVar1 = (int *)*piVar7;
      if (piVar6 == piVar1) {
        piVar1 = (int *)piVar7[1];
        if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
          if ((int *)*piVar6 != param_1) {
            piVar8 = (int *)piVar6[1];
            iVar3 = *piVar8;
            piVar6[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar6;
              piVar7 = (int *)piVar6[2];
            }
            piVar8[2] = (int)piVar7;
            piVar1 = (int *)*piVar7;
            if (piVar6 == piVar1) {
              *piVar7 = (int)piVar8;
            }
            if (piVar6 != piVar1) {
              piVar7[1] = (int)piVar8;
            }
            *piVar8 = (int)piVar6;
            piVar6[2] = (int)piVar8;
            piVar7 = (int *)piVar8[2];
            piVar6 = piVar8;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar4 = *piVar7;
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar3 = *(int *)(iVar4 + 4);
          *piVar7 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar7;
          }
          piVar6 = (int *)piVar7[2];
          *(int **)(iVar4 + 8) = piVar6;
          piVar8 = (int *)*piVar6;
          if (piVar8 == piVar7) {
            *piVar6 = iVar4;
          }
          if (piVar8 != piVar7) {
            piVar6[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar7;
          piVar7[2] = iVar4;
          break;
        }
      }
      else if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
        if ((int *)*piVar6 == param_1) {
          iVar3 = param_1[1];
          *piVar6 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar6;
            piVar7 = (int *)piVar6[2];
          }
          param_1[2] = (int)piVar7;
          piVar8 = (int *)*piVar7;
          if (piVar6 == piVar8) {
            *piVar7 = (int)param_1;
          }
          if (piVar6 != piVar8) {
            piVar7[1] = (int)param_1;
          }
          param_1[1] = (int)piVar6;
          piVar6[2] = (int)param_1;
          piVar7 = (int *)param_1[2];
          piVar6 = param_1;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar8 = (int *)piVar7[1];
        *(undefined1 *)(piVar7 + 3) = 0;
        iVar3 = *piVar8;
        piVar7[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar7;
        }
        puVar2 = (undefined4 *)piVar7[2];
        piVar8[2] = (int)puVar2;
        piVar6 = (int *)*puVar2;
        if (piVar6 == piVar7) {
          *puVar2 = piVar8;
        }
        if (piVar6 != piVar7) {
          puVar2[1] = piVar8;
        }
        *piVar8 = (int)piVar7;
        piVar7[2] = (int)piVar8;
        *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
        goto LAB_0c8fcc5c;
      }
      *(undefined1 *)(piVar6 + 3) = unaff_r9;
      *(bool *)(piVar7 + 3) = piVar8 == piVar7;
      *(undefined1 *)(piVar1 + 3) = unaff_r9;
      param_1 = piVar7;
    } while (piVar8 != piVar7);
  }
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c8fcc5c:
  unaff_r5 = (int *)*unaff_r5;
  if (unaff_r5 == (int *)0x0) {
    return;
  }
  piVar8 = *(int **)(unaff_r6 + 0x10);
  unaff_r11 = unaff_r5 + 2;
  unaff_r4 = unaff_r10;
  unaff_r8 = unaff_r10;
  if (piVar8 != (int *)0x0) {
    iVar3 = piVar8[4];
    do {
      unaff_r4 = piVar8;
      if (unaff_r5[2] < iVar3) {
        piVar6 = (int *)*piVar8;
        unaff_r8 = piVar8;
      }
      else {
        if (unaff_r5[2] <= iVar3) goto LAB_0c8fcc54;
        piVar6 = (int *)piVar8[1];
        unaff_r8 = piVar8 + 1;
      }
      if (piVar6 == (int *)0x0) break;
      iVar3 = piVar6[4];
      piVar8 = piVar6;
    } while( true );
  }
  goto LAB_0c8fcb80;
LAB_0c8fcc54:
  if (*unaff_r8 == 0) goto LAB_0c8fcb80;
  goto LAB_0c8fcc5c;
LAB_0c8fcb80:
  param_1 = (int *)FUN_0c689664(0x14);
  param_4 = 0;
  goto code_r0x0c8fcb88;
}


