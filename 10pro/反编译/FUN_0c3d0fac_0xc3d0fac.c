// FUN_0c3d0fac @ 0xc3d0fac  (thumb)

void FUN_0c3d0fac(int param_1,int param_2)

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
  
  if (*(char *)(param_2 + 0xd) != '\x02') {
    return;
  }
  iVar1 = FUN_0c3d03a4();
  if (iVar1 == 0) {
    if (uRam2010a12c == 0) {
      uVar3 = FUN_0c689664(0x6c);
      if (uVar3 != 0) {
        FUN_0c36d428(uVar3,0x2cb71868);
      }
      uRam2010a12c = uVar3;
      if (piRam2010a1ec == (int *)0x0) {
        piVar4 = (int *)0x2010a1ec;
        piVar12 = piVar4;
      }
      else {
        uVar8 = piRam2010a1ec[4];
        piVar12 = (int *)0x2010a1ec;
        bVar13 = uVar8 <= uVar3;
        piVar4 = piRam2010a1ec;
        if (bVar13) goto LAB_0c3d11d8;
        while (piVar9 = (int *)*piVar4, piVar12 = piVar4, piVar9 != (int *)0x0) {
          while( true ) {
            uVar8 = piVar9[4];
            bVar13 = uVar8 <= uVar3;
            piVar4 = piVar9;
            if (!bVar13) break;
LAB_0c3d11d8:
            if (!bVar13 || uVar3 == uVar8) {
              if (*piVar12 == 0) goto LAB_0c3d11ea;
              goto LAB_0c3d0fd4;
            }
            piVar9 = (int *)piVar4[1];
            piVar12 = piVar4 + 1;
            if (piVar9 == (int *)0x0) {
              piVar12 = piVar4 + 1;
              goto LAB_0c3d11ea;
            }
          }
        }
      }
LAB_0c3d11ea:
      piVar9 = (int *)FUN_0c689664(0x14);
      piVar9[4] = uVar3;
      *piVar9 = 0;
      piVar9[1] = 0;
      piVar9[2] = (int)piVar4;
      *piVar12 = (int)piVar9;
      piVar4 = piRam2010a1ec;
      piVar10 = (int *)*piRam2010a1e8;
      if (piVar10 != (int *)0x0) {
        piVar9 = (int *)*piVar12;
        piRam2010a1e8 = piVar10;
      }
      bVar13 = piRam2010a1ec == piVar9;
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
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3d0fd4:
    FUN_0c36d984(uRam2010a12c,9,0);
    if (uRam2010a12c == 0) {
      uVar3 = FUN_0c689664(0x6c);
      if (uVar3 != 0) {
        FUN_0c36d428(uVar3,0x2cb71868);
      }
      uRam2010a12c = uVar3;
      if (piRam2010a1ec == (int *)0x0) {
        piVar4 = (int *)0x2010a1ec;
        piVar12 = piVar4;
      }
      else {
        uVar8 = piRam2010a1ec[4];
        piVar12 = (int *)0x2010a1ec;
        bVar13 = uVar8 <= uVar3;
        piVar4 = piRam2010a1ec;
        if (bVar13) goto LAB_0c3d10b0;
        while (piVar9 = (int *)*piVar4, piVar12 = piVar4, piVar9 != (int *)0x0) {
          while( true ) {
            uVar8 = piVar9[4];
            bVar13 = uVar8 <= uVar3;
            piVar4 = piVar9;
            if (!bVar13) break;
LAB_0c3d10b0:
            if (!bVar13 || uVar3 == uVar8) {
              if (*piVar12 == 0) goto LAB_0c3d10c2;
              goto LAB_0c3d0fe6;
            }
            piVar9 = (int *)piVar4[1];
            piVar12 = piVar4 + 1;
            if (piVar9 == (int *)0x0) {
              piVar12 = piVar4 + 1;
              goto LAB_0c3d10c2;
            }
          }
        }
      }
LAB_0c3d10c2:
      piVar9 = (int *)FUN_0c689664(0x14);
      piVar9[4] = uVar3;
      *piVar9 = 0;
      piVar9[1] = 0;
      piVar9[2] = (int)piVar4;
      *piVar12 = (int)piVar9;
      piVar4 = piRam2010a1ec;
      piVar10 = (int *)*piRam2010a1e8;
      if (piVar10 != (int *)0x0) {
        piVar9 = (int *)*piVar12;
        piRam2010a1e8 = piVar10;
      }
      bVar13 = piRam2010a1ec == piVar9;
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
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3d0fe6:
    uVar3 = uRam2010a12c;
    uVar2 = FUN_0c131664(0);
    FUN_0c36d984(uVar3,8,uVar2);
    if ((cRam2010b2e8 != '\x01') && (*(char *)(param_1 + 0x24) == '\0')) {
      *(undefined1 *)(param_1 + 0x24) = 1;
      store_demo(param_1,0x2cd112c4,0,0,0);
      store_demo(param_1,0x2ccdb8d0,0,0,0);
      store_demo(param_1,0x2cd112ec,0,0,0);
      return;
    }
  }
  else {
    FUN_0c130d20(6,0x2cb7e1c4,0x2cb7e068);
    *(undefined1 *)(param_1 + 0x24) = 0;
    demostrate(param_1,0x2cd112c4,0,0);
    demostrate(param_1,0x2ccdb8d0,0,0);
    demostrate(param_1,0x2cd112ec,0,0);
  }
  return;
}


