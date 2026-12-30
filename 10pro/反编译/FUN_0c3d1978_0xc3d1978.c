// FUN_0c3d1978 @ 0xc3d1978  (thumb)

void FUN_0c3d1978(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  
  if (param_1 == 0) {
    if (uRam2010a12c == 0) {
      uVar1 = FUN_0c689664(0x6c);
      if (uVar1 != 0) {
        FUN_0c36d428(uVar1,0x2cb71868);
      }
      uRam2010a12c = uVar1;
      if (piRam2010a1ec == (int *)0x0) {
        piVar3 = (int *)0x2010a1ec;
        piVar11 = piVar3;
      }
      else {
        uVar7 = piRam2010a1ec[4];
        piVar11 = (int *)0x2010a1ec;
        bVar12 = uVar7 <= uVar1;
        piVar3 = piRam2010a1ec;
        if (bVar12) goto LAB_0c3d1a1a;
        while (piVar8 = (int *)*piVar3, piVar11 = piVar3, piVar8 != (int *)0x0) {
          while( true ) {
            uVar7 = piVar8[4];
            bVar12 = uVar7 <= uVar1;
            piVar3 = piVar8;
            if (!bVar12) break;
LAB_0c3d1a1a:
            if (!bVar12 || uVar1 == uVar7) {
              if (*piVar11 == 0) goto LAB_0c3d1a2c;
              goto LAB_0c3d198c;
            }
            piVar8 = (int *)piVar3[1];
            piVar11 = piVar3 + 1;
            if (piVar8 == (int *)0x0) {
              piVar11 = piVar3 + 1;
              goto LAB_0c3d1a2c;
            }
          }
        }
      }
LAB_0c3d1a2c:
      piVar8 = (int *)FUN_0c689664(0x14);
      piVar8[4] = uVar1;
      *piVar8 = 0;
      piVar8[1] = 0;
      piVar8[2] = (int)piVar3;
      *piVar11 = (int)piVar8;
      piVar3 = piRam2010a1ec;
      piVar9 = (int *)*piRam2010a1e8;
      if (piVar9 != (int *)0x0) {
        piVar8 = (int *)*piVar11;
        piRam2010a1e8 = piVar9;
      }
      bVar12 = piRam2010a1ec == piVar8;
      if (bVar12) {
        piVar9 = (int *)0x1;
      }
      uVar6 = SUB41(piVar9,0);
      if (!bVar12) {
        uVar6 = 0;
      }
      *(undefined1 *)(piVar8 + 3) = uVar6;
      if (!bVar12) {
        do {
          piVar11 = (int *)piVar8[2];
          if ((char)piVar11[3] != '\0') break;
          piVar10 = (int *)piVar11[2];
          piVar9 = (int *)*piVar10;
          if (piVar11 == piVar9) {
            piVar9 = (int *)piVar10[1];
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if ((int *)*piVar11 != piVar8) {
                piVar3 = (int *)piVar11[1];
                iVar2 = *piVar3;
                piVar11[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar11;
                  piVar10 = (int *)piVar11[2];
                }
                piVar3[2] = (int)piVar10;
                piVar8 = (int *)*piVar10;
                if (piVar11 == piVar8) {
                  *piVar10 = (int)piVar3;
                }
                if (piVar11 != piVar8) {
                  piVar10[1] = (int)piVar3;
                }
                *piVar3 = (int)piVar11;
                piVar11[2] = (int)piVar3;
                piVar11 = piVar3;
              }
              piVar3 = (int *)piVar11[2];
              *(undefined1 *)(piVar11 + 3) = 1;
              *(undefined1 *)(piVar3 + 3) = 0;
              iVar4 = *piVar3;
              iVar2 = *(int *)(iVar4 + 4);
              *piVar3 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar3;
              }
              piVar8 = (int *)piVar3[2];
              *(int **)(iVar4 + 8) = piVar8;
              piVar11 = (int *)*piVar8;
              if (piVar3 == piVar11) {
                *piVar8 = iVar4;
              }
              if (piVar3 != piVar11) {
                piVar8[1] = iVar4;
              }
              *(int **)(iVar4 + 4) = piVar3;
              piVar3[2] = iVar4;
              break;
            }
          }
          else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar11 == piVar8) {
              iVar2 = piVar8[1];
              *piVar11 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar11;
                piVar10 = (int *)piVar11[2];
              }
              piVar8[2] = (int)piVar10;
              piVar3 = (int *)*piVar10;
              if (piVar11 == piVar3) {
                *piVar10 = (int)piVar8;
              }
              if (piVar11 != piVar3) {
                piVar10[1] = (int)piVar8;
              }
              piVar8[1] = (int)piVar11;
              piVar11[2] = (int)piVar8;
              piVar10 = (int *)piVar8[2];
              piVar11 = piVar8;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            piVar3 = (int *)piVar10[1];
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar2 = *piVar3;
            piVar10[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar10;
            }
            puVar5 = (undefined4 *)piVar10[2];
            piVar3[2] = (int)puVar5;
            piVar11 = (int *)*puVar5;
            if (piVar11 == piVar10) {
              *puVar5 = piVar3;
            }
            if (piVar11 != piVar10) {
              puVar5[1] = piVar3;
            }
            *piVar3 = (int)piVar10;
            piVar10[2] = (int)piVar3;
            break;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(bool *)(piVar10 + 3) = piVar3 == piVar10;
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar8 = piVar10;
        } while (piVar3 != piVar10);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3d198c:
    uVar1 = FUN_0c36d918(uRam2010a12c,0x19);
    if (((uVar1 & 0xff) != 0) && ((int)(uVar1 & 0xff) < param_2)) {
      return;
    }
    if (uRam2010a12c == 0) {
      uVar1 = FUN_0c689664(0x6c);
      if (uVar1 != 0) {
        FUN_0c36d428(uVar1,0x2cb71868);
      }
      uRam2010a12c = uVar1;
      if (piRam2010a1ec == (int *)0x0) {
        piVar3 = (int *)0x2010a1ec;
        piVar11 = piVar3;
      }
      else {
        uVar7 = piRam2010a1ec[4];
        piVar11 = (int *)0x2010a1ec;
        bVar12 = uVar7 <= uVar1;
        piVar3 = piRam2010a1ec;
        if (bVar12) goto LAB_0c3d1b92;
        while (piVar8 = (int *)*piVar3, piVar11 = piVar3, piVar8 != (int *)0x0) {
          while( true ) {
            uVar7 = piVar8[4];
            bVar12 = uVar7 <= uVar1;
            piVar3 = piVar8;
            if (!bVar12) break;
LAB_0c3d1b92:
            if (!bVar12 || uVar1 == uVar7) {
              if (*piVar11 == 0) goto LAB_0c3d1ca0;
              goto LAB_0c3d19a4;
            }
            piVar8 = (int *)piVar3[1];
            piVar11 = piVar3 + 1;
            if (piVar8 == (int *)0x0) {
              piVar11 = piVar3 + 1;
              goto LAB_0c3d1ca0;
            }
          }
        }
      }
LAB_0c3d1ca0:
      piVar8 = (int *)FUN_0c689664(0x14);
      piVar8[4] = uVar1;
      *piVar8 = 0;
      piVar8[1] = 0;
      piVar8[2] = (int)piVar3;
      *piVar11 = (int)piVar8;
      piVar3 = piRam2010a1ec;
      piVar9 = (int *)*piRam2010a1e8;
      if (piVar9 != (int *)0x0) {
        piVar8 = (int *)*piVar11;
        piRam2010a1e8 = piVar9;
      }
      bVar12 = piRam2010a1ec == piVar8;
      if (bVar12) {
        piVar9 = (int *)0x1;
      }
      uVar6 = SUB41(piVar9,0);
      if (!bVar12) {
        uVar6 = 0;
      }
      *(undefined1 *)(piVar8 + 3) = uVar6;
      if (!bVar12) {
        do {
          piVar11 = (int *)piVar8[2];
          if ((char)piVar11[3] != '\0') break;
          piVar10 = (int *)piVar11[2];
          piVar9 = (int *)*piVar10;
          if (piVar11 == piVar9) {
            piVar9 = (int *)piVar10[1];
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if ((int *)*piVar11 != piVar8) {
                piVar3 = (int *)piVar11[1];
                iVar2 = *piVar3;
                piVar11[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar11;
                  piVar10 = (int *)piVar11[2];
                }
                piVar3[2] = (int)piVar10;
                piVar8 = (int *)*piVar10;
                if (piVar11 == piVar8) {
                  *piVar10 = (int)piVar3;
                }
                if (piVar11 != piVar8) {
                  piVar10[1] = (int)piVar3;
                }
                *piVar3 = (int)piVar11;
                piVar11[2] = (int)piVar3;
                piVar11 = piVar3;
              }
              piVar3 = (int *)piVar11[2];
              *(undefined1 *)(piVar11 + 3) = 1;
              *(undefined1 *)(piVar3 + 3) = 0;
              iVar4 = *piVar3;
              iVar2 = *(int *)(iVar4 + 4);
              *piVar3 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar3;
              }
              piVar8 = (int *)piVar3[2];
              *(int **)(iVar4 + 8) = piVar8;
              piVar11 = (int *)*piVar8;
              if (piVar3 == piVar11) {
                *piVar8 = iVar4;
              }
              if (piVar3 != piVar11) {
                piVar8[1] = iVar4;
              }
              *(int **)(iVar4 + 4) = piVar3;
              piVar3[2] = iVar4;
              break;
            }
          }
          else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar11 == piVar8) {
              iVar2 = piVar8[1];
              *piVar11 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar11;
                piVar10 = (int *)piVar11[2];
              }
              piVar8[2] = (int)piVar10;
              piVar3 = (int *)*piVar10;
              if (piVar11 == piVar3) {
                *piVar10 = (int)piVar8;
              }
              if (piVar11 != piVar3) {
                piVar10[1] = (int)piVar8;
              }
              piVar8[1] = (int)piVar11;
              piVar11[2] = (int)piVar8;
              piVar10 = (int *)piVar8[2];
              piVar11 = piVar8;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            piVar3 = (int *)piVar10[1];
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar2 = *piVar3;
            piVar10[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar10;
            }
            puVar5 = (undefined4 *)piVar10[2];
            piVar3[2] = (int)puVar5;
            piVar11 = (int *)*puVar5;
            if (piVar11 == piVar10) {
              *puVar5 = piVar3;
            }
            if (piVar11 != piVar10) {
              puVar5[1] = piVar3;
            }
            *piVar3 = (int)piVar10;
            piVar10[2] = (int)piVar3;
            break;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(bool *)(piVar10 + 3) = piVar3 == piVar10;
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar8 = piVar10;
        } while (piVar3 != piVar10);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3d19a4:
    FUN_0c36d984(uRam2010a12c,6,param_2);
    if (uRam2010a12c == 0) {
      uVar1 = FUN_0c689664(0x6c);
      if (uVar1 != 0) {
        FUN_0c36d428(uVar1,0x2cb71868);
      }
      uRam2010a12c = uVar1;
      if (piRam2010a1ec == (int *)0x0) {
        piVar3 = (int *)0x2010a1ec;
        piVar11 = piVar3;
      }
      else {
        uVar7 = piRam2010a1ec[4];
        piVar11 = (int *)0x2010a1ec;
        bVar12 = uVar7 <= uVar1;
        piVar3 = piRam2010a1ec;
        if (bVar12) goto LAB_0c3d1b40;
        while (piVar8 = (int *)*piVar3, piVar11 = piVar3, piVar8 != (int *)0x0) {
          while( true ) {
            uVar7 = piVar8[4];
            bVar12 = uVar7 <= uVar1;
            piVar3 = piVar8;
            if (!bVar12) break;
LAB_0c3d1b40:
            if (!bVar12 || uVar1 == uVar7) {
              if (*piVar11 == 0) goto LAB_0c3d1bac;
              goto LAB_0c3d19b8;
            }
            piVar8 = (int *)piVar3[1];
            piVar11 = piVar3 + 1;
            if (piVar8 == (int *)0x0) {
              piVar11 = piVar3 + 1;
              goto LAB_0c3d1bac;
            }
          }
        }
      }
LAB_0c3d1bac:
      piVar8 = (int *)FUN_0c689664(0x14);
      piVar8[4] = uVar1;
      *piVar8 = 0;
      piVar8[1] = 0;
      piVar8[2] = (int)piVar3;
      *piVar11 = (int)piVar8;
      piVar3 = piRam2010a1ec;
      piVar9 = (int *)*piRam2010a1e8;
      if (piVar9 != (int *)0x0) {
        piVar8 = (int *)*piVar11;
        piRam2010a1e8 = piVar9;
      }
      bVar12 = piRam2010a1ec == piVar8;
      if (bVar12) {
        piVar9 = (int *)0x1;
      }
      uVar6 = SUB41(piVar9,0);
      if (!bVar12) {
        uVar6 = 0;
      }
      *(undefined1 *)(piVar8 + 3) = uVar6;
      if (!bVar12) {
        do {
          piVar11 = (int *)piVar8[2];
          if ((char)piVar11[3] != '\0') break;
          piVar10 = (int *)piVar11[2];
          piVar9 = (int *)*piVar10;
          if (piVar11 == piVar9) {
            piVar9 = (int *)piVar10[1];
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if (piVar8 != (int *)*piVar11) {
                piVar3 = (int *)piVar11[1];
                iVar2 = *piVar3;
                piVar11[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar11;
                  piVar10 = (int *)piVar11[2];
                }
                piVar3[2] = (int)piVar10;
                piVar8 = (int *)*piVar10;
                if (piVar11 == piVar8) {
                  *piVar10 = (int)piVar3;
                }
                if (piVar11 != piVar8) {
                  piVar10[1] = (int)piVar3;
                }
                *piVar3 = (int)piVar11;
                piVar11[2] = (int)piVar3;
                piVar11 = piVar3;
              }
              piVar3 = (int *)piVar11[2];
              *(undefined1 *)(piVar11 + 3) = 1;
              *(undefined1 *)(piVar3 + 3) = 0;
              iVar4 = *piVar3;
              iVar2 = *(int *)(iVar4 + 4);
              *piVar3 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar3;
              }
              piVar8 = (int *)piVar3[2];
              *(int **)(iVar4 + 8) = piVar8;
              piVar11 = (int *)*piVar8;
              if (piVar3 == piVar11) {
                *piVar8 = iVar4;
              }
              if (piVar3 != piVar11) {
                piVar8[1] = iVar4;
              }
              *(int **)(iVar4 + 4) = piVar3;
              piVar3[2] = iVar4;
              break;
            }
          }
          else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            piVar3 = (int *)*piVar11;
            if (piVar8 == piVar3) {
              iVar2 = piVar3[1];
              *piVar11 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar11;
                piVar10 = (int *)piVar11[2];
              }
              piVar3[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar11 == piVar8) {
                *piVar10 = (int)piVar3;
              }
              if (piVar11 != piVar8) {
                piVar10[1] = (int)piVar3;
              }
              piVar3[1] = (int)piVar11;
              piVar11[2] = (int)piVar3;
              piVar10 = (int *)piVar3[2];
              piVar11 = piVar3;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            piVar3 = (int *)piVar10[1];
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar2 = *piVar3;
            piVar10[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar10;
            }
            puVar5 = (undefined4 *)piVar10[2];
            piVar3[2] = (int)puVar5;
            piVar11 = (int *)*puVar5;
            if (piVar11 == piVar10) {
              *puVar5 = piVar3;
            }
            if (piVar11 != piVar10) {
              puVar5[1] = piVar3;
            }
            *piVar3 = (int)piVar10;
            piVar10[2] = (int)piVar3;
            break;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(bool *)(piVar10 + 3) = piVar3 == piVar10;
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar8 = piVar10;
        } while (piVar3 != piVar10);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3d19b8:
    FUN_0c36d984(uRam2010a12c,0x19,param_2);
  }
  else if (param_1 == 1) {
    FUN_0c130d20(4,0x2cb7e1f0,0x2cb7e1dc);
    return;
  }
  return;
}


