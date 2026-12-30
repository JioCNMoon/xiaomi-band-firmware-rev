// FUN_0c3ad360 @ 0xc3ad360  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ad360(int *param_1,int param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  int *piVar13;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  undefined4 unaff_r8;
  int in_r12;
  bool bVar14;
  
  *(int *)(param_2 + 0x44) = unaff_r4 + 0xf0;
  if ((int *)*param_3 == param_1) {
    iVar6 = param_1[1];
    *param_3 = iVar6;
    if (iVar6 != 0) {
      *(int **)(iVar6 + 8) = param_3;
      param_4 = (int *)param_3[2];
    }
    param_1[2] = (int)param_4;
    piVar9 = (int *)*param_4;
    if (param_3 == piVar9) {
      *param_4 = (int)param_1;
    }
    if (param_3 != piVar9) {
      param_4[1] = (int)param_1;
    }
    param_1[1] = (int)param_3;
    param_3[2] = (int)param_1;
    param_4 = (int *)param_1[2];
    param_3 = param_1;
  }
  *(undefined1 *)(param_3 + 3) = 1;
  piVar9 = (int *)param_4[1];
  *(undefined1 *)(param_4 + 3) = 0;
  iVar6 = *piVar9;
  param_4[1] = iVar6;
  if (iVar6 != 0) {
    *(int **)(iVar6 + 8) = param_4;
  }
  puVar3 = (undefined4 *)param_4[2];
  piVar9[2] = (int)puVar3;
  piVar7 = (int *)*puVar3;
  if (piVar7 == param_4) {
    *puVar3 = piVar9;
  }
  if (piVar7 != param_4) {
    puVar3[1] = piVar9;
  }
  *piVar9 = (int)param_4;
  param_4[2] = (int)piVar9;
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  *(undefined4 *)(in_r12 + 4) = unaff_r8;
  puVar3 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    uVar1 = _FUN_0c3ad360;
    puVar3[9] = 0;
    *puVar3 = uVar1;
    puVar3[10] = 0;
    *(undefined1 *)(puVar3 + 8) = 1;
    *(undefined1 *)(puVar3 + 6) = 0;
  }
  piVar7 = *(int **)(unaff_r5 + 0x60);
  piVar9 = unaff_r6;
  if (piVar7 != (int *)0x0) {
    uVar12 = piVar7[4];
    do {
      unaff_r6 = piVar7;
      if (uVar12 < 0x2cd4644d) {
        if (0x2cd4644b < uVar12) {
          if (*piVar9 != 0) {
            *(undefined4 **)(*piVar9 + 0x14) = puVar3;
            return;
          }
          break;
        }
        piVar7 = (int *)unaff_r6[1];
        piVar9 = unaff_r6 + 1;
      }
      else {
        piVar7 = (int *)*unaff_r6;
        piVar9 = unaff_r6;
      }
      if (piVar7 == (int *)0x0) break;
      uVar12 = piVar7[4];
    } while( true );
  }
  piVar7 = (int *)FUN_0c689664(0x18);
  if (piVar7 != (int *)0xfffffff0) {
    piVar7[4] = 0x2cd4644c;
    piVar7[5] = 0;
  }
  piVar7[2] = (int)unaff_r6;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar9 = (int)piVar7;
  iVar6 = **(int **)(unaff_r5 + 0x5c);
  piVar2 = piVar7;
  if (iVar6 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar6;
    piVar2 = (int *)*piVar9;
  }
  piVar9 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar9 == piVar2;
  if (bVar14) {
    iVar6 = 1;
  }
  uVar11 = (undefined1)iVar6;
  if (!bVar14) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar11;
  if (!bVar14) {
    do {
      piVar8 = (int *)piVar2[2];
      if ((char)piVar8[3] != '\0') break;
      piVar13 = (int *)piVar8[2];
      piVar4 = (int *)*piVar13;
      if (piVar8 == piVar4) {
        iVar6 = piVar13[1];
        if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
          if ((int *)*piVar8 != piVar2) {
            piVar9 = (int *)piVar8[1];
            iVar6 = *piVar9;
            piVar8[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar8;
              piVar13 = (int *)piVar8[2];
            }
            piVar9[2] = (int)piVar13;
            piVar2 = (int *)*piVar13;
            if (piVar8 == piVar2) {
              *piVar13 = (int)piVar9;
            }
            if (piVar8 != piVar2) {
              piVar13[1] = (int)piVar9;
            }
            *piVar9 = (int)piVar8;
            piVar8[2] = (int)piVar9;
            piVar13 = (int *)piVar9[2];
            piVar8 = piVar9;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          iVar10 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar6 = *(int *)(iVar10 + 4);
          *piVar13 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar13;
          }
          piVar2 = (int *)piVar13[2];
          *(int **)(iVar10 + 8) = piVar2;
          piVar9 = (int *)*piVar2;
          if (piVar9 == piVar13) {
            *piVar2 = iVar10;
          }
          if (piVar9 != piVar13) {
            piVar2[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar13;
          piVar13[2] = iVar10;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar9 == piVar13;
        *(undefined1 *)(iVar6 + 0xc) = 1;
      }
      else {
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar8 == piVar2) {
            iVar6 = piVar2[1];
            *piVar8 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar8;
              piVar13 = (int *)piVar8[2];
            }
            piVar2[2] = (int)piVar13;
            piVar9 = (int *)*piVar13;
            if (piVar8 == piVar9) {
              *piVar13 = (int)piVar2;
            }
            if (piVar8 != piVar9) {
              piVar13[1] = (int)piVar2;
            }
            piVar2[1] = (int)piVar8;
            piVar8[2] = (int)piVar2;
            piVar13 = (int *)piVar2[2];
            piVar8 = piVar2;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar9 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar6 = *piVar9;
          piVar13[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar13;
          }
          puVar5 = (undefined4 *)piVar13[2];
          piVar9[2] = (int)puVar5;
          piVar2 = (int *)*puVar5;
          if (piVar2 == piVar13) {
            *puVar5 = piVar9;
          }
          if (piVar2 != piVar13) {
            puVar5[1] = piVar9;
          }
          *piVar9 = (int)piVar13;
          piVar13[2] = (int)piVar9;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar9 == piVar13;
        *(undefined1 *)(piVar4 + 3) = 1;
      }
      piVar2 = piVar13;
    } while (piVar9 != piVar13);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  piVar7[5] = (int)puVar3;
  return;
}


