// FUN_0c3d0758 @ 0xc3d0758  (thumb)

void FUN_0c3d0758(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  
  uVar1 = FUN_0c360e9c(param_1,0x2cd11324,0,3);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  store_demo(param_1,0x2ccdb8c8,0,0,0);
  store_demo(param_1,0x2cd4643c,0,0,0);
  store_demo(param_1,0x2cd464bc,0,0,0);
  store_demo(param_1,0x2cd11344,0,0,0);
  iVar2 = FUN_0c3d03a4();
  if (iVar2 != 0) {
    FUN_0c130d20(6,0x2cb7e198,0x2cb7e068);
    return;
  }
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
      uVar7 = piRam2010a1ec[4];
      piVar12 = (int *)0x2010a1ec;
      bVar13 = uVar7 <= uVar3;
      piVar4 = piRam2010a1ec;
      if (bVar13) goto LAB_0c3d09a0;
      while (piVar8 = (int *)*piVar4, piVar12 = piVar4, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar13 = uVar7 <= uVar3;
          piVar4 = piVar8;
          if (!bVar13) break;
LAB_0c3d09a0:
          if (!bVar13 || uVar3 == uVar7) {
            if (*piVar12 == 0) goto LAB_0c3d09b2;
            goto LAB_0c3d07be;
          }
          piVar8 = (int *)piVar4[1];
          piVar12 = piVar4 + 1;
          if (piVar8 == (int *)0x0) {
            piVar12 = piVar4 + 1;
            goto LAB_0c3d09b2;
          }
        }
      }
    }
