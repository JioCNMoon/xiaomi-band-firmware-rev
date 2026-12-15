// FUN_0c5d374c @ 0xc5d374c  (thumb)

void FUN_0c5d374c(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  
  cVar1 = *(char *)(param_2 + 8);
  if (cVar1 == '\x02') {
    if (2 < *(byte *)(param_1 + 0x30)) {
      *(short *)(param_1 + 0x32) = *(short *)(param_1 + 0x32) + 1;
    }
    FUN_0c5d2e44(param_1,2);
    *(undefined1 *)(param_1 + 0x30) = 0;
    cVar1 = *(char *)(param_2 + 8);
  }
  if (cVar1 == '\x03') {
    FUN_0ca4ef40(6,0,0x2cc3cc74,0x2cc3cc08);
    if (uRam20104198 == 0) {
      uVar3 = FUN_0c9c1e5c(0x98);
      if (uVar3 != 0) {
        FUN_0c55d7f8(uVar3,0x2cc2f334);
      }
      uRam20104198 = uVar3;
      if (piRam20104224 == (int *)0x0) {
        piVar5 = (int *)0x20104224;
        piVar13 = piVar5;
      }
      else {
        uVar9 = piRam20104224[4];
        piVar13 = (int *)0x20104224;
        bVar14 = uVar9 <= uVar3;
        piVar5 = piRam20104224;
        if (bVar14) goto LAB_0c5d3896;
        while (piVar10 = (int *)*piVar5, piVar13 = piVar5, piVar10 != (int *)0x0) {
          while( true ) {
            uVar9 = piVar10[4];
            bVar14 = uVar9 <= uVar3;
            piVar5 = piVar10;
            if (!bVar14) break;
LAB_0c5d3896:
            if (!bVar14 || uVar3 == uVar9) {
              if (*piVar13 == 0) goto LAB_0c5d38b0;
              goto LAB_0c5d37a4;
            }
            piVar10 = (int *)piVar5[1];
            piVar13 = piVar5 + 1;
            if (piVar10 == (int *)0x0) {
              piVar13 = piVar5 + 1;
              goto LAB_0c5d38b0;
            }
          }
        }
      }
LAB_0c5d38b0:
      piVar10 = (int *)FUN_0c9c1e5c(0x14);
      piVar10[4] = uVar3;
      *piVar10 = 0;
      piVar10[1] = 0;
      piVar10[2] = (int)piVar5;
      *piVar13 = (int)piVar10;
      piVar5 = piRam20104224;
      piVar11 = (int *)*piRam20104220;
      if (piVar11 != (int *)0x0) {
        piVar10 = (int *)*piVar13;
        piRam20104220 = piVar11;
      }
      bVar14 = piRam20104224 == piVar10;
      if (bVar14) {
        piVar11 = (int *)0x1;
      }
      uVar8 = SUB41(piVar11,0);
      if (!bVar14) {
        uVar8 = 0;
      }
      *(undefined1 *)(piVar10 + 3) = uVar8;
      if (!bVar14) {
        do {
          piVar13 = (int *)piVar10[2];
          if ((char)piVar13[3] != '\0') break;
          piVar12 = (int *)piVar13[2];
          piVar11 = (int *)*piVar12;
          if (piVar13 == piVar11) {
            piVar11 = (int *)piVar12[1];
            if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
              if ((int *)*piVar13 != piVar10) {
                piVar5 = (int *)piVar13[1];
                iVar4 = *piVar5;
                piVar13[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar13;
                  piVar12 = (int *)piVar13[2];
                }
                piVar5[2] = (int)piVar12;
                piVar10 = (int *)*piVar12;
                if (piVar13 == piVar10) {
                  *piVar12 = (int)piVar5;
                }
                if (piVar13 != piVar10) {
                  piVar12[1] = (int)piVar5;
                }
                *piVar5 = (int)piVar13;
                piVar13[2] = (int)piVar5;
                piVar13 = piVar5;
              }
              piVar5 = (int *)piVar13[2];
              *(undefined1 *)(piVar13 + 3) = 1;
              *(undefined1 *)(piVar5 + 3) = 0;
              iVar6 = *piVar5;
              iVar4 = *(int *)(iVar6 + 4);
              *piVar5 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar5;
              }
              piVar10 = (int *)piVar5[2];
              *(int **)(iVar6 + 8) = piVar10;
              piVar13 = (int *)*piVar10;
              if (piVar5 == piVar13) {
                *piVar10 = iVar6;
              }
              if (piVar5 != piVar13) {
                piVar10[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar5;
              piVar5[2] = iVar6;
              break;
            }
          }
          else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar13 == piVar10) {
              iVar4 = piVar10[1];
              *piVar13 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar13;
                piVar12 = (int *)piVar13[2];
              }
              piVar10[2] = (int)piVar12;
              piVar5 = (int *)*piVar12;
              if (piVar13 == piVar5) {
                *piVar12 = (int)piVar10;
              }
              if (piVar13 != piVar5) {
                piVar12[1] = (int)piVar10;
              }
              piVar10[1] = (int)piVar13;
              piVar13[2] = (int)piVar10;
              piVar12 = (int *)piVar10[2];
              piVar13 = piVar10;
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            piVar5 = (int *)piVar12[1];
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar4 = *piVar5;
            piVar12[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
            }
            puVar7 = (undefined4 *)piVar12[2];
            piVar5[2] = (int)puVar7;
            piVar13 = (int *)*puVar7;
            if (piVar13 == piVar12) {
              *puVar7 = piVar5;
            }
            if (piVar13 != piVar12) {
              puVar7[1] = piVar5;
            }
            *piVar5 = (int)piVar12;
            piVar12[2] = (int)piVar5;
            break;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar5 == piVar12;
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar10 = piVar12;
        } while (piVar5 != piVar12);
      }
      iRam20104228 = iRam20104228 + 1;
    }
LAB_0c5d37a4:
    FUN_0c55ead4(uRam20104198,9,0);
    if (uRam20104198 == 0) {
      uVar3 = FUN_0c9c1e5c(0x98);
      if (uVar3 != 0) {
        FUN_0c55d7f8(uVar3,0x2cc2f334);
      }
      uRam20104198 = uVar3;
      if (piRam20104224 == (int *)0x0) {
        piVar5 = (int *)0x20104224;
        piVar13 = piVar5;
      }
      else {
        uVar9 = piRam20104224[4];
        piVar13 = (int *)0x20104224;
        bVar14 = uVar9 <= uVar3;
        piVar5 = piRam20104224;
        if (bVar14) goto LAB_0c5d384c;
        while (piVar10 = (int *)*piVar5, piVar13 = piVar5, piVar10 != (int *)0x0) {
          while( true ) {
            uVar9 = piVar10[4];
            bVar14 = uVar9 <= uVar3;
            piVar5 = piVar10;
            if (!bVar14) break;
LAB_0c5d384c:
            if (!bVar14 || uVar3 == uVar9) {
              if (*piVar13 == 0) goto LAB_0c5d3990;
              goto LAB_0c5d37b4;
            }
            piVar10 = (int *)piVar5[1];
            piVar13 = piVar5 + 1;
            if (piVar10 == (int *)0x0) {
              piVar13 = piVar5 + 1;
              goto LAB_0c5d3990;
            }
          }
        }
      }
LAB_0c5d3990:
      piVar10 = (int *)FUN_0c9c1e5c(0x14);
      piVar10[4] = uVar3;
      *piVar10 = 0;
      piVar10[1] = 0;
      piVar10[2] = (int)piVar5;
      *piVar13 = (int)piVar10;
      piVar5 = piRam20104224;
      piVar11 = (int *)*piRam20104220;
      if (piVar11 != (int *)0x0) {
        piVar10 = (int *)*piVar13;
        piRam20104220 = piVar11;
      }
      bVar14 = piRam20104224 == piVar10;
      if (bVar14) {
        piVar11 = (int *)0x1;
      }
      uVar8 = SUB41(piVar11,0);
      if (!bVar14) {
        uVar8 = 0;
      }
      *(undefined1 *)(piVar10 + 3) = uVar8;
      if (!bVar14) {
        do {
          piVar13 = (int *)piVar10[2];
          if ((char)piVar13[3] != '\0') break;
          piVar12 = (int *)piVar13[2];
          piVar11 = (int *)*piVar12;
          if (piVar13 == piVar11) {
            piVar11 = (int *)piVar12[1];
            if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
              if (piVar10 != (int *)*piVar13) {
                piVar5 = (int *)piVar13[1];
                iVar4 = *piVar5;
                piVar13[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar13;
                  piVar12 = (int *)piVar13[2];
                }
                piVar5[2] = (int)piVar12;
                piVar10 = (int *)*piVar12;
                if (piVar13 == piVar10) {
                  *piVar12 = (int)piVar5;
                }
                if (piVar13 != piVar10) {
                  piVar12[1] = (int)piVar5;
                }
                *piVar5 = (int)piVar13;
                piVar13[2] = (int)piVar5;
                piVar13 = piVar5;
              }
              piVar5 = (int *)piVar13[2];
              *(undefined1 *)(piVar13 + 3) = 1;
              *(undefined1 *)(piVar5 + 3) = 0;
              iVar6 = *piVar5;
              iVar4 = *(int *)(iVar6 + 4);
              *piVar5 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar5;
              }
              piVar10 = (int *)piVar5[2];
              *(int **)(iVar6 + 8) = piVar10;
              piVar13 = (int *)*piVar10;
              if (piVar5 == piVar13) {
                *piVar10 = iVar6;
              }
              if (piVar5 != piVar13) {
                piVar10[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar5;
              piVar5[2] = iVar6;
              break;
            }
          }
          else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            piVar5 = (int *)*piVar13;
            if (piVar10 == piVar5) {
              iVar4 = piVar5[1];
              *piVar13 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar13;
                piVar12 = (int *)piVar13[2];
              }
              piVar5[2] = (int)piVar12;
              piVar10 = (int *)*piVar12;
              if (piVar13 == piVar10) {
                *piVar12 = (int)piVar5;
              }
              if (piVar13 != piVar10) {
                piVar12[1] = (int)piVar5;
              }
              piVar5[1] = (int)piVar13;
              piVar13[2] = (int)piVar5;
              piVar12 = (int *)piVar5[2];
              piVar13 = piVar5;
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            piVar5 = (int *)piVar12[1];
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar4 = *piVar5;
            piVar12[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
            }
            puVar7 = (undefined4 *)piVar12[2];
            piVar5[2] = (int)puVar7;
            piVar13 = (int *)*puVar7;
            if (piVar13 == piVar12) {
              *puVar7 = piVar5;
            }
            if (piVar13 != piVar12) {
              puVar7[1] = piVar5;
            }
            *piVar5 = (int)piVar12;
            piVar12[2] = (int)piVar5;
            break;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar5 == piVar12;
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar10 = piVar12;
        } while (piVar5 != piVar12);
      }
      iRam20104228 = iRam20104228 + 1;
    }
LAB_0c5d37b4:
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
  }
  return;
}


