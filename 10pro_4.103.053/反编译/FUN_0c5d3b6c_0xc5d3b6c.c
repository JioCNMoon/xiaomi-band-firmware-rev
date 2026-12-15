// FUN_0c5d3b6c @ 0xc5d3b6c  (thumb)

void FUN_0c5d3b6c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  
  iVar1 = FUN_0c5d2f14();
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2cc3cc84,0x2cc3cc08);
    *(undefined1 *)(param_1 + 0x2c) = 0;
    FUN_0c54f124(param_1,0x2ce0a7b0,0,0);
    FUN_0c54f124(param_1,0x2cd80e58,0,0);
    (**(code **)(**(int **)(param_1 + 4) + 0x18))
              (*(int **)(param_1 + 4),param_1,&stack0xffffffe0,0,1);
    return;
  }
  if (uRam20104198 == 0) {
    uVar3 = FUN_0c9c1e5c(0x98);
    if (uVar3 != 0) {
      FUN_0c55d7f8(uVar3,0x2cc2f334);
    }
    uRam20104198 = uVar3;
    if (piRam20104224 == (int *)0x0) {
      piVar4 = (int *)0x20104224;
      piVar12 = piVar4;
    }
    else {
      uVar8 = piRam20104224[4];
      piVar12 = (int *)0x20104224;
      bVar13 = uVar8 <= uVar3;
      piVar4 = piRam20104224;
      if (bVar13) goto LAB_0c5d3d96;
      while (piVar9 = (int *)*piVar4, piVar12 = piVar4, piVar9 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar9[4];
          bVar13 = uVar8 <= uVar3;
          piVar4 = piVar9;
          if (!bVar13) break;
LAB_0c5d3d96:
          if (!bVar13 || uVar3 == uVar8) {
            if (*piVar12 == 0) goto LAB_0c5d3da8;
            goto LAB_0c5d3b8c;
          }
          piVar9 = (int *)piVar4[1];
          piVar12 = piVar4 + 1;
          if (piVar9 == (int *)0x0) {
            piVar12 = piVar4 + 1;
            goto LAB_0c5d3da8;
          }
        }
      }
    }
