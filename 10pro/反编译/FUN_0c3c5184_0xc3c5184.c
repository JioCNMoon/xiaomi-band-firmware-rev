// FUN_0c3c5184 @ 0xc3c5184  (thumb)

void FUN_0c3c5184(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  char cVar10;
  undefined1 uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  bool bVar16;
  float fVar17;
  
  param_2 = param_2 >> 0x11;
  if (uRam2010a12c == 0) {
    uVar2 = FUN_0c689664(0x6c);
    if (uVar2 != 0) {
      FUN_0c36d428(uVar2,0x2cb71868);
    }
    uRam2010a12c = uVar2;
    if (piRam2010a1ec == (int *)0x0) {
      piVar6 = (int *)0x2010a1ec;
      piVar15 = piVar6;
    }
    else {
      uVar3 = piRam2010a1ec[4];
      piVar15 = (int *)0x2010a1ec;
      bVar16 = uVar3 <= uVar2;
      piVar6 = piRam2010a1ec;
      if (bVar16) goto LAB_0c3c52de;
      while (piVar9 = (int *)*piVar6, piVar15 = piVar6, piVar9 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar9[4];
          bVar16 = uVar3 <= uVar2;
          piVar6 = piVar9;
          if (!bVar16) break;
LAB_0c3c52de:
          if (!bVar16 || uVar2 == uVar3) {
            if (*piVar15 != 0) goto LAB_0c3c51a6;
            goto LAB_0c3c5456;
          }
          piVar9 = (int *)piVar6[1];
          piVar15 = piVar6 + 1;
          if (piVar9 == (int *)0x0) {
            piVar15 = piVar6 + 1;
            goto LAB_0c3c5456;
          }
        }
      }
    }
LAB_0c3c5456:
    piVar9 = (int *)FUN_0c689664(0x14);
    piVar9[4] = uVar2;
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[2] = (int)piVar6;
    *piVar15 = (int)piVar9;
    piVar6 = piRam2010a1ec;
    piVar12 = (int *)*piRam2010a1e8;
    if (piVar12 != (int *)0x0) {
      piVar9 = (int *)*piVar15;
      piRam2010a1e8 = piVar12;
    }
    bVar16 = piRam2010a1ec == piVar9;
    if (bVar16) {
      piVar12 = (int *)0x1;
    }
    uVar11 = SUB41(piVar12,0);
    if (!bVar16) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar11;
    if (!bVar16) {
      do {
        piVar15 = (int *)piVar9[2];
        if ((char)piVar15[3] != '\0') break;
        piVar13 = (int *)piVar15[2];
        piVar12 = (int *)*piVar13;
        if (piVar15 == piVar12) {
          piVar12 = (int *)piVar13[1];
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if ((int *)*piVar15 != piVar9) {
              piVar6 = (int *)piVar15[1];
              iVar4 = *piVar6;
              piVar15[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar15;
                piVar13 = (int *)piVar15[2];
              }
              piVar6[2] = (int)piVar13;
              piVar9 = (int *)*piVar13;
              if (piVar15 == piVar9) {
                *piVar13 = (int)piVar6;
              }
              if (piVar15 != piVar9) {
                piVar13[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar15;
              piVar15[2] = (int)piVar6;
              piVar13 = (int *)piVar6[2];
              piVar15 = piVar6;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            iVar14 = *piVar13;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar4 = *(int *)(iVar14 + 4);
            *piVar13 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar13;
            }
            piVar15 = (int *)piVar13[2];
            *(int **)(iVar14 + 8) = piVar15;
            piVar6 = (int *)*piVar15;
            if (piVar6 == piVar13) {
              *piVar15 = iVar14;
            }
            if (piVar6 != piVar13) {
              piVar15[1] = iVar14;
            }
            *(int **)(iVar14 + 4) = piVar13;
            piVar13[2] = iVar14;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar15 == piVar9) {
            iVar4 = piVar9[1];
            *piVar15 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar15;
              piVar13 = (int *)piVar15[2];
            }
            piVar9[2] = (int)piVar13;
            piVar6 = (int *)*piVar13;
            if (piVar15 == piVar6) {
              *piVar13 = (int)piVar9;
            }
            if (piVar15 != piVar6) {
              piVar13[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar15;
            piVar15[2] = (int)piVar9;
            piVar13 = (int *)piVar9[2];
            piVar15 = piVar9;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar6 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar4 = *piVar6;
          piVar13[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar13;
          }
          puVar7 = (undefined4 *)piVar13[2];
          piVar6[2] = (int)puVar7;
          piVar15 = (int *)*puVar7;
          if (piVar15 == piVar13) {
            *puVar7 = piVar6;
          }
          if (piVar15 != piVar13) {
            puVar7[1] = piVar6;
          }
          *piVar6 = (int)piVar13;
          piVar13[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar6 == piVar13;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar9 = piVar13;
      } while (piVar6 != piVar13);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c51a6:
  uVar2 = FUN_0c36d918(uRam2010a12c,4);
  if (uRam2010a12c == 0) {
    uVar3 = FUN_0c689664(0x6c);
    if (uVar3 != 0) {
      FUN_0c36d428(uVar3,0x2cb71868);
    }
    uRam2010a12c = uVar3;
    if (piRam2010a1ec == (int *)0x0) {
      piVar6 = (int *)0x2010a1ec;
      piVar15 = piVar6;
    }
    else {
      uVar8 = piRam2010a1ec[4];
      piVar15 = (int *)0x2010a1ec;
      bVar16 = uVar8 <= uVar3;
      piVar6 = piRam2010a1ec;
      if (bVar16) goto LAB_0c3c532c;
      while (piVar9 = (int *)*piVar6, piVar15 = piVar6, piVar9 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar9[4];
          bVar16 = uVar8 <= uVar3;
          piVar6 = piVar9;
          if (!bVar16) break;
LAB_0c3c532c:
          if (!bVar16 || uVar3 == uVar8) {
            if (*piVar15 != 0) goto LAB_0c3c51ba;
            goto LAB_0c3c535c;
          }
          piVar9 = (int *)piVar6[1];
          piVar15 = piVar6 + 1;
          if (piVar9 == (int *)0x0) {
            piVar15 = piVar6 + 1;
            goto LAB_0c3c535c;
          }
        }
      }
    }
LAB_0c3c535c:
    piVar9 = (int *)FUN_0c689664(0x14);
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[4] = uVar3;
    piVar9[2] = (int)piVar6;
    *piVar15 = (int)piVar9;
    piVar6 = piRam2010a1ec;
    piVar12 = (int *)*piRam2010a1e8;
    if (piVar12 != (int *)0x0) {
      piVar9 = (int *)*piVar15;
      piRam2010a1e8 = piVar12;
    }
    bVar16 = piRam2010a1ec == piVar9;
    if (bVar16) {
      piVar12 = (int *)0x1;
    }
    uVar11 = SUB41(piVar12,0);
    if (!bVar16) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar11;
    if (!bVar16) {
      do {
        piVar15 = (int *)piVar9[2];
        if ((char)piVar15[3] != '\0') break;
        piVar13 = (int *)piVar15[2];
        piVar12 = (int *)*piVar13;
        if (piVar15 == piVar12) {
          piVar12 = (int *)piVar13[1];
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if (piVar9 != (int *)*piVar15) {
              piVar6 = (int *)piVar15[1];
              iVar4 = *piVar6;
              piVar15[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar15;
                piVar13 = (int *)piVar15[2];
              }
              piVar6[2] = (int)piVar13;
              piVar9 = (int *)*piVar13;
              if (piVar15 == piVar9) {
                *piVar13 = (int)piVar6;
              }
              if (piVar15 != piVar9) {
                piVar13[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar15;
              piVar15[2] = (int)piVar6;
              piVar13 = (int *)piVar6[2];
              piVar15 = piVar6;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            iVar14 = *piVar13;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar4 = *(int *)(iVar14 + 4);
            *piVar13 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar13;
            }
            piVar6 = (int *)piVar13[2];
            *(int **)(iVar14 + 8) = piVar6;
            piVar15 = (int *)*piVar6;
            if (piVar15 == piVar13) {
              *piVar6 = iVar14;
            }
            if (piVar15 != piVar13) {
              piVar6[1] = iVar14;
            }
            *(int **)(iVar14 + 4) = piVar13;
            piVar13[2] = iVar14;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          piVar6 = (int *)*piVar15;
          if (piVar9 == piVar6) {
            iVar4 = piVar6[1];
            *piVar15 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar15;
              piVar13 = (int *)piVar15[2];
            }
            piVar6[2] = (int)piVar13;
            piVar9 = (int *)*piVar13;
            if (piVar15 == piVar9) {
              *piVar13 = (int)piVar6;
            }
            if (piVar15 != piVar9) {
              piVar13[1] = (int)piVar6;
            }
            piVar6[1] = (int)piVar15;
            piVar15[2] = (int)piVar6;
            piVar13 = (int *)piVar6[2];
            piVar15 = piVar6;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar6 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar4 = *piVar6;
          piVar13[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar13;
          }
          puVar7 = (undefined4 *)piVar13[2];
          piVar6[2] = (int)puVar7;
          piVar15 = (int *)*puVar7;
          if (piVar15 == piVar13) {
            *puVar7 = piVar6;
          }
          if (piVar15 != piVar13) {
            puVar7[1] = piVar6;
          }
          *piVar6 = (int)piVar13;
          piVar13[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar6 == piVar13;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar9 = piVar13;
      } while (piVar6 != piVar13);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c51ba:
  uVar3 = FUN_0c36d918(uRam2010a12c,6);
  uVar1 = uRam2010a138;
  if (uVar3 < 0x1e) {
    uVar3 = 0x3c;
    fVar17 = 60.0;
  }
  else {
    fVar17 = (float)uVar3;
    uVar3 = uVar3 & 0xff;
  }
  cVar10 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar10 = '\x01';
  }
  iVar4 = *(int *)(param_2 + 0x38);
  uVar8 = (uint)bRam2010a140;
  if (iVar4 == 0) {
    uVar5 = func_0x0c4c79e8();
    *(undefined4 *)(param_2 + 0x38) = uVar5;
    FUN_0c130d20(4,0x2cb7bfa0,0x2cb7bbbc);
    iVar4 = *(int *)(param_2 + 0x38);
  }
  func_0x0c4c8e50(iVar4);
  func_0x0c4c8e98(*(undefined4 *)(param_2 + 0x38),cVar10,(float)uVar2,(float)uVar8,fVar17,uVar1);
  func_0x0c4c7978(*(undefined4 *)(param_2 + 0x38),uVar3);
  func_0x0c4c8480(*(undefined4 *)(param_2 + 0x38),0xdc - uVar2 & 0xff);
  func_0x0c4c8728(*(undefined4 *)(param_2 + 0x38),0);
  FUN_0c67ddfc(uVar1);
  FUN_0c67ddfc(fVar17);
  FUN_0c67ddfc((float)uVar8);
  FUN_0c67ddfc((float)uVar2);
  FUN_0c130d20(6,0x2cb7bfc8,0x2cb7bbbc);
  return;
}


