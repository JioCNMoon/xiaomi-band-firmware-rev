// FUN_0c3b3bd0 @ 0xc3b3bd0  (thumb)

void FUN_0c3b3bd0(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  bool bVar14;
  
  uVar1 = (undefined1)param_3;
  if (param_2 == 3) {
    uVar8 = 0x2cb79c18;
LAB_0c3b3c4e:
    FUN_0c130d20(6,0x2cb79c24,0x2cb79bdc,uVar8,param_3);
    if (uRam2010a12c == 0) {
LAB_0c3b3d14:
      uVar2 = FUN_0c689664(0x6c);
      if (uVar2 != 0) {
        FUN_0c36d428(uVar2,0x2cb71868);
      }
      uRam2010a12c = uVar2;
      if (piRam2010a1ec == (int *)0x0) {
        piVar6 = (int *)0x2010a1ec;
        piVar3 = piVar6;
      }
      else {
        uVar9 = piRam2010a1ec[4];
        piVar6 = (int *)0x2010a1ec;
        bVar14 = uVar9 <= uVar2;
        piVar10 = piRam2010a1ec;
        piVar3 = piRam2010a1ec;
        if (bVar14) goto LAB_0c3b3d4a;
        while (piVar6 = piVar10, piVar10 = (int *)*piVar6, piVar3 = piVar6, piVar10 != (int *)0x0) {
          while( true ) {
            uVar9 = piVar10[4];
            bVar14 = uVar9 <= uVar2;
            piVar3 = piVar10;
            if (!bVar14) break;
LAB_0c3b3d4a:
            if (!bVar14 || uVar2 == uVar9) {
              if (*piVar6 == 0) goto LAB_0c3b3d80;
              goto LAB_0c3b3e5e;
            }
            piVar10 = (int *)piVar3[1];
            piVar6 = piVar3 + 1;
            if (piVar10 == (int *)0x0) {
              piVar6 = piVar3 + 1;
              goto LAB_0c3b3d80;
            }
          }
        }
      }
LAB_0c3b3d80:
      piVar10 = (int *)FUN_0c689664(0x14);
      *piVar10 = 0;
      piVar10[1] = 0;
      piVar10[4] = uVar2;
      piVar10[2] = (int)piVar3;
      *piVar6 = (int)piVar10;
      piVar3 = piRam2010a1ec;
      piVar11 = (int *)*piRam2010a1e8;
      if (piVar11 != (int *)0x0) {
        piVar10 = (int *)*piVar6;
        piRam2010a1e8 = piVar11;
      }
      bVar14 = piRam2010a1ec == piVar10;
      if (bVar14) {
        piVar11 = (int *)0x1;
      }
      uVar7 = SUB41(piVar11,0);
      if (!bVar14) {
        uVar7 = 0;
      }
      *(undefined1 *)(piVar10 + 3) = uVar7;
      if (!bVar14) {
        do {
          piVar6 = (int *)piVar10[2];
          if ((char)piVar6[3] != '\0') break;
          piVar12 = (int *)piVar6[2];
          piVar11 = (int *)*piVar12;
          if (piVar6 == piVar11) {
            piVar11 = (int *)piVar12[1];
            if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
              if ((int *)*piVar6 != piVar10) {
                piVar3 = (int *)piVar6[1];
                iVar4 = *piVar3;
                piVar6[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar6;
                  piVar12 = (int *)piVar6[2];
                }
                piVar3[2] = (int)piVar12;
                piVar10 = (int *)*piVar12;
                if (piVar6 == piVar10) {
                  *piVar12 = (int)piVar3;
                }
                if (piVar6 != piVar10) {
                  piVar12[1] = (int)piVar3;
                }
                *piVar3 = (int)piVar6;
                piVar6[2] = (int)piVar3;
                piVar12 = (int *)piVar3[2];
                piVar6 = piVar3;
              }
              *(undefined1 *)(piVar6 + 3) = 1;
              *(undefined1 *)(piVar12 + 3) = 0;
              iVar13 = *piVar12;
              iVar4 = *(int *)(iVar13 + 4);
              *piVar12 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar12;
              }
              piVar3 = (int *)piVar12[2];
              *(int **)(iVar13 + 8) = piVar3;
              piVar6 = (int *)*piVar3;
              if (piVar6 == piVar12) {
                *piVar3 = iVar13;
              }
              if (piVar6 != piVar12) {
                piVar3[1] = iVar13;
              }
              *(int **)(iVar13 + 4) = piVar12;
              piVar12[2] = iVar13;
              break;
            }
          }
          else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar6 == piVar10) {
              iVar4 = piVar10[1];
              *piVar6 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar6;
                piVar12 = (int *)piVar6[2];
              }
              piVar10[2] = (int)piVar12;
              piVar3 = (int *)*piVar12;
              if (piVar6 == piVar3) {
                *piVar12 = (int)piVar10;
              }
              if (piVar6 != piVar3) {
                piVar12[1] = (int)piVar10;
              }
              piVar10[1] = (int)piVar6;
              piVar6[2] = (int)piVar10;
              piVar12 = (int *)piVar10[2];
              piVar6 = piVar10;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            *(undefined1 *)(piVar12 + 3) = 0;
            piVar3 = (int *)piVar12[1];
            iVar4 = *piVar3;
            piVar12[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
            }
            puVar5 = (undefined4 *)piVar12[2];
            piVar3[2] = (int)puVar5;
            piVar6 = (int *)*puVar5;
            if (piVar6 == piVar12) {
              *puVar5 = piVar3;
            }
            if (piVar6 != piVar12) {
              puVar5[1] = piVar3;
            }
            *piVar3 = (int)piVar12;
            piVar12[2] = (int)piVar3;
            break;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar3 == piVar12;
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar10 = piVar12;
        } while (piVar3 != piVar12);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
LAB_0c3b3e5e:
      if (param_2 == 3) {
        uVar8 = 0xe;
      }
      else {
        if (param_2 != 4) goto LAB_0c3b3c0c;
        uVar8 = 0xc;
      }
    }
    else if (param_2 == 3) {
      uVar8 = 0xe;
    }
    else {
      uVar8 = 0xc;
    }
    FUN_0c36d984(uRam2010a12c,uVar8,param_3);
    if (uRam2010a12c != 0) {
      if (param_2 == 3) goto LAB_0c3b3cf4;
      goto LAB_0c3b3c82;
    }
  }
  else {
    if (param_2 == 4) {
      uVar8 = 0x2cb79c1c;
      goto LAB_0c3b3c4e;
    }
    uVar8 = 0x2cb31d9c;
    if (param_2 == 5) {
      uVar8 = 0x2cb79c20;
    }
    FUN_0c130d20(6,0x2cb79c24,0x2cb79bdc,uVar8,param_3);
    if (uRam2010a12c == 0) goto LAB_0c3b3d14;
LAB_0c3b3c0c:
    FUN_0c36d984(uRam2010a12c,(uint)(param_2 == 5) << 4,param_3);
    if (uRam2010a12c != 0) goto LAB_0c3b3c28;
  }
  uVar2 = FUN_0c689664(0x6c);
  if (uVar2 != 0) {
    FUN_0c36d428(uVar2,0x2cb71868);
  }
  uRam2010a12c = uVar2;
  if (piRam2010a1ec == (int *)0x0) {
    piVar6 = (int *)0x2010a1ec;
    piVar3 = piVar6;
  }
  else {
    uVar9 = piRam2010a1ec[4];
    piVar6 = (int *)0x2010a1ec;
    bVar14 = uVar9 <= uVar2;
    piVar10 = piRam2010a1ec;
    piVar3 = piRam2010a1ec;
    if (bVar14) goto LAB_0c3b3ce4;
    while (piVar6 = piVar10, piVar10 = (int *)*piVar6, piVar3 = piVar6, piVar10 != (int *)0x0) {
      while( true ) {
        uVar9 = piVar10[4];
        bVar14 = uVar9 <= uVar2;
        piVar3 = piVar10;
        if (!bVar14) break;
LAB_0c3b3ce4:
        if (!bVar14 || uVar2 == uVar9) {
          if (*piVar6 == 0) goto LAB_0c3b3e74;
          goto LAB_0c3b3f80;
        }
        piVar10 = (int *)piVar3[1];
        piVar6 = piVar3 + 1;
        if (piVar10 == (int *)0x0) {
          piVar6 = piVar3 + 1;
          goto LAB_0c3b3e74;
        }
      }
    }
  }