LAB_0c5d3da8:
    piVar9 = (int *)FUN_0c9c1e5c(0x14);
    piVar9[4] = uVar3;
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[2] = (int)piVar4;
    *piVar12 = (int)piVar9;
    piVar4 = piRam20104224;
    piVar10 = (int *)*piRam20104220;
    if (piVar10 != (int *)0x0) {
      piVar9 = (int *)*piVar12;
      piRam20104220 = piVar10;
    }
    bVar13 = piRam20104224 == piVar9;
    if (bVar13) {
      piVar10 = (int *)0x1;
    }
    uVar7 = SUB41(piVar10,0);
    if (!bVar13) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar7;
    if (!bVar13) {
      do {
        piVar12 = (int *)piVar9[2];
        if ((char)piVar12[3] != '\0') break;
        piVar11 = (int *)piVar12[2];
        piVar10 = (int *)*piVar11;
        if (piVar12 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar12 != piVar9) {
              piVar4 = (int *)piVar12[1];
              iVar1 = *piVar4;
              piVar12[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar12;
                piVar11 = (int *)piVar12[2];
              }
              piVar4[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar12 == piVar9) {
                *piVar11 = (int)piVar4;
              }
              if (piVar12 != piVar9) {
                piVar11[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar12;
              piVar12[2] = (int)piVar4;
              piVar9 = piVar12;
            }
            piVar4 = *(int **)(piVar9[2] + 8);
            *(undefined1 *)(piVar9[2] + 0xc) = 1;
            iVar5 = *piVar4;
            *(undefined1 *)(piVar4 + 3) = 0;
            iVar1 = *(int *)(iVar5 + 4);
            *piVar4 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar4;
            }
            piVar9 = (int *)piVar4[2];
            *(int **)(iVar5 + 8) = piVar9;
            piVar12 = (int *)*piVar9;
            if (piVar4 == piVar12) {
              *piVar9 = iVar5;
            }
            if (piVar4 != piVar12) {
              piVar9[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar4;
            piVar4[2] = iVar5;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar12 == piVar9) {
            iVar1 = piVar9[1];
            *piVar12 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar12;
              piVar11 = (int *)piVar12[2];
            }
            piVar9[2] = (int)piVar11;
            piVar4 = (int *)*piVar11;
            if (piVar12 == piVar4) {
              *piVar11 = (int)piVar9;
            }
            if (piVar12 != piVar4) {
              piVar11[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar12;
            piVar12[2] = (int)piVar9;
            piVar11 = (int *)piVar9[2];
            piVar12 = piVar9;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar4 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar1 = *piVar4;
          piVar11[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar4[2] = (int)puVar6;
          piVar12 = (int *)*puVar6;
          if (piVar12 == piVar11) {
            *puVar6 = piVar4;
          }
          if (piVar12 != piVar11) {
            puVar6[1] = piVar4;
          }
          *piVar4 = (int)piVar11;
          piVar11[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar4 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar9 = piVar11;
      } while (piVar4 != piVar11);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5d3b8c:
  FUN_0c55ead4(uRam20104198,9,0);
  if (uRam20104198 == 0) {
    uVar3 = FUN_0c9c1e5c(0x98);
    if (uVar3 != 0) {
      FUN_0c55d7f8(uVar3,0x2cc2f334);
    }
    uRam20104198 = uVar3;
    if (piRam20104224 == (int *)0x0) {
      piVar4 = (int *)0x20104224;
      piVar12 = piVar4;
    }
    else {
      uVar8 = piRam20104224[4];
      piVar12 = (int *)0x20104224;
      bVar13 = uVar8 <= uVar3;
      piVar4 = piRam20104224;
      if (bVar13) goto LAB_0c5d3c6e;
      while (piVar9 = (int *)*piVar4, piVar12 = piVar4, piVar9 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar9[4];
          bVar13 = uVar8 <= uVar3;
          piVar4 = piVar9;
          if (!bVar13) break;
LAB_0c5d3c6e:
          if (!bVar13 || uVar3 == uVar8) {
            if (*piVar12 == 0) goto LAB_0c5d3c80;
            goto LAB_0c5d3b9e;
          }
          piVar9 = (int *)piVar4[1];
          piVar12 = piVar4 + 1;
          if (piVar9 == (int *)0x0) {
            piVar12 = piVar4 + 1;
            goto LAB_0c5d3c80;
          }
        }
      }
    }
LAB_0c5d3c80:
    piVar9 = (int *)FUN_0c9c1e5c(0x14);
    piVar9[4] = uVar3;
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[2] = (int)piVar4;
    *piVar12 = (int)piVar9;
    piVar4 = piRam20104224;
    piVar10 = (int *)*piRam20104220;
    if (piVar10 != (int *)0x0) {
      piVar9 = (int *)*piVar12;
      piRam20104220 = piVar10;
    }
    bVar13 = piRam20104224 == piVar9;
    if (bVar13) {
      piVar10 = (int *)0x1;
    }
    uVar7 = SUB41(piVar10,0);
    if (!bVar13) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar7;
    if (!bVar13) {
      do {
        piVar12 = (int *)piVar9[2];
        if ((char)piVar12[3] != '\0') break;
        piVar11 = (int *)piVar12[2];
        piVar10 = (int *)*piVar11;
        if (piVar12 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            piVar4 = (int *)*piVar12;
            if (piVar9 != (int *)*piVar12) {
              piVar4 = (int *)piVar12[1];
              iVar1 = *piVar4;
              piVar12[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar12;
                piVar11 = (int *)piVar12[2];
              }
              piVar4[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar12 == piVar9) {
                *piVar11 = (int)piVar4;
              }
              if (piVar12 != piVar9) {
                piVar11[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar12;
              piVar12[2] = (int)piVar4;
              piVar4 = piVar12;
            }
            piVar12 = *(int **)(piVar4[2] + 8);
            *(undefined1 *)(piVar4[2] + 0xc) = 1;
            iVar5 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar1 = *(int *)(iVar5 + 4);
            *piVar12 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar12;
            }
            piVar9 = (int *)piVar12[2];
            *(int **)(iVar5 + 8) = piVar9;
            piVar4 = (int *)*piVar9;
            if (piVar12 == piVar4) {
              *piVar9 = iVar5;
            }
            if (piVar12 != piVar4) {
              piVar9[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar12;
            piVar12[2] = iVar5;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          piVar4 = (int *)*piVar12;
          if (piVar9 == piVar4) {
            iVar1 = piVar4[1];
            *piVar12 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar12;
              piVar11 = (int *)piVar12[2];
            }
            piVar4[2] = (int)piVar11;
            piVar9 = (int *)*piVar11;
            if (piVar12 == piVar9) {
              *piVar11 = (int)piVar4;
            }
            if (piVar12 != piVar9) {
              piVar11[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar12;
            piVar12[2] = (int)piVar4;
            piVar11 = (int *)piVar4[2];
            piVar12 = piVar4;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar4 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar1 = *piVar4;
          piVar11[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar4[2] = (int)puVar6;
          piVar12 = (int *)*puVar6;
          if (piVar12 == piVar11) {
            *puVar6 = piVar4;
          }
          if (piVar12 != piVar11) {
            puVar6[1] = piVar4;
          }
          *piVar4 = (int)piVar11;
          piVar11[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar4 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar9 = piVar11;
      } while (piVar4 != piVar11);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5d3b9e:
  uVar3 = uRam20104198;
  uVar2 = FUN_0ca4fa14(0);
  FUN_0c55ead4(uVar3,8,uVar2);
  if (((cRam20104d54 != '\x01') && (*(char *)(param_1 + 0x2c) == '\0')) &&
     (*(char *)(param_1 + 0x2d) == '\0')) {
    *(undefined1 *)(param_1 + 0x2c) = 1;
    FUN_0c54f0a8(param_1,0x2ce0a7b0,0,0,0);
    FUN_0c54f0a8(param_1,0x2cd80e58,0,0,0);
    FUN_0c54f0a8(param_1,0x2cdbc23c,0,0,0);
  }
  return;
}


