// FUN_0c3e1cfc @ 0xc3e1cfc  (thumb)

void FUN_0c3e1cfc(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  char cVar6;
  uint uVar7;
  int *piVar8;
  undefined1 uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
  bool bVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  if (uRam2010a12c == 0) {
    uVar1 = FUN_0c689664(0x6c);
    if (uVar1 != 0) {
      FUN_0c36d428(uVar1,0x2cb71868);
    }
    uRam2010a12c = uVar1;
    if (piRam2010a1ec == (int *)0x0) {
      piVar4 = (int *)0x2010a1ec;
      piVar15 = piVar4;
    }
    else {
      uVar2 = piRam2010a1ec[4];
      piVar15 = (int *)0x2010a1ec;
      bVar16 = uVar2 <= uVar1;
      piVar4 = piRam2010a1ec;
      if (bVar16) goto LAB_0c3e1e80;
      while (piVar8 = (int *)*piVar4, piVar15 = piVar4, piVar8 != (int *)0x0) {
        while( true ) {
          uVar2 = piVar8[4];
          bVar16 = uVar2 <= uVar1;
          piVar4 = piVar8;
          if (!bVar16) break;
LAB_0c3e1e80:
          if (!bVar16 || uVar1 == uVar2) {
            if (*piVar15 != 0) goto LAB_0c3e1d18;
            goto LAB_0c3e2006;
          }
          piVar8 = (int *)piVar4[1];
          piVar15 = piVar4 + 1;
          if (piVar8 == (int *)0x0) {
            piVar15 = piVar4 + 1;
            goto LAB_0c3e2006;
          }
        }
      }
    }
LAB_0c3e2006:
    piVar8 = (int *)FUN_0c689664(0x14);
    piVar8[4] = uVar1;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar4;
    *piVar15 = (int)piVar8;
    piVar4 = piRam2010a1ec;
    piVar11 = (int *)*piRam2010a1e8;
    if (piVar11 != (int *)0x0) {
      piVar8 = (int *)*piVar15;
      piRam2010a1e8 = piVar11;
    }
    bVar16 = piRam2010a1ec == piVar8;
    if (bVar16) {
      piVar11 = (int *)0x1;
    }
    uVar9 = SUB41(piVar11,0);
    if (!bVar16) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar9;
    if (!bVar16) {
      do {
        piVar15 = (int *)piVar8[2];
        if ((char)piVar15[3] != '\0') break;
        piVar12 = (int *)piVar15[2];
        piVar11 = (int *)*piVar12;
        if (piVar15 == piVar11) {
          piVar11 = (int *)piVar12[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar15 != piVar8) {
              piVar4 = (int *)piVar15[1];
              iVar10 = *piVar4;
              piVar15[1] = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar15;
                piVar12 = (int *)piVar15[2];
              }
              piVar4[2] = (int)piVar12;
              piVar8 = (int *)*piVar12;
              if (piVar15 == piVar8) {
                *piVar12 = (int)piVar4;
              }
              if (piVar15 != piVar8) {
                piVar12[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar15;
              piVar15[2] = (int)piVar4;
              piVar12 = (int *)piVar4[2];
              piVar15 = piVar4;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            iVar13 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar10 = *(int *)(iVar13 + 4);
            *piVar12 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar12;
            }
            piVar15 = (int *)piVar12[2];
            *(int **)(iVar13 + 8) = piVar15;
            piVar4 = (int *)*piVar15;
            if (piVar4 == piVar12) {
              *piVar15 = iVar13;
            }
            if (piVar4 != piVar12) {
              piVar15[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar12;
            piVar12[2] = iVar13;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar15 == piVar8) {
            iVar10 = piVar8[1];
            *piVar15 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar15;
              piVar12 = (int *)piVar15[2];
            }
            piVar8[2] = (int)piVar12;
            piVar4 = (int *)*piVar12;
            if (piVar15 == piVar4) {
              *piVar12 = (int)piVar8;
            }
            if (piVar15 != piVar4) {
              piVar12[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar15;
            piVar15[2] = (int)piVar8;
            piVar12 = (int *)piVar8[2];
            piVar15 = piVar8;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar4 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar10 = *piVar4;
          piVar12[1] = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar12;
          }
          puVar5 = (undefined4 *)piVar12[2];
          piVar4[2] = (int)puVar5;
          piVar15 = (int *)*puVar5;
          if (piVar15 == piVar12) {
            *puVar5 = piVar4;
          }
          if (piVar15 != piVar12) {
            puVar5[1] = piVar4;
          }
          *piVar4 = (int)piVar12;
          piVar12[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar4 == piVar12;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar8 = piVar12;
      } while (piVar4 != piVar12);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3e1d18:
  uVar1 = FUN_0c36d918(uRam2010a12c,4);
  if (uRam2010a12c == 0) {
    uVar2 = FUN_0c689664(0x6c);
    if (uVar2 != 0) {
      FUN_0c36d428(uVar2,0x2cb71868);
    }
    uRam2010a12c = uVar2;
    if (piRam2010a1ec == (int *)0x0) {
      piVar4 = (int *)0x2010a1ec;
      piVar15 = piVar4;
    }
    else {
      uVar7 = piRam2010a1ec[4];
      piVar15 = (int *)0x2010a1ec;
      bVar16 = uVar7 <= uVar2;
      piVar4 = piRam2010a1ec;
      if (bVar16) goto LAB_0c3e1ece;
      while (piVar8 = (int *)*piVar4, piVar15 = piVar4, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar16 = uVar7 <= uVar2;
          piVar4 = piVar8;
          if (!bVar16) break;
LAB_0c3e1ece:
          if (!bVar16 || uVar2 == uVar7) {
            if (*piVar15 != 0) goto LAB_0c3e1d2c;
            goto LAB_0c3e1ee8;
          }
          piVar8 = (int *)piVar4[1];
          piVar15 = piVar4 + 1;
          if (piVar8 == (int *)0x0) {
            piVar15 = piVar4 + 1;
            goto LAB_0c3e1ee8;
          }
        }
      }
    }
LAB_0c3e1ee8:
    piVar8 = (int *)FUN_0c689664(0x14);
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[4] = uVar2;
    piVar8[2] = (int)piVar4;
    *piVar15 = (int)piVar8;
    piVar4 = piRam2010a1ec;
    piVar11 = (int *)*piRam2010a1e8;
    if (piVar11 != (int *)0x0) {
      piVar8 = (int *)*piVar15;
      piRam2010a1e8 = piVar11;
    }
    bVar16 = piRam2010a1ec == piVar8;
    if (bVar16) {
      piVar11 = (int *)0x1;
    }
    uVar9 = SUB41(piVar11,0);
    if (!bVar16) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar9;
    if (!bVar16) {
      do {
        piVar15 = (int *)piVar8[2];
        if ((char)piVar15[3] != '\0') break;
        piVar12 = (int *)piVar15[2];
        piVar11 = (int *)*piVar12;
        if (piVar15 == piVar11) {
          piVar11 = (int *)piVar12[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if (piVar8 != (int *)*piVar15) {
              piVar4 = (int *)piVar15[1];
              iVar10 = *piVar4;
              piVar15[1] = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar15;
                piVar12 = (int *)piVar15[2];
              }
              piVar4[2] = (int)piVar12;
              piVar8 = (int *)*piVar12;
              if (piVar15 == piVar8) {
                *piVar12 = (int)piVar4;
              }
              if (piVar15 != piVar8) {
                piVar12[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar15;
              piVar15[2] = (int)piVar4;
              piVar12 = (int *)piVar4[2];
              piVar15 = piVar4;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            iVar13 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar10 = *(int *)(iVar13 + 4);
            *piVar12 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar12;
            }
            piVar4 = (int *)piVar12[2];
            *(int **)(iVar13 + 8) = piVar4;
            piVar15 = (int *)*piVar4;
            if (piVar15 == piVar12) {
              *piVar4 = iVar13;
            }
            if (piVar15 != piVar12) {
              piVar4[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar12;
            piVar12[2] = iVar13;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          piVar4 = (int *)*piVar15;
          if (piVar8 == piVar4) {
            iVar10 = piVar4[1];
            *piVar15 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar15;
              piVar12 = (int *)piVar15[2];
            }
            piVar4[2] = (int)piVar12;
            piVar8 = (int *)*piVar12;
            if (piVar15 == piVar8) {
              *piVar12 = (int)piVar4;
            }
            if (piVar15 != piVar8) {
              piVar12[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar15;
            piVar15[2] = (int)piVar4;
            piVar12 = (int *)piVar4[2];
            piVar15 = piVar4;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar4 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar10 = *piVar4;
          piVar12[1] = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar12;
          }
          puVar5 = (undefined4 *)piVar12[2];
          piVar4[2] = (int)puVar5;
          piVar15 = (int *)*puVar5;
          if (piVar15 == piVar12) {
            *puVar5 = piVar4;
          }
          if (piVar15 != piVar12) {
            puVar5[1] = piVar4;
          }
          *piVar4 = (int)piVar12;
          piVar12[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar4 == piVar12;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar8 = piVar12;
      } while (piVar4 != piVar12);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3e1d2c:
  uVar2 = FUN_0c36d918(uRam2010a12c,6);
  uVar3 = uRam2010a138;
  if (uVar2 < 0x1e) {
    uVar2 = 0x3c;
    fVar17 = 60.0;
  }
  else {
    fVar17 = (float)uVar2;
  }
  cVar6 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar6 = '\x01';
  }
  iVar10 = *(int *)(param_1 + 0x20);
  uVar7 = (uint)bRam2010a140;
  if (iVar10 == 0) {
    iVar10 = func_0x0c4c79e8();
    *(int *)(param_1 + 0x20) = iVar10;
    if (iVar10 == 0) {
      FUN_0c130d20(3,0x2cb7fc30,0x2cb7fba4);
      return;
    }
  }
  func_0x0c4c8e98(iVar10,cVar6,(float)uVar1,(float)uVar7,fVar17,uVar3);
  func_0x0c4c7978(*(undefined4 *)(param_1 + 0x20),uVar2 & 0xff);
  func_0x0c4c8480(*(undefined4 *)(param_1 + 0x20),0xdc - uVar1 & 0xff);
  uVar14 = *(undefined4 *)(param_1 + 0x20);
  iVar10 = FUN_0c39d68c();
  func_0x0c4c8728(uVar14,*(undefined2 *)(iVar10 + 4));
  func_0x0c4c8e50(*(undefined4 *)(param_1 + 0x20));
  FUN_0c67ddfc(uVar3);
  uVar18 = FUN_0c67ddfc(fVar17);
  uVar19 = FUN_0c67ddfc((float)uVar7);
  uVar20 = FUN_0c67ddfc((float)uVar1);
  FUN_0c130d20(6,0x2cb7fc40,0x2cb7fba4);
  uVar3 = func_0x0c4c9410();
  FUN_0c130d20(6,0x2cb7fc68,0x2cb7fba4,uVar3,uVar20,uVar19,uVar18);
  return;
}


