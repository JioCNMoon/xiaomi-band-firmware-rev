// FUN_0c7e2d30 @ 0xc7e2d30  (thumb)

int * FUN_0c7e2d30(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  bool bVar13;
  undefined8 uVar14;
  
  iVar9 = *(int *)(param_1 + 0x13c);
  if (iVar9 == 0) {
    uVar1 = 0x6b;
    FUN_0c85475c(3,0x2cc960e0,0x2cc98318,0x6b,0x2cc9834c,0x2cc98320,0x2cb343d8,0x2cc96894);
    uVar14 = FUN_0c124180(0x2cc9809c,0x6b);
    iVar4 = (int)((ulonglong)uVar14 >> 0x20);
    *(short *)(uVar1 + 0x18) = (short)uVar14;
    *(undefined2 *)(iVar9 + 0x1c) = 0x834c;
    *(undefined2 *)((int)uVar14 + 0x24) = 0x834c;
    *(undefined2 *)(iVar9 + 0x1e) = 0x834c;
    *(undefined2 *)(iVar4 + 0x20) = 0x834c;
    iVar9 = *(int *)(iVar9 + 8);
    piVar10 = (int *)~uVar1;
    *(short *)(iVar9 + 0x18) = (short)piVar10;
    *(short *)(iVar4 + 0x1a) = (short)iVar9;
    *(int **)(iVar9 + 0xc) = piVar10;
    *(short *)(uVar1 + 4) = (short)iVar9;
    if (iVar4 == 0) {
      return piVar10;
    }
    *(int **)(iVar4 + 0x1c) = piVar10;
    piVar8 = (int *)piVar10[0x51];
    uVar1 = *(uint *)(iVar4 + 4);
    piVar12 = piVar10 + 0x51;
    piVar7 = piVar12;
    if (piVar8 != (int *)0x0) {
      bVar13 = uVar1 <= (uint)piVar8[4];
      if (!bVar13 || piVar8[4] == uVar1) goto LAB_0c7e2e94;
      while (piVar6 = (int *)*piVar8, piVar12 = piVar8, piVar7 = piVar8, piVar6 != (int *)0x0) {
        while (bVar13 = uVar1 <= (uint)piVar6[4], piVar8 = piVar6, (uint)piVar6[4] <= uVar1) {
LAB_0c7e2e94:
          piVar12 = piVar8;
          if (bVar13) {
            if (*piVar7 != 0) {
              return piVar10;
            }
            goto LAB_0c7e2ea4;
          }
          piVar6 = (int *)piVar8[1];
          piVar7 = piVar8 + 1;
          if (piVar6 == (int *)0x0) {
            piVar7 = piVar8 + 1;
            goto LAB_0c7e2ea4;
          }
        }
      }
    }
LAB_0c7e2ea4:
    piVar8 = (int *)FUN_0c689664(0x18);
    if (piVar8 != (int *)0xfffffff0) {
      piVar8[4] = uVar1;
      piVar8[5] = iVar4;
    }
    piVar8[2] = (int)piVar12;
    *piVar8 = 0;
    piVar8[1] = 0;
    *piVar7 = (int)piVar8;
    iVar9 = *(int *)piVar10[0x50];
    if (iVar9 != 0) {
      piVar10[0x50] = iVar9;
      piVar8 = (int *)*piVar7;
    }
    piVar12 = (int *)piVar10[0x51];
    bVar13 = piVar12 == piVar8;
    if (bVar13) {
      iVar9 = 1;
    }
    uVar5 = (undefined1)iVar9;
    if (!bVar13) {
      uVar5 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar5;
    piVar7 = piVar8;
    if (!bVar13) {
      do {
        piVar8 = piVar7;
        piVar6 = (int *)piVar8[2];
        if ((char)piVar6[3] != '\0') break;
        piVar7 = (int *)piVar6[2];
        piVar2 = (int *)*piVar7;
        if (piVar6 == piVar2) {
          iVar9 = piVar7[1];
          if ((iVar9 == 0) || (*(char *)(iVar9 + 0xc) != '\0')) {
            if (piVar8 != (int *)*piVar6) {
              piVar8 = (int *)piVar6[1];
              iVar9 = *piVar8;
              piVar6[1] = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar6;
                piVar7 = (int *)piVar6[2];
              }
              piVar8[2] = (int)piVar7;
              piVar12 = (int *)*piVar7;
              if (piVar6 == piVar12) {
                *piVar7 = (int)piVar8;
              }
              if (piVar6 != piVar12) {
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
            iVar9 = *(int *)(iVar4 + 4);
            *piVar7 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar7;
            }
            piVar12 = (int *)piVar7[2];
            *(int **)(iVar4 + 8) = piVar12;
            piVar8 = (int *)*piVar12;
            if (piVar8 == piVar7) {
              *piVar12 = iVar4;
            }
            if (piVar8 != piVar7) {
              piVar12[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar7;
            piVar7[2] = iVar4;
            break;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          *(bool *)(piVar7 + 3) = piVar12 == piVar7;
          *(undefined1 *)(iVar9 + 0xc) = 1;
        }
        else {
          if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
            piVar12 = (int *)*piVar6;
            if (piVar8 == piVar12) {
              iVar9 = piVar12[1];
              *piVar6 = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar6;
                piVar7 = (int *)piVar6[2];
              }
              piVar12[2] = (int)piVar7;
              piVar8 = (int *)*piVar7;
              if (piVar6 == piVar8) {
                *piVar7 = (int)piVar12;
              }
              if (piVar6 != piVar8) {
                piVar7[1] = (int)piVar12;
              }
              piVar12[1] = (int)piVar6;
              piVar6[2] = (int)piVar12;
              piVar7 = (int *)piVar12[2];
              piVar6 = piVar12;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            piVar12 = (int *)piVar7[1];
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar9 = *piVar12;
            piVar7[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar7;
            }
            puVar3 = (undefined4 *)piVar7[2];
            piVar12[2] = (int)puVar3;
            piVar8 = (int *)*puVar3;
            if (piVar8 == piVar7) {
              *puVar3 = piVar12;
            }
            if (piVar8 != piVar7) {
              puVar3[1] = piVar12;
            }
            *piVar12 = (int)piVar7;
            piVar7[2] = (int)piVar12;
            break;
          }
          piVar8 = (int *)(uint)(piVar12 == piVar7);
          *(undefined1 *)(piVar6 + 3) = 1;
          *(bool *)(piVar7 + 3) = piVar12 == piVar7;
          *(undefined1 *)(piVar2 + 3) = 1;
        }
      } while (piVar12 != piVar7);
    }
    piVar10[0x52] = piVar10[0x52] + 1;
    return piVar8;
  }
  if (*(byte *)(param_1 + 0x30) == 4) {
    return (int *)0x1;
  }
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 0x18))();
  }
  uVar11 = *(undefined4 *)(param_1 + 4);
  uVar1 = (uint)*(byte *)(param_1 + 0x30);
  FUN_0c85475c(1,0x2cc98394,0x2cc98318,0x74,param_1,uVar11,uVar1);
  piVar10 = *(int **)(param_1 + 0x3c);
  if (piVar10 != (int *)0x0) {
    iVar9 = (**(code **)(*piVar10 + 8))(piVar10,param_1);
    if (iVar9 != 0) {
      get_course_icon_url(param_1);
      piVar10 = *(int **)(param_1 + 0x40);
      uVar11 = *(undefined4 *)(param_1 + 0x148);
      uVar1 = (**(code **)(*piVar10 + 8))(piVar10);
      FUN_0c85475c(1,0x2cc983d4,0x2cc98318,0x78,uVar11,piVar10,uVar1,
                   *(undefined4 *)(*(int *)(param_1 + 0x40) + 4));
      FUN_0c85475c(1,0x2cc9840c,0x2cc98318,0x7b);
      FUN_0c7e2be0(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x30) = 1;
      *(undefined1 *)(param_1 + 0x30) = 2;
      FUN_0c7f93a8(param_1);
      FUN_0c85a7f0();
      goto LAB_0c7e2d94;
    }
    piVar10 = *(int **)(param_1 + 0x3c);
  }
  FUN_0c85475c(3,0x2cc98438,0x2cc98318,0x83,piVar10,uVar11,uVar1);
LAB_0c7e2d94:
  FUN_0c85475c(1,0x2cc98484,0x2cc98318,0x86,param_1,*(undefined4 *)(param_1 + 4),uVar1);
  return (int *)0x1;
}


