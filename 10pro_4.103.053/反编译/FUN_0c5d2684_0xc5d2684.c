// FUN_0c5d2684 @ 0xc5d2684  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c55ec1c) */

void FUN_0c5d2684(int param_1,char *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  undefined1 auStack_80 [32];
  int iStack_60;
  int iStack_5c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  
  bVar1 = *(byte *)(param_1 + 0xd);
  if (0x3c < bVar1) {
    puVar5 = (undefined4 *)FUN_0ca47fd4();
    *(undefined8 *)(puVar5 + 8) = 0;
    puVar5[1] = 0;
    puVar5[2] = 0x2cc2ec48;
    puVar5[10] = 0xffffffff;
    puVar5[0xb] = 0;
    *(undefined2 *)(puVar5 + 3) = 0x1600;
    puVar5[4] = 0;
    *(undefined1 *)(puVar5 + 5) = 0;
    puVar5[6] = 0;
    *puVar5 = 0x2cdbf0e4;
    *(undefined1 *)(puVar5 + 0xc) = 0;
    *(undefined2 *)((int)puVar5 + 0x32) = 0;
    puVar5[0xd] = 0;
    return;
  }
  if ((((1 << (bVar1 & 0x1f) & *(uint *)(param_2 + (uint)(bVar1 >> 5) * 4 + 200)) == 0) ||
      (*param_2 != '\0')) || (*(int *)(param_2 + 8) != 1)) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc3cc14,0x2cc3cc08);
  iVar3 = FUN_0ca4fa14(0);
  if (uRam20104198 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      FUN_0c55d7f8(uVar4,0x2cc2f334);
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar13 = (int *)0x20104224;
      piVar12 = piVar13;
    }
    else {
      piVar10 = piRam20104224;
      piVar12 = (int *)0x20104224;
      do {
        while( true ) {
          piVar13 = piVar10;
          uVar9 = piVar13[4];
          if (uVar9 <= uVar4) break;
          piVar10 = (int *)*piVar13;
          piVar12 = piVar13;
          if ((int *)*piVar13 == (int *)0x0) goto LAB_0c5d276c;
        }
        if (uVar9 > uVar4 || uVar4 == uVar9) {
          if (*piVar12 != 0) goto LAB_0c5d26d6;
          break;
        }
        piVar10 = (int *)piVar13[1];
        piVar12 = piVar13 + 1;
      } while ((int *)piVar13[1] != (int *)0x0);
    }
