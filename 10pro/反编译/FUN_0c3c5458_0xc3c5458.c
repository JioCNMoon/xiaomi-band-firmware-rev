// FUN_0c3c5458 @ 0xc3c5458  (thumb)

void FUN_0c3c5458(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  char cVar8;
  undefined1 uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int unaff_r4;
  int *piVar14;
  int unaff_r5;
  int unaff_r6;
  uint uVar15;
  int unaff_r7;
  uint *unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r10;
  bool bVar16;
  float fVar17;
  
  piVar3 = (int *)FUN_0c689664();
  piVar3[4] = unaff_r6;
  *piVar3 = 0;
  piVar3[1] = 0;
  piVar3[2] = unaff_r4;
  *unaff_r10 = piVar3;
  iVar11 = *(int *)*unaff_r9;
  if (iVar11 != 0) {
    *unaff_r9 = iVar11;
    piVar3 = (int *)*unaff_r10;
  }
  piVar14 = (int *)unaff_r9[1];
  bVar16 = piVar14 == piVar3;
  if (bVar16) {
    iVar11 = 1;
  }
  uVar9 = (undefined1)iVar11;
  if (!bVar16) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar9;
  if (!bVar16) {
    do {
      piVar7 = (int *)piVar3[2];
      if ((char)piVar7[3] != '\0') break;
      piVar12 = (int *)piVar7[2];
      piVar4 = (int *)*piVar12;
      if (piVar7 == piVar4) {
        piVar4 = (int *)piVar12[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar7 != piVar3) {
            piVar3 = (int *)piVar7[1];
            iVar11 = *piVar3;
            piVar7[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar7;
              piVar12 = (int *)piVar7[2];
            }
            piVar3[2] = (int)piVar12;
            piVar14 = (int *)*piVar12;
            if (piVar7 == piVar14) {
              *piVar12 = (int)piVar3;
            }
            if (piVar7 != piVar14) {
              piVar12[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar7;
            piVar7[2] = (int)piVar3;
            piVar12 = (int *)piVar3[2];
            piVar7 = piVar3;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar13 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar11 = *(int *)(iVar13 + 4);
          *piVar12 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar12;
          }
          piVar14 = (int *)piVar12[2];
          *(int **)(iVar13 + 8) = piVar14;
          piVar3 = (int *)*piVar14;
          if (piVar3 == piVar12) {
            *piVar14 = iVar13;
          }
          if (piVar3 != piVar12) {
            piVar14[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar12;
          piVar12[2] = iVar13;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar7 == piVar3) {
          iVar11 = piVar3[1];
          *piVar7 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar7;
            piVar12 = (int *)piVar7[2];
          }
          piVar3[2] = (int)piVar12;
          piVar14 = (int *)*piVar12;
          if (piVar7 == piVar14) {
            *piVar12 = (int)piVar3;
          }
          if (piVar7 != piVar14) {
            piVar12[1] = (int)piVar3;
          }
          piVar3[1] = (int)piVar7;
          piVar7[2] = (int)piVar3;
          piVar12 = (int *)piVar3[2];
          piVar7 = piVar3;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar3 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar11 = *piVar3;
        piVar12[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar12;
        }
        puVar5 = (undefined4 *)piVar12[2];
        piVar3[2] = (int)puVar5;
        piVar14 = (int *)*puVar5;
        if (piVar14 == piVar12) {
          *puVar5 = piVar3;
        }
        if (piVar14 != piVar12) {
          puVar5[1] = piVar3;
        }
        *piVar3 = (int)piVar12;
        piVar12[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar14 == piVar12;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar3 = piVar12;
    } while (piVar14 != piVar12);
  }
  uVar15 = *unaff_r8;
  unaff_r9[2] = unaff_r9[2] + 1;
  uVar15 = FUN_0c36d918(uVar15,4);
  uVar10 = *unaff_r8;
  if (uVar10 == 0) {
    uVar10 = FUN_0c689664(0x6c);
    if (uVar10 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar10;
      FUN_0c36d428(uVar10,0x2cb71868);
      uVar10 = *(uint *)(unaff_r7 + 4);
    }
    *unaff_r8 = uVar10;
    if (piRam2010a1ec == (int *)0x0) {
      piVar3 = (int *)0x2010a1ec;
      piVar14 = piVar3;
    }
    else {
      uVar6 = piRam2010a1ec[4];
      piVar14 = (int *)0x2010a1ec;
      bVar16 = uVar6 <= uVar10;
      piVar3 = piRam2010a1ec;
      if (bVar16) goto LAB_0c3c532c;
      while (piVar7 = (int *)*piVar3, piVar14 = piVar3, piVar7 != (int *)0x0) {
        while( true ) {
          uVar6 = piVar7[4];
          bVar16 = uVar6 <= uVar10;
          piVar3 = piVar7;
          if (!bVar16) break;
LAB_0c3c532c:
          if (!bVar16 || uVar10 == uVar6) {
            if (*piVar14 == 0) goto LAB_0c3c535c;
            goto LAB_0c3c51ba;
          }
          piVar7 = (int *)piVar3[1];
          piVar14 = piVar3 + 1;
          if (piVar7 == (int *)0x0) {
            piVar14 = piVar3 + 1;
            goto LAB_0c3c535c;
          }
        }
      }
    }
LAB_0c3c535c:
    *(uint *)(unaff_r7 + 4) = uVar10;
    piVar7 = (int *)FUN_0c689664(0x14);
    iVar11 = *(int *)(unaff_r7 + 4);
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[4] = iVar11;
    piVar7[2] = (int)piVar3;
    *piVar14 = (int)piVar7;
    piVar3 = piRam2010a1ec;
    piVar4 = (int *)*piRam2010a1e8;
    if (piVar4 != (int *)0x0) {
      piVar7 = (int *)*piVar14;
      piRam2010a1e8 = piVar4;
    }
    bVar16 = piRam2010a1ec == piVar7;
    if (bVar16) {
      piVar4 = (int *)0x1;
    }
    uVar9 = SUB41(piVar4,0);
    if (!bVar16) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar9;
    if (!bVar16) {
      do {
        piVar14 = (int *)piVar7[2];
        if ((char)piVar14[3] != '\0') break;
        piVar12 = (int *)piVar14[2];
        piVar4 = (int *)*piVar12;
        if (piVar14 == piVar4) {
          piVar4 = (int *)piVar12[1];
          if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
            if (piVar7 != (int *)*piVar14) {
              piVar3 = (int *)piVar14[1];
              iVar11 = *piVar3;
              piVar14[1] = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar14;
                piVar12 = (int *)piVar14[2];
              }
              piVar3[2] = (int)piVar12;
              piVar7 = (int *)*piVar12;
              if (piVar14 == piVar7) {
                *piVar12 = (int)piVar3;
              }
              if (piVar14 != piVar7) {
                piVar12[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar14;
              piVar14[2] = (int)piVar3;
              piVar12 = (int *)piVar3[2];
              piVar14 = piVar3;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            iVar13 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar11 = *(int *)(iVar13 + 4);
            *piVar12 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar12;
            }
            piVar3 = (int *)piVar12[2];
            *(int **)(iVar13 + 8) = piVar3;
            piVar14 = (int *)*piVar3;
            if (piVar14 == piVar12) {
              *piVar3 = iVar13;
            }
            if (piVar14 != piVar12) {
              piVar3[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar12;
            piVar12[2] = iVar13;
            break;
          }
        }
        else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          piVar3 = (int *)*piVar14;
          if (piVar7 == piVar3) {
            iVar11 = piVar3[1];
            *piVar14 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar14;
              piVar12 = (int *)piVar14[2];
            }
            piVar3[2] = (int)piVar12;
            piVar7 = (int *)*piVar12;
            if (piVar14 == piVar7) {
              *piVar12 = (int)piVar3;
            }
            if (piVar14 != piVar7) {
              piVar12[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar14;
            piVar14[2] = (int)piVar3;
            piVar12 = (int *)piVar3[2];
            piVar14 = piVar3;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar3 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar11 = *piVar3;
          piVar12[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar12;
          }
          puVar5 = (undefined4 *)piVar12[2];
          piVar3[2] = (int)puVar5;
          piVar14 = (int *)*puVar5;
          if (piVar14 == piVar12) {
            *puVar5 = piVar3;
          }
          if (piVar14 != piVar12) {
            puVar5[1] = piVar3;
          }
          *piVar3 = (int)piVar12;
          piVar12[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar3 == piVar12;
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar7 = piVar12;
      } while (piVar3 != piVar12);
    }
    uVar10 = *unaff_r8;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c51ba:
  uVar10 = FUN_0c36d918(uVar10,6);
  uVar1 = uRam2010a138;
  if (uVar10 < 0x1e) {
    uVar10 = 0x3c;
    fVar17 = 60.0;
  }
  else {
    fVar17 = (float)uVar10;
    uVar10 = uVar10 & 0xff;
  }
  cVar8 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar8 = '\x01';
  }
  iVar11 = *(int *)(unaff_r5 + 0x38);
  uVar6 = (uint)bRam2010a140;
  *(char *)(unaff_r7 + 0xc) = cVar8;
  if (iVar11 == 0) {
    uVar2 = func_0x0c4c79e8();
    *(undefined4 *)(unaff_r5 + 0x38) = uVar2;
    FUN_0c130d20(4,0x2cb7bfa0,0x2cb7bbbc);
    iVar11 = *(int *)(unaff_r5 + 0x38);
  }
  func_0x0c4c8e50(iVar11);
  *(float *)(unaff_r7 + 0x10) = (float)uVar15;
  *(float *)(unaff_r7 + 0x14) = (float)uVar6;
  *(float *)(unaff_r7 + 0x18) = fVar17;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar1;
  func_0x0c4c8e98(*(undefined4 *)(unaff_r5 + 0x38),*(undefined4 *)(unaff_r7 + 0xc),
                  *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  func_0x0c4c7978(*(undefined4 *)(unaff_r5 + 0x38),uVar10);
  func_0x0c4c8480(*(undefined4 *)(unaff_r5 + 0x38),0xdc - uVar15 & 0xff);
  func_0x0c4c8728(*(undefined4 *)(unaff_r5 + 0x38),0);
  FUN_0c67ddfc(uVar1);
  FUN_0c67ddfc(fVar17);
  FUN_0c67ddfc((float)uVar6);
  FUN_0c67ddfc((float)uVar15);
  FUN_0c130d20(6,0x2cb7bfc8,0x2cb7bbbc);
  return;
}


