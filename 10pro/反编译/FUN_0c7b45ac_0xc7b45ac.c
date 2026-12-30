// FUN_0c7b45ac @ 0xc7b45ac  (thumb)

void FUN_0c7b45ac(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  int in_stack_00000000;
  
  FUN_0c7b4450(1,0x2cc8d66c,0x2cc8d644,0x106,in_stack_00000000);
  iVar1 = app_weather_get_local_weather_des(param_1);
  if (iVar1 == 0) {
    FUN_0c7b4328(3,0x2cc8d694,0x2cc8d644,0x10a);
    return;
  }
  piVar10 = (int *)(iVar1 + 0x44);
  piVar9 = (int *)*piVar10;
  piVar3 = piVar10;
  if (piVar9 != (int *)0x0) {
    iVar5 = piVar9[4];
    iVar7 = iVar5 - in_stack_00000000;
    if (iVar5 <= in_stack_00000000) goto LAB_0c7b45f4;
    while (piVar6 = (int *)*piVar9, piVar10 = piVar9, piVar3 = piVar9, piVar6 != (int *)0x0) {
      while( true ) {
        iVar5 = piVar6[4];
        iVar7 = iVar5 - in_stack_00000000;
        piVar9 = piVar6;
        if (in_stack_00000000 < iVar5) break;
LAB_0c7b45f4:
        piVar10 = piVar9;
        if (iVar7 < 0 == SBORROW4(iVar5,in_stack_00000000)) {
          if (*piVar3 != 0) {
            FUN_0c7b4450(1,0x2cc8d6e4,0x2cc8d644,0x10f,in_stack_00000000);
            return;
          }
          goto LAB_0c7b4600;
        }
        piVar6 = (int *)piVar9[1];
        piVar3 = piVar9 + 1;
        if (piVar6 == (int *)0x0) {
          piVar3 = piVar9 + 1;
          goto LAB_0c7b4600;
        }
      }
    }
  }
LAB_0c7b4600:
  piVar9 = (int *)FUN_0c689664(0x14);
  *piVar9 = 0;
  piVar9[1] = 0;
  piVar9[4] = in_stack_00000000;
  piVar9[2] = (int)piVar10;
  *piVar3 = (int)piVar9;
  iVar7 = **(int **)(iVar1 + 0x40);
  if (iVar7 != 0) {
    *(int *)(iVar1 + 0x40) = iVar7;
    piVar9 = (int *)*piVar3;
  }
  piVar10 = *(int **)(iVar1 + 0x44);
  bVar11 = piVar10 == piVar9;
  if (bVar11) {
    iVar7 = 1;
  }
  uVar4 = (undefined1)iVar7;
  if (!bVar11) {
    uVar4 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar4;
  if (!bVar11) {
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
          iVar5 = *piVar8;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar7 = *(int *)(iVar5 + 4);
          *piVar8 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar8;
          }
          piVar9 = (int *)piVar8[2];
          *(int **)(iVar5 + 8) = piVar9;
          piVar10 = (int *)*piVar9;
          if (piVar10 == piVar8) {
            *piVar9 = iVar5;
          }
          if (piVar10 != piVar8) {
            piVar9[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar8;
          piVar8[2] = iVar5;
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
  *(int *)(iVar1 + 0x48) = *(int *)(iVar1 + 0x48) + 1;
  return;
}