LAB_0c5d276c:
    puVar5 = (undefined4 *)FUN_0c9c1e5c(0x14);
    puVar5[4] = uVar4;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = piVar13;
    *piVar12 = (int)puVar5;
    piVar13 = piRam20104224;
    piVar10 = (int *)*piRam20104220;
    if (piVar10 != (int *)0x0) {
      piRam20104220 = piVar10;
    }
    piVar12 = (int *)*piVar12;
    bVar14 = piRam20104224 == piVar12;
    if (bVar14) {
      piVar10 = (int *)0x1;
    }
    uVar8 = SUB41(piVar10,0);
    if (!bVar14) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar8;
    if (!bVar14) {
      do {
        piVar10 = (int *)piVar12[2];
        if ((char)piVar10[3] != '\0') break;
        piVar11 = (int *)piVar10[2];
        piVar6 = (int *)*piVar11;
        if (piVar10 == piVar6) {
          piVar6 = (int *)piVar11[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar10 != piVar12) {
              piVar12 = (int *)piVar10[1];
              iVar2 = *piVar12;
              piVar10[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar10;
                piVar11 = (int *)piVar10[2];
              }
              piVar12[2] = (int)piVar11;
              piVar13 = (int *)*piVar11;
              if (piVar10 == piVar13) {
                *piVar11 = (int)piVar12;
              }
              if (piVar10 != piVar13) {
                piVar11[1] = (int)piVar12;
              }
              *piVar12 = (int)piVar10;
              piVar10[2] = (int)piVar12;
              piVar12 = piVar10;
            }
            piVar13 = *(int **)(piVar12[2] + 8);
            *(undefined1 *)(piVar12[2] + 0xc) = 1;
            iVar7 = *piVar13;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar2 = *(int *)(iVar7 + 4);
            *piVar13 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar13;
            }
            piVar12 = (int *)piVar13[2];
            *(int **)(iVar7 + 8) = piVar12;
            piVar10 = (int *)*piVar12;
            if (piVar13 == piVar10) {
              *piVar12 = iVar7;
            }
            if (piVar13 != piVar10) {
              piVar12[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar13;
            piVar13[2] = iVar7;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar10 == piVar12) {
            iVar2 = piVar12[1];
            *piVar10 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar10;
              piVar11 = (int *)piVar10[2];
            }
            piVar12[2] = (int)piVar11;
            piVar13 = (int *)*piVar11;
            if (piVar10 == piVar13) {
              *piVar11 = (int)piVar12;
            }
            if (piVar10 != piVar13) {
              piVar11[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar10;
            piVar10[2] = (int)piVar12;
            piVar12 = piVar10;
          }
          iVar7 = *(int *)(piVar12[2] + 8);
          *(undefined1 *)(piVar12[2] + 0xc) = 1;
          piVar12 = *(int **)(iVar7 + 4);
          *(undefined1 *)(iVar7 + 0xc) = 0;
          iVar2 = *piVar12;
          *(int *)(iVar7 + 4) = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 8) = iVar7;
          }
          piVar13 = *(int **)(iVar7 + 8);
          piVar12[2] = (int)piVar13;
          iVar2 = *piVar13;
          if (iVar7 == iVar2) {
            *piVar13 = (int)piVar12;
          }
          if (iVar7 != iVar2) {
            piVar13[1] = (int)piVar12;
          }
          *piVar12 = iVar7;
          *(int **)(iVar7 + 8) = piVar12;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar13 == piVar11;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar12 = piVar11;
      } while (piVar13 != piVar11);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5d26d6:
  FUN_0c55ead4(uRam20104198,9,1);
  if (uRam20104198 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      FUN_0c55d7f8(uVar4,0x2cc2f334);
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar13 = (int *)0x20104224;
      piVar12 = piVar13;
    }
    else {
      piVar10 = piRam20104224;
      piVar12 = (int *)0x20104224;
      do {
        while( true ) {
          piVar13 = piVar10;
          uVar9 = piVar13[4];
          if (uVar9 <= uVar4) break;
          piVar10 = (int *)*piVar13;
          piVar12 = piVar13;
          if ((int *)*piVar13 == (int *)0x0) goto LAB_0c5d284a;
        }
        if (uVar9 > uVar4 || uVar4 == uVar9) {
          if (*piVar12 != 0) goto code_r0x0c55ead4;
          break;
        }
        piVar10 = (int *)piVar13[1];
        piVar12 = piVar13 + 1;
      } while ((int *)piVar13[1] != (int *)0x0);
    }
LAB_0c5d284a:
    puVar5 = (undefined4 *)FUN_0c9c1e5c(0x14);
    puVar5[4] = uVar4;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = piVar13;
    *piVar12 = (int)puVar5;
    piVar13 = piRam20104224;
    piVar10 = (int *)*piRam20104220;
    if (piVar10 != (int *)0x0) {
      piRam20104220 = piVar10;
    }
    piVar12 = (int *)*piVar12;
    bVar14 = piRam20104224 == piVar12;
    if (bVar14) {
      piVar10 = (int *)0x1;
    }
    uVar8 = SUB41(piVar10,0);
    if (!bVar14) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar8;
    if (!bVar14) {
      do {
        piVar10 = (int *)piVar12[2];
        if ((char)piVar10[3] != '\0') break;
        piVar11 = (int *)piVar10[2];
        piVar6 = (int *)*piVar11;
        if (piVar10 == piVar6) {
          piVar6 = (int *)piVar11[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar10 != piVar12) {
              piVar12 = (int *)piVar10[1];
              iVar2 = *piVar12;
              piVar10[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar10;
                piVar11 = (int *)piVar10[2];
              }
              piVar12[2] = (int)piVar11;
              piVar13 = (int *)*piVar11;
              if (piVar10 == piVar13) {
                *piVar11 = (int)piVar12;
              }
              if (piVar10 != piVar13) {
                piVar11[1] = (int)piVar12;
              }
              *piVar12 = (int)piVar10;
              piVar10[2] = (int)piVar12;
              piVar12 = piVar10;
            }
            piVar13 = *(int **)(piVar12[2] + 8);
            *(undefined1 *)(piVar12[2] + 0xc) = 1;
            iVar7 = *piVar13;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar2 = *(int *)(iVar7 + 4);
            *piVar13 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar13;
            }
            piVar12 = (int *)piVar13[2];
            *(int **)(iVar7 + 8) = piVar12;
            piVar10 = (int *)*piVar12;
            if (piVar13 == piVar10) {
              *piVar12 = iVar7;
            }
            if (piVar13 != piVar10) {
              piVar12[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar13;
            piVar13[2] = iVar7;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar10 == piVar12) {
            iVar2 = piVar12[1];
            *piVar10 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar10;
              piVar11 = (int *)piVar10[2];
            }
            piVar12[2] = (int)piVar11;
            piVar13 = (int *)*piVar11;
            if (piVar10 == piVar13) {
              *piVar11 = (int)piVar12;
            }
            if (piVar10 != piVar13) {
              piVar11[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar10;
            piVar10[2] = (int)piVar12;
            piVar12 = piVar10;
          }
          iVar7 = *(int *)(piVar12[2] + 8);
          *(undefined1 *)(piVar12[2] + 0xc) = 1;
          piVar12 = *(int **)(iVar7 + 4);
          *(undefined1 *)(iVar7 + 0xc) = 0;
          iVar2 = *piVar12;
          *(int *)(iVar7 + 4) = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 8) = iVar7;
          }
          piVar13 = *(int **)(iVar7 + 8);
          piVar12[2] = (int)piVar13;
          iVar2 = *piVar13;
          if (iVar7 == iVar2) {
            *piVar13 = (int)piVar12;
          }
          if (iVar7 != iVar2) {
            piVar13[1] = (int)piVar12;
          }
          *piVar12 = iVar7;
          *(int **)(iVar7 + 8) = piVar12;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar13 == piVar11;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar12 = piVar11;
      } while (piVar13 != piVar11);
    }
    iRam20104228 = iRam20104228 + 1;
  }
