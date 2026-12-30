// FUN_0c365d14 @ 0xc365d14  (thumb)

int * FUN_0c365d14(int param_1,int *param_2,uint param_3)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  bool bVar13;
  undefined8 uVar14;
  
  piVar2 = (int *)FUN_0c689664(0xc0);
  if (piVar2 != (int *)0x0) {
    func_0x0c4c8980(piVar2,0,0xc0);
    piVar2[3] = 1;
    piVar2[4] = -1;
    *piVar2 = -1;
    func_0x0c4c8980(piVar2 + 9,0,0x8c);
    piVar2[0x2d] = 0;
    piVar2[0x2e] = 0;
    piVar2[0x2c] = (int)(piVar2 + 0x2d);
  }
  iVar3 = *param_2;
  iVar4 = param_2[1];
  piVar2[1] = iVar3;
  piVar2[2] = iVar4;
  uVar1 = *(undefined2 *)(iVar3 + 4);
  piVar2[3] = param_3;
  *(undefined2 *)(piVar2 + 5) = uVar1;
  iVar3 = FUN_0c6896b4(*(undefined2 *)(iVar3 + 4));
  iVar4 = param_2[1];
  piVar2[8] = iVar3;
  piVar2[0x2f] = param_1;
  uVar14 = FUN_0c2297ac(*param_2,iVar4);
  iVar3 = (int)uVar14;
  *piVar2 = iVar3;
  if (iVar3 < 1) {
    uVar12 = *(undefined4 *)*param_2;
    puVar5 = (undefined4 *)FUN_0c1245bc(iVar3,(int)((ulonglong)uVar14 >> 0x20),iVar3);
    FUN_0c130d20(3,0x2cb71464,0x2cb71344,uVar12,*puVar5);
    iVar3 = piVar2[8];
  }
  else {
    if (param_3 == 0) {
      iVar3 = FUN_0c21c750(*(undefined4 *)(param_1 + 0x58),piVar2 + 9);
    }
    else {
      Music(iVar3,1000000 / param_3);
      iVar3 = FUN_0c21c750(*(undefined4 *)(param_1 + 0x58),piVar2 + 9,*piVar2);
    }
    if (iVar3 == 0) {
      FUN_0c21c8b8(piVar2 + 9,1,&UNK_0c426931);
      piVar11 = (int *)(param_1 + 0x2c);
      piVar10 = (int *)*piVar11;
      piVar6 = piVar11;
      if (piVar10 != (int *)0x0) {
        piVar8 = (int *)piVar10[4];
        bVar13 = piVar8 <= piVar2;
        if (bVar13) goto LAB_0c365dc4;
        while (piVar9 = (int *)*piVar10, piVar11 = piVar10, piVar6 = piVar10, piVar9 != (int *)0x0)
        {
          while( true ) {
            piVar8 = (int *)piVar9[4];
            bVar13 = piVar8 <= piVar2;
            piVar10 = piVar9;
            if (!bVar13) break;
LAB_0c365dc4:
            piVar11 = piVar10;
            if (!bVar13 || piVar2 == piVar8) {
              if (*piVar6 == 0) goto LAB_0c365e2e;
              goto LAB_0c365efe;
            }
            piVar9 = (int *)piVar10[1];
            piVar6 = piVar10 + 1;
            if (piVar9 == (int *)0x0) {
              piVar6 = piVar10 + 1;
              goto LAB_0c365e2e;
            }
          }
        }
      }
LAB_0c365e2e:
      piVar10 = (int *)FUN_0c689664(0x14);
      piVar10[4] = (int)piVar2;
      *piVar10 = 0;
      piVar10[1] = 0;
      piVar10[2] = (int)piVar11;
      *piVar6 = (int)piVar10;
      iVar3 = **(int **)(param_1 + 0x28);
      if (iVar3 != 0) {
        *(int *)(param_1 + 0x28) = iVar3;
        piVar10 = (int *)*piVar6;
      }
      piVar11 = *(int **)(param_1 + 0x2c);
      bVar13 = piVar11 == piVar10;
      if (bVar13) {
        iVar3 = 1;
      }
      uVar7 = (undefined1)iVar3;
      if (!bVar13) {
        uVar7 = 0;
      }
      *(undefined1 *)(piVar10 + 3) = uVar7;
      if (!bVar13) {
        do {
          piVar6 = (int *)piVar10[2];
          if ((char)piVar6[3] != '\0') break;
          piVar9 = (int *)piVar6[2];
          piVar8 = (int *)*piVar9;
          if (piVar6 == piVar8) {
            piVar8 = (int *)piVar9[1];
            if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
              if ((int *)*piVar6 != piVar10) {
                piVar11 = (int *)piVar6[1];
                iVar3 = *piVar11;
                piVar6[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar6;
                  piVar9 = (int *)piVar6[2];
                }
                piVar11[2] = (int)piVar9;
                piVar10 = (int *)*piVar9;
                if (piVar6 == piVar10) {
                  *piVar9 = (int)piVar11;
                }
                if (piVar6 != piVar10) {
                  piVar9[1] = (int)piVar11;
                }
                *piVar11 = (int)piVar6;
                piVar6[2] = (int)piVar11;
                piVar9 = (int *)piVar11[2];
                piVar6 = piVar11;
              }
              *(undefined1 *)(piVar6 + 3) = 1;
              iVar4 = *piVar9;
              *(undefined1 *)(piVar9 + 3) = 0;
              iVar3 = *(int *)(iVar4 + 4);
              *piVar9 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar9;
              }
              piVar10 = (int *)piVar9[2];
              *(int **)(iVar4 + 8) = piVar10;
              piVar11 = (int *)*piVar10;
              if (piVar11 == piVar9) {
                *piVar10 = iVar4;
              }
              if (piVar11 != piVar9) {
                piVar10[1] = iVar4;
              }
              *(int **)(iVar4 + 4) = piVar9;
              piVar9[2] = iVar4;
              break;
            }
          }
          else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar6 == piVar10) {
              iVar3 = piVar10[1];
              *piVar6 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar6;
                piVar9 = (int *)piVar6[2];
              }
              piVar10[2] = (int)piVar9;
              piVar11 = (int *)*piVar9;
              if (piVar6 == piVar11) {
                *piVar9 = (int)piVar10;
              }
              if (piVar6 != piVar11) {
                piVar9[1] = (int)piVar10;
              }
              piVar10[1] = (int)piVar6;
              piVar6[2] = (int)piVar10;
              piVar9 = (int *)piVar10[2];
              piVar6 = piVar10;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            piVar11 = (int *)piVar9[1];
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar3 = *piVar11;
            piVar9[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar9;
            }
            puVar5 = (undefined4 *)piVar9[2];
            piVar11[2] = (int)puVar5;
            piVar10 = (int *)*puVar5;
            if (piVar10 == piVar9) {
              *puVar5 = piVar11;
            }
            if (piVar10 != piVar9) {
              puVar5[1] = piVar11;
            }
            *piVar11 = (int)piVar9;
            piVar9[2] = (int)piVar11;
            break;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          *(bool *)(piVar9 + 3) = piVar11 == piVar9;
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar10 = piVar9;
        } while (piVar11 != piVar9);
      }
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
LAB_0c365efe:
      piVar2[9] = (int)piVar2;
      return piVar2;
    }
    FUN_0c130d20(3,0x2cb71474,0x2cb71344,iVar3);
    FUN_0c229650(*piVar2);
    iVar3 = piVar2[8];
  }
  if (iVar3 != 0) {
    FUN_0c688868();
    piVar2[8] = 0;
  }
  if (piVar2[0x2d] != 0) {
    FUN_0c365b84();
  }
  FUN_0c688864(piVar2,0xc0);
  return (int *)0x0;
}