LAB_0c3b3e74:
  piVar10 = (int *)FUN_0c689664(0x14);
  *piVar10 = 0;
  piVar10[1] = 0;
  piVar10[4] = uVar2;
  piVar10[2] = (int)piVar3;
  *piVar6 = (int)piVar10;
  piVar3 = piRam2010a1ec;
  piVar11 = (int *)*piRam2010a1e8;
  if (piVar11 != (int *)0x0) {
    piVar10 = (int *)*piVar6;
    piRam2010a1e8 = piVar11;
  }
  bVar14 = piRam2010a1ec == piVar10;
  if (bVar14) {
    piVar11 = (int *)0x1;
  }
  uVar7 = SUB41(piVar11,0);
  if (!bVar14) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar10 + 3) = uVar7;
  if (!bVar14) {
    do {
      piVar6 = (int *)piVar10[2];
      if ((char)piVar6[3] != '\0') break;
      piVar12 = (int *)piVar6[2];
      piVar11 = (int *)*piVar12;
      if (piVar6 == piVar11) {
        piVar11 = (int *)piVar12[1];
        if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if (piVar10 != (int *)*piVar6) {
            piVar3 = (int *)piVar6[1];
            iVar4 = *piVar3;
            piVar6[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar6;
              piVar12 = (int *)piVar6[2];
            }
            piVar3[2] = (int)piVar12;
            piVar10 = (int *)*piVar12;
            if (piVar6 == piVar10) {
              *piVar12 = (int)piVar3;
            }
            if (piVar6 != piVar10) {
              piVar12[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar6;
            piVar6[2] = (int)piVar3;
            piVar12 = (int *)piVar3[2];
            piVar6 = piVar3;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar13 = *piVar12;
          iVar4 = *(int *)(iVar13 + 4);
          *piVar12 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar12;
          }
          piVar3 = (int *)piVar12[2];
          *(int **)(iVar13 + 8) = piVar3;
          piVar6 = (int *)*piVar3;
          if (piVar6 == piVar12) {
            *piVar3 = iVar13;
          }
          if (piVar6 != piVar12) {
            piVar3[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar12;
          piVar12[2] = iVar13;
          break;
        }
      }
      else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
        piVar3 = (int *)*piVar6;
        if (piVar10 == piVar3) {
          iVar4 = piVar3[1];
          *piVar6 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar6;
            piVar12 = (int *)piVar6[2];
          }
          piVar3[2] = (int)piVar12;
          piVar10 = (int *)*piVar12;
          if (piVar6 == piVar10) {
            *piVar12 = (int)piVar3;
          }
          if (piVar6 != piVar10) {
            piVar12[1] = (int)piVar3;
          }
          piVar3[1] = (int)piVar6;
          piVar6[2] = (int)piVar3;
          piVar12 = (int *)piVar3[2];
          piVar6 = piVar3;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(undefined1 *)(piVar12 + 3) = 0;
        piVar3 = (int *)piVar12[1];
        iVar4 = *piVar3;
        piVar12[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar12;
        }
        puVar5 = (undefined4 *)piVar12[2];
        piVar3[2] = (int)puVar5;
        piVar6 = (int *)*puVar5;
        if (piVar6 == piVar12) {
          *puVar5 = piVar3;
        }
        if (piVar6 != piVar12) {
          puVar5[1] = piVar3;
        }
        *piVar3 = (int)piVar12;
        piVar12[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar3 == piVar12;
      *(undefined1 *)(piVar11 + 3) = 1;
      piVar10 = piVar12;
    } while (piVar3 != piVar12);
  }
  iRam2010a1f0 = iRam2010a1f0 + 1;
LAB_0c3b3f80:
  if (param_2 == 3) {
LAB_0c3b3cf4:
    uVar2 = uRam2010a12c;
    uVar8 = FUN_0c131664(0);
    FUN_0c36d984(uVar2,0xf,uVar8);
    *(undefined1 *)(param_1 + 0x12) = uVar1;
    return;
  }
  if (param_2 == 4) {
LAB_0c3b3c82:
    uVar2 = uRam2010a12c;
    uVar8 = FUN_0c131664(0);
    FUN_0c36d984(uVar2,0xd,uVar8);
    *(undefined1 *)(param_1 + 0x13) = uVar1;
    return;
  }
LAB_0c3b3c28:
  uVar2 = uRam2010a12c;
  if (param_2 != 5) {
    uVar8 = FUN_0c131664(0);
    FUN_0c36d984(uVar2,0,uVar8);
    uRam2010b306 = uVar1;
    return;
  }
  uVar8 = FUN_0c131664(0);
  FUN_0c36d984(uVar2,0x11,uVar8);
  *(undefined1 *)(param_1 + 0x14) = uVar1;
  return;
}


