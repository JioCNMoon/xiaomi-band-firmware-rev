// FUN_0c3c52b0 @ 0xc3c52b0  (thumb)

void FUN_0c3c52b0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  char cVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  int *piVar15;
  bool bVar16;
  float fVar17;
  
  *unaff_r8 = unaff_r6;
  if (piRam2010a1ec == (int *)0x0) {
    piVar4 = (int *)0x2010a1ec;
    piVar15 = piVar4;
  }
  else {
    uVar10 = piRam2010a1ec[4];
    piVar15 = (int *)0x2010a1ec;
    bVar16 = uVar10 <= unaff_r6;
    piVar4 = piRam2010a1ec;
    if (bVar16) goto LAB_0c3c52de;
    while (piVar11 = (int *)*piVar4, piVar15 = piVar4, piVar11 != (int *)0x0) {
      while( true ) {
        uVar10 = piVar11[4];
        bVar16 = uVar10 <= unaff_r6;
        piVar4 = piVar11;
        if (!bVar16) break;
LAB_0c3c52de:
        if (!bVar16 || unaff_r6 == uVar10) {
          if (*piVar15 == 0) goto LAB_0c3c5456;
          goto LAB_0c3c51a6;
        }
        piVar11 = (int *)piVar4[1];
        piVar15 = piVar4 + 1;
        if (piVar11 == (int *)0x0) {
          piVar15 = piVar4 + 1;
          goto LAB_0c3c5456;
        }
      }
    }
  }
