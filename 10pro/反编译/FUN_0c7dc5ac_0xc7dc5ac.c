// FUN_0c7dc5ac @ 0xc7dc5ac  (thumb)

void FUN_0c7dc5ac(int param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  bool bVar12;
  
  piVar10 = (int *)(param_1 + 0x1c);
  piVar9 = (int *)*piVar10;
  piVar3 = piVar10;
  if (piVar9 != (int *)0x0) {
    uVar11 = piVar9[4];
    param_2 = piVar9[5];
    if (param_2 < param_4 || param_4 - param_2 < (uint)(uVar11 <= param_3)) goto LAB_0c7dc5e2;
    while (piVar6 = (int *)*piVar9, piVar10 = piVar9, piVar3 = piVar9, piVar6 != (int *)0x0) {
      while( true ) {
        uVar11 = piVar6[4];
        param_2 = piVar6[5];
        piVar9 = piVar6;
        if (param_4 <= param_2 && (uint)(uVar11 <= param_3) <= param_4 - param_2) break;
LAB_0c7dc5e2:
        uVar1 = param_2 - param_4;
        bVar12 = param_4 < param_2;
        param_2 = (param_2 - param_4) - (uint)(param_3 > uVar11);
        piVar10 = piVar9;
        if (bVar12 || uVar1 < (param_3 <= uVar11)) {
          if (*piVar3 != 0) {
            return;
          }
          goto LAB_0c7dc5f6;
        }
        piVar6 = (int *)piVar9[1];
        piVar3 = piVar9 + 1;
        if (piVar6 == (int *)0x0) {
          piVar3 = piVar9 + 1;
          goto LAB_0c7dc5f6;
        }
      }
    }
  }
LAB_0c7dc5f6:
  piVar9 = (int *)FUN_0c689664(0x20,param_2);
  if (piVar9 != (int *)0xfffffff0) {
    piVar9[4] = param_3;
    piVar9[6] = param_5;
    piVar9[7] = param_6;
    piVar9[5] = param_4;
  }
  piVar9[2] = (int)piVar10;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar3 = (int)piVar9;
  iVar7 = **(int **)(param_1 + 0x18);
  if (iVar7 != 0) {
    *(int *)(param_1 + 0x18) = iVar7;
    piVar9 = (int *)*piVar3;
  }
  piVar10 = *(int **)(param_1 + 0x1c);
  bVar12 = piVar10 == piVar9;
  if (bVar12) {
    iVar7 = 1;
  }
  uVar5 = (undefined1)iVar7;
  if (!bVar12) {
    uVar5 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar5;
  if (!bVar12) {
    do {
      piVar3 = (int *)piVar9[2];
      if ((char)piVar3[3] != '\0') break;
      piVar8 = (int *)piVar3[2];
      piVar6 = (int *)*piVar8;
      if (piVar3 == piVar6) {
        iVar7 = piVar8[1];
        if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
          if (piVar9 != (int *)*piVar3) {
            piVar10 = (int *)piVar3[1];
            iVar7 = *piVar10;
            piVar3[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar3;
              piVar8 = (int *)piVar3[2];
            }
            piVar10[2] = (int)piVar8;
            piVar9 = (int *)*piVar8;
            if (piVar3 == piVar9) {
              *piVar8 = (int)piVar10;
            }
            if (piVar3 != piVar9) {
              piVar8[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar3;
            piVar3[2] = (int)piVar10;
            piVar8 = (int *)piVar10[2];
            piVar3 = piVar10;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar4 = *piVar8;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar7 = *(int *)(iVar4 + 4);
          *piVar8 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar8;
          }
          piVar9 = (int *)piVar8[2];
          *(int **)(iVar4 + 8) = piVar9;
          piVar10 = (int *)*piVar9;
          if (piVar10 == piVar8) {
            *piVar9 = iVar4;
          }
          if (piVar10 != piVar8) {
            piVar9[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar8;
          piVar8[2] = iVar4;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar10 == piVar8;
        *(undefined1 *)(iVar7 + 0xc) = 1;
      }
      else {
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          piVar10 = (int *)*piVar3;
          if (piVar9 == piVar10) {
            iVar7 = piVar10[1];
            *piVar3 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar3;
              piVar8 = (int *)piVar3[2];
            }
            piVar10[2] = (int)piVar8;
            piVar9 = (int *)*piVar8;
            if (piVar3 == piVar9) {
              *piVar8 = (int)piVar10;
            }
            if (piVar3 != piVar9) {
              piVar8[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar3;
            piVar3[2] = (int)piVar10;
            piVar8 = (int *)piVar10[2];
            piVar3 = piVar10;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar10 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar7 = *piVar10;
          piVar8[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar8;
          }
          puVar2 = (undefined4 *)piVar8[2];
          piVar10[2] = (int)puVar2;
          piVar9 = (int *)*puVar2;
          if (piVar9 == piVar8) {
            *puVar2 = piVar10;
          }
          if (piVar9 != piVar8) {
            puVar2[1] = piVar10;
          }
          *piVar10 = (int)piVar8;
          piVar8[2] = (int)piVar10;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar10 == piVar8;
        *(undefined1 *)(piVar6 + 3) = 1;
      }
      piVar9 = piVar8;
    } while (piVar10 != piVar8);
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return;
}


