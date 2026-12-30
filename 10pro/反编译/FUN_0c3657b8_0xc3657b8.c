// FUN_0c3657b8 @ 0xc3657b8  (thumb)

int * FUN_0c3657b8(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  
  piVar1 = (int *)FUN_0c689664(0xac);
  if (piVar1 != (int *)0x0) {
    func_0x0c4c8980(piVar1,0,0xac);
    *piVar1 = -1;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[3] = (int)(piVar1 + 4);
    func_0x0c4c8980(piVar1 + 6,0,0x8c);
  }
  iVar2 = *param_3;
  iVar3 = param_3[1];
  piVar1[1] = iVar2;
  piVar1[2] = iVar3;
  piVar1[0x29] = param_1;
  iVar2 = FUN_0c22965c(iVar2,0,piVar1 + 2,param_4,0);
  *piVar1 = iVar2;
  if (iVar2 < 1) {
    FUN_0c130d20(3,0x2cb71438,0x2cb71344,*(undefined4 *)piVar1[1],iVar2);
    if (piVar1[4] != 0) {
      FUN_0c365080();
    }
    FUN_0c688864(piVar1,0xac);
    return (int *)0x0;
  }
  FUN_0c21c750(*(undefined4 *)(param_1 + 0x58),piVar1 + 6,iVar2);
  FUN_0c21c8b8(piVar1 + 6,8,&UNK_0c425211);
  piVar10 = (int *)(param_1 + 0x20);
  piVar9 = (int *)*piVar10;
  piVar5 = piVar10;
  if (piVar9 != (int *)0x0) {
    piVar7 = (int *)piVar9[4];
    bVar11 = piVar7 <= piVar1;
    if (bVar11) goto LAB_0c365852;
    while (piVar8 = (int *)*piVar9, piVar10 = piVar9, piVar5 = piVar9, piVar8 != (int *)0x0) {
      while( true ) {
        piVar7 = (int *)piVar8[4];
        bVar11 = piVar7 <= piVar1;
        piVar9 = piVar8;
        if (!bVar11) break;
LAB_0c365852:
        piVar10 = piVar9;
        if (!bVar11 || piVar1 == piVar7) {
          if (*piVar5 == 0) goto LAB_0c365862;
          goto LAB_0c3658ec;
        }
        piVar8 = (int *)piVar9[1];
        piVar5 = piVar9 + 1;
        if (piVar8 == (int *)0x0) {
          piVar5 = piVar9 + 1;
          goto LAB_0c365862;
        }
      }
    }
  }
LAB_0c365862:
  piVar9 = (int *)FUN_0c689664(0x14);
  piVar9[4] = (int)piVar1;
  *piVar9 = 0;
  piVar9[1] = 0;
  piVar9[2] = (int)piVar10;
  *piVar5 = (int)piVar9;
  iVar2 = **(int **)(param_1 + 0x1c);
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x1c) = iVar2;
    piVar9 = (int *)*piVar5;
  }
  piVar10 = *(int **)(param_1 + 0x20);
  bVar11 = piVar10 == piVar9;
  if (bVar11) {
    iVar2 = 1;
  }
  uVar6 = (undefined1)iVar2;
  if (!bVar11) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar6;
  if (!bVar11) {
    do {
      piVar5 = (int *)piVar9[2];
      if ((char)piVar5[3] != '\0') break;
      piVar8 = (int *)piVar5[2];
      piVar7 = (int *)*piVar8;
      if (piVar5 == piVar7) {
        iVar2 = piVar8[1];
        if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
          if ((int *)*piVar5 != piVar9) {
            piVar10 = (int *)piVar5[1];
            iVar2 = *piVar10;
            piVar5[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar5;
              piVar8 = (int *)piVar5[2];
            }
            piVar10[2] = (int)piVar8;
            piVar9 = (int *)*piVar8;
            if (piVar5 == piVar9) {
              *piVar8 = (int)piVar10;
            }
            if (piVar5 != piVar9) {
              piVar8[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar5;
            piVar5[2] = (int)piVar10;
            piVar8 = (int *)piVar10[2];
            piVar5 = piVar10;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar3 = *piVar8;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar2 = *(int *)(iVar3 + 4);
          *piVar8 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar8;
          }
          piVar9 = (int *)piVar8[2];
          *(int **)(iVar3 + 8) = piVar9;
          piVar10 = (int *)*piVar9;
          if (piVar10 == piVar8) {
            *piVar9 = iVar3;
          }
          if (piVar10 != piVar8) {
            piVar9[1] = iVar3;
          }
          *(int **)(iVar3 + 4) = piVar8;
          piVar8[2] = iVar3;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar10 == piVar8;
        *(undefined1 *)(iVar2 + 0xc) = 1;
      }
      else {
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar5 == piVar9) {
            iVar2 = piVar9[1];
            *piVar5 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar5;
              piVar8 = (int *)piVar5[2];
            }
            piVar9[2] = (int)piVar8;
            piVar10 = (int *)*piVar8;
            if (piVar5 == piVar10) {
              *piVar8 = (int)piVar9;
            }
            if (piVar5 != piVar10) {
              piVar8[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar5;
            piVar5[2] = (int)piVar9;
            piVar8 = (int *)piVar9[2];
            piVar5 = piVar9;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar10 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar2 = *piVar10;
          piVar8[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar8;
          }
          puVar4 = (undefined4 *)piVar8[2];
          piVar10[2] = (int)puVar4;
          piVar9 = (int *)*puVar4;
          if (piVar9 == piVar8) {
            *puVar4 = piVar10;
          }
          if (piVar9 != piVar8) {
            puVar4[1] = piVar10;
          }
          *piVar10 = (int)piVar8;
          piVar8[2] = (int)piVar10;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar10 == piVar8;
        *(undefined1 *)(piVar7 + 3) = 1;
      }
      piVar9 = piVar8;
    } while (piVar10 != piVar8);
  }
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
LAB_0c3658ec:
  piVar1[6] = (int)piVar1;
  return piVar1;
}