LAB_0c3c5456:
  piVar11 = (int *)FUN_0c689664(0x14);
  piVar11[4] = unaff_r6;
  *piVar11 = 0;
  piVar11[1] = 0;
  piVar11[2] = (int)piVar4;
  *piVar15 = (int)piVar11;
  piVar4 = piRam2010a1ec;
  piVar12 = (int *)*piRam2010a1e8;
  if (piVar12 != (int *)0x0) {
    piVar11 = (int *)*piVar15;
    piRam2010a1e8 = piVar12;
  }
  bVar16 = piRam2010a1ec == piVar11;
  if (bVar16) {
    piVar12 = (int *)0x1;
  }
  uVar8 = SUB41(piVar12,0);
  if (!bVar16) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar8;
  if (!bVar16) {
    do {
      piVar15 = (int *)piVar11[2];
      if ((char)piVar15[3] != '\0') break;
      piVar13 = (int *)piVar15[2];
      piVar12 = (int *)*piVar13;
      if (piVar15 == piVar12) {
        piVar12 = (int *)piVar13[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar15 != piVar11) {
            piVar4 = (int *)piVar15[1];
            iVar3 = *piVar4;
            piVar15[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar15;
              piVar13 = (int *)piVar15[2];
            }
            piVar4[2] = (int)piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar15 == piVar11) {
              *piVar13 = (int)piVar4;
            }
            if (piVar15 != piVar11) {
              piVar13[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar15;
            piVar15[2] = (int)piVar4;
            piVar13 = (int *)piVar4[2];
            piVar15 = piVar4;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          iVar14 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar3 = *(int *)(iVar14 + 4);
          *piVar13 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar13;
          }
          piVar15 = (int *)piVar13[2];
          *(int **)(iVar14 + 8) = piVar15;
          piVar4 = (int *)*piVar15;
          if (piVar4 == piVar13) {
            *piVar15 = iVar14;
          }
          if (piVar4 != piVar13) {
            piVar15[1] = iVar14;
          }
          *(int **)(iVar14 + 4) = piVar13;
          piVar13[2] = iVar14;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        if ((int *)*piVar15 == piVar11) {
          iVar3 = piVar11[1];
          *piVar15 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar15;
            piVar13 = (int *)piVar15[2];
          }
          piVar11[2] = (int)piVar13;
          piVar4 = (int *)*piVar13;
          if (piVar15 == piVar4) {
            *piVar13 = (int)piVar11;
          }
          if (piVar15 != piVar4) {
            piVar13[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar15;
          piVar15[2] = (int)piVar11;
          piVar13 = (int *)piVar11[2];
          piVar15 = piVar11;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar4 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar3 = *piVar4;
        piVar13[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar13;
        }
        puVar5 = (undefined4 *)piVar13[2];
        piVar4[2] = (int)puVar5;
        piVar15 = (int *)*puVar5;
        if (piVar15 == piVar13) {
          *puVar5 = piVar4;
        }
        if (piVar15 != piVar13) {
          puVar5[1] = piVar4;
        }
        *piVar4 = (int)piVar13;
        piVar13[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar15 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar4 == piVar13;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar11 = piVar13;
    } while (piVar4 != piVar13);
  }
  unaff_r6 = *unaff_r8;
  iRam2010a1f0 = iRam2010a1f0 + 1;
LAB_0c3c51a6:
  uVar10 = FUN_0c36d918(unaff_r6,4);
  uVar9 = *unaff_r8;
  if (uVar9 == 0) {
    uVar9 = FUN_0c689664(0x6c);
    if (uVar9 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar9;
      FUN_0c36d428(uVar9,0x2cb71868);
      uVar9 = *(uint *)(unaff_r7 + 4);
    }
    *unaff_r8 = uVar9;
    if (piRam2010a1ec == (int *)0x0) {
      piVar4 = (int *)0x2010a1ec;
      piVar15 = piVar4;
    }
    else {
      uVar6 = piRam2010a1ec[4];
      piVar15 = (int *)0x2010a1ec;
      bVar16 = uVar6 <= uVar9;
      piVar4 = piRam2010a1ec;
      if (bVar16) goto LAB_0c3c532c;
      while (piVar11 = (int *)*piVar4, piVar15 = piVar4, piVar11 != (int *)0x0) {
        while( true ) {
          uVar6 = piVar11[4];
          bVar16 = uVar6 <= uVar9;
          piVar4 = piVar11;
          if (!bVar16) break;
LAB_0c3c532c:
          if (!bVar16 || uVar9 == uVar6) {
            if (*piVar15 == 0) goto LAB_0c3c535c;
            goto LAB_0c3c51ba;
          }
          piVar11 = (int *)piVar4[1];
          piVar15 = piVar4 + 1;
          if (piVar11 == (int *)0x0) {
            piVar15 = piVar4 + 1;
            goto LAB_0c3c535c;
          }
        }
      }
    }
LAB_0c3c535c:
    *(uint *)(unaff_r7 + 4) = uVar9;
    piVar11 = (int *)FUN_0c689664(0x14);
    iVar3 = *(int *)(unaff_r7 + 4);
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[4] = iVar3;
    piVar11[2] = (int)piVar4;
    *piVar15 = (int)piVar11;
    piVar4 = piRam2010a1ec;
    piVar12 = (int *)*piRam2010a1e8;
    if (piVar12 != (int *)0x0) {
      piVar11 = (int *)*piVar15;
      piRam2010a1e8 = piVar12;
    }
    bVar16 = piRam2010a1ec == piVar11;
    if (bVar16) {
      piVar12 = (int *)0x1;
    }
    uVar8 = SUB41(piVar12,0);
    if (!bVar16) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar8;
    if (!bVar16) {
      do {
        piVar15 = (int *)piVar11[2];
        if ((char)piVar15[3] != '\0') break;
        piVar13 = (int *)piVar15[2];
        piVar12 = (int *)*piVar13;
        if (piVar15 == piVar12) {
          piVar12 = (int *)piVar13[1];
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if (piVar11 != (int *)*piVar15) {
              piVar4 = (int *)piVar15[1];
              iVar3 = *piVar4;
              piVar15[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar15;
                piVar13 = (int *)piVar15[2];
              }
              piVar4[2] = (int)piVar13;
              piVar11 = (int *)*piVar13;
              if (piVar15 == piVar11) {
                *piVar13 = (int)piVar4;
              }
              if (piVar15 != piVar11) {
                piVar13[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar15;
              piVar15[2] = (int)piVar4;
              piVar13 = (int *)piVar4[2];
              piVar15 = piVar4;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            iVar14 = *piVar13;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar3 = *(int *)(iVar14 + 4);
            *piVar13 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar13;
            }
            piVar4 = (int *)piVar13[2];
            *(int **)(iVar14 + 8) = piVar4;
            piVar15 = (int *)*piVar4;
            if (piVar15 == piVar13) {
              *piVar4 = iVar14;
            }
            if (piVar15 != piVar13) {
              piVar4[1] = iVar14;
            }
            *(int **)(iVar14 + 4) = piVar13;
            piVar13[2] = iVar14;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          piVar4 = (int *)*piVar15;
          if (piVar11 == piVar4) {
            iVar3 = piVar4[1];
            *piVar15 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar15;
              piVar13 = (int *)piVar15[2];
            }
            piVar4[2] = (int)piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar15 == piVar11) {
              *piVar13 = (int)piVar4;
            }
            if (piVar15 != piVar11) {
              piVar13[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar15;
            piVar15[2] = (int)piVar4;
            piVar13 = (int *)piVar4[2];
            piVar15 = piVar4;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar4 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar3 = *piVar4;
          piVar13[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar13;
          }
          puVar5 = (undefined4 *)piVar13[2];
          piVar4[2] = (int)puVar5;
          piVar15 = (int *)*puVar5;
          if (piVar15 == piVar13) {
            *puVar5 = piVar4;
          }
          if (piVar15 != piVar13) {
            puVar5[1] = piVar4;
          }
          *piVar4 = (int)piVar13;
          piVar13[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar4 == piVar13;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar11 = piVar13;
      } while (piVar4 != piVar13);
    }
    uVar9 = *unaff_r8;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c51ba:
  uVar9 = FUN_0c36d918(uVar9,6);
  uVar1 = uRam2010a138;
  if (uVar9 < 0x1e) {
    uVar9 = 0x3c;
    fVar17 = 60.0;
  }
  else {
    fVar17 = (float)uVar9;
    uVar9 = uVar9 & 0xff;
  }
  cVar7 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar7 = '\x01';
  }
  iVar3 = *(int *)(unaff_r5 + 0x38);
  uVar6 = (uint)bRam2010a140;
  *(char *)(unaff_r7 + 0xc) = cVar7;
  if (iVar3 == 0) {
    uVar2 = func_0x0c4c79e8();
    *(undefined4 *)(unaff_r5 + 0x38) = uVar2;
    FUN_0c130d20(4,0x2cb7bfa0,0x2cb7bbbc);
    iVar3 = *(int *)(unaff_r5 + 0x38);
  }
  func_0x0c4c8e50(iVar3);
  *(float *)(unaff_r7 + 0x10) = (float)uVar10;
  *(float *)(unaff_r7 + 0x14) = (float)uVar6;
  *(float *)(unaff_r7 + 0x18) = fVar17;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar1;
  func_0x0c4c8e98(*(undefined4 *)(unaff_r5 + 0x38),*(undefined4 *)(unaff_r7 + 0xc),
                  *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  func_0x0c4c7978(*(undefined4 *)(unaff_r5 + 0x38),uVar9);
  func_0x0c4c8480(*(undefined4 *)(unaff_r5 + 0x38),0xdc - uVar10 & 0xff);
  func_0x0c4c8728(*(undefined4 *)(unaff_r5 + 0x38),0);
  FUN_0c67ddfc(uVar1);
  FUN_0c67ddfc(fVar17);
  FUN_0c67ddfc((float)uVar6);
  FUN_0c67ddfc((float)uVar10);
  FUN_0c130d20(6,0x2cb7bfc8,0x2cb7bbbc);
  return;
}