LAB_0c3d09b2:
    piVar8 = (int *)FUN_0c689664(0x14);
    piVar8[4] = uVar3;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar4;
    *piVar12 = (int)piVar8;
    piVar4 = piRam2010a1ec;
    piVar9 = (int *)*piRam2010a1e8;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar12;
      piRam2010a1e8 = piVar9;
    }
    bVar13 = piRam2010a1ec == piVar8;
    if (bVar13) {
      piVar9 = (int *)0x1;
    }
    uVar6 = SUB41(piVar9,0);
    if (!bVar13) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar6;
    if (!bVar13) {
      do {
        piVar12 = (int *)piVar8[2];
        if ((char)piVar12[3] != '\0') break;
        piVar10 = (int *)piVar12[2];
        piVar9 = (int *)*piVar10;
        if (piVar12 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar12 != piVar8) {
              piVar4 = (int *)piVar12[1];
              iVar2 = *piVar4;
              piVar12[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar12;
                piVar10 = (int *)piVar12[2];
              }
              piVar4[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar12 == piVar8) {
                *piVar10 = (int)piVar4;
              }
              if (piVar12 != piVar8) {
                piVar10[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar12;
              piVar12[2] = (int)piVar4;
              piVar10 = (int *)piVar4[2];
              piVar12 = piVar4;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar2 = *(int *)(iVar11 + 4);
            *piVar10 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar10;
            }
            piVar12 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar12;
            piVar4 = (int *)*piVar12;
            if (piVar4 == piVar10) {
              *piVar12 = iVar11;
            }
            if (piVar4 != piVar10) {
              piVar12[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar12 == piVar8) {
            iVar2 = piVar8[1];
            *piVar12 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar12;
              piVar10 = (int *)piVar12[2];
            }
            piVar8[2] = (int)piVar10;
            piVar4 = (int *)*piVar10;
            if (piVar12 == piVar4) {
              *piVar10 = (int)piVar8;
            }
            if (piVar12 != piVar4) {
              piVar10[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar12;
            piVar12[2] = (int)piVar8;
            piVar10 = (int *)piVar8[2];
            piVar12 = piVar8;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar4 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar2 = *piVar4;
          piVar10[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar4[2] = (int)puVar5;
          piVar12 = (int *)*puVar5;
          if (piVar12 == piVar10) {
            *puVar5 = piVar4;
          }
          if (piVar12 != piVar10) {
            puVar5[1] = piVar4;
          }
          *piVar4 = (int)piVar10;
          piVar10[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar4 != piVar10);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3d07be:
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
      uVar7 = piRam2010a1ec[4];
      piVar12 = (int *)0x2010a1ec;
      bVar13 = uVar7 <= uVar3;
      piVar4 = piRam2010a1ec;
      if (bVar13) goto LAB_0c3d086a;
      while (piVar8 = (int *)*piVar4, piVar12 = piVar4, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar13 = uVar7 <= uVar3;
          piVar4 = piVar8;
          if (!bVar13) break;
LAB_0c3d086a:
          if (!bVar13 || uVar3 == uVar7) {
            if (*piVar12 == 0) goto LAB_0c3d087c;
            goto LAB_0c3d07ce;
          }
          piVar8 = (int *)piVar4[1];
          piVar12 = piVar4 + 1;
          if (piVar8 == (int *)0x0) {
            piVar12 = piVar4 + 1;
            goto LAB_0c3d087c;
          }
        }
      }
    }
LAB_0c3d087c:
    piVar8 = (int *)FUN_0c689664(0x14);
    piVar8[4] = uVar3;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar4;
    *piVar12 = (int)piVar8;
    piVar4 = piRam2010a1ec;
    piVar9 = (int *)*piRam2010a1e8;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar12;
      piRam2010a1e8 = piVar9;
    }
    bVar13 = piRam2010a1ec == piVar8;
    if (bVar13) {
      piVar9 = (int *)0x1;
    }
    uVar6 = SUB41(piVar9,0);
    if (!bVar13) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar6;
    if (!bVar13) {
      do {
        piVar12 = (int *)piVar8[2];
        if ((char)piVar12[3] != '\0') break;
        piVar10 = (int *)piVar12[2];
        piVar9 = (int *)*piVar10;
        if (piVar12 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if (piVar8 != (int *)*piVar12) {
              piVar4 = (int *)piVar12[1];
              iVar2 = *piVar4;
              piVar12[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar12;
                piVar10 = (int *)piVar12[2];
              }
              piVar4[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar12 == piVar8) {
                *piVar10 = (int)piVar4;
              }
              if (piVar12 != piVar8) {
                piVar10[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar12;
              piVar12[2] = (int)piVar4;
              piVar10 = (int *)piVar4[2];
              piVar12 = piVar4;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar2 = *(int *)(iVar11 + 4);
            *piVar10 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar10;
            }
            piVar12 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar12;
            piVar4 = (int *)*piVar12;
            if (piVar4 == piVar10) {
              *piVar12 = iVar11;
            }
            if (piVar4 != piVar10) {
              piVar12[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar4 = (int *)*piVar12;
          if (piVar8 == piVar4) {
            iVar2 = piVar4[1];
            *piVar12 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar12;
              piVar10 = (int *)piVar12[2];
            }
            piVar4[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar12 == piVar8) {
              *piVar10 = (int)piVar4;
            }
            if (piVar12 != piVar8) {
              piVar10[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar12;
            piVar12[2] = (int)piVar4;
            piVar10 = (int *)piVar4[2];
            piVar12 = piVar4;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar4 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar2 = *piVar4;
          piVar10[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar4[2] = (int)puVar5;
          piVar12 = (int *)*puVar5;
          if (piVar12 == piVar10) {
            *puVar5 = piVar4;
          }
          if (piVar12 != piVar10) {
            puVar5[1] = piVar4;
          }
          *piVar4 = (int)piVar10;
          piVar10[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar4 != piVar10);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3d07ce:
  uVar3 = uRam2010a12c;
  uVar1 = FUN_0c131664(0);
  FUN_0c36d984(uVar3,8,uVar1);
  if (*(char *)(param_1 + 0x24) == '\0') {
    *(undefined1 *)(param_1 + 0x24) = 1;
    store_demo(param_1,0x2cd112c4,0,0,0);
    store_demo(param_1,0x2ccdb8d0,0,0,0);
    store_demo(param_1,0x2cd112ec,0,0,0);
    return;
  }
  return;
}