code_r0x0c55ead4:
  uVar4 = uRam20104198;
  func_0x0c596e18(auStack_80,0,0x68);
  iVar2 = FUN_0ca29b30(*(undefined4 *)(uVar4 + 4),auStack_80);
  if ((iVar2 == 0) &&
     (((iStack_44 != *(int *)(uVar4 + 0x84) || iStack_48 != *(int *)(uVar4 + 0x80) ||
       (iStack_40 != *(int *)(uVar4 + 0x88))) ||
      (iStack_5c != *(int *)(uVar4 + 0x94) || iStack_60 != *(int *)(uVar4 + 0x90))))) {
    FUN_0c55d830(uVar4);
    *(int *)(uVar4 + 0x80) = iStack_48;
    *(int *)(uVar4 + 0x84) = iStack_44;
    *(int *)(uVar4 + 0x90) = iStack_60;
    *(int *)(uVar4 + 0x94) = iStack_5c;
    *(int *)(uVar4 + 0x88) = iStack_40;
  }
  if (iVar3 != *(int *)(uVar4 + 0x14)) {
    FUN_0ca4ef40(6,0,0x2cc2f780,0x2cc2ef2c,8,iVar3);
    FUN_0c55e674(uVar4,8,iVar3);
    *(undefined1 *)(uVar4 + 0x7c) = 1;
  }
  return;
}


