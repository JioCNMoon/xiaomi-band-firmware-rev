// FUN_0c3c5c2c @ 0xc3c5c2c  (thumb)

void FUN_0c3c5c2c(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int unaff_r4;
  uint uVar12;
  int unaff_r7;
  char cVar13;
  uint *unaff_r9;
  int unaff_r10;
  int *piVar14;
  bool bVar15;
  
  uVar12 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar2 = FUN_0c36d918(uVar12,4);
  uVar12 = *unaff_r9;
  if (uVar12 == 0) {
    uVar12 = FUN_0c689664(0x6c);
    if (uVar12 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar12;
      FUN_0c36d428(uVar12,0x2cb71868);
      uVar12 = *(uint *)(unaff_r7 + 4);
    }
    *unaff_r9 = uVar12;
    if (piRam2010a1ec == (int *)0x0) {
      piVar4 = (int *)0x2010a1ec;
      piVar14 = piVar4;
    }
    else {
      uVar3 = piRam2010a1ec[4];
      piVar14 = (int *)0x2010a1ec;
      bVar15 = uVar3 <= uVar12;
      piVar4 = piRam2010a1ec;
      if (bVar15) goto LAB_0c3c5834;
      while (piVar6 = (int *)*piVar4, piVar14 = piVar4, piVar6 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar6[4];
          bVar15 = uVar3 <= uVar12;
          piVar4 = piVar6;
          if (!bVar15) break;
LAB_0c3c5834:
          if (!bVar15 || uVar12 == uVar3) {
            if (*piVar14 != 0) goto LAB_0c3c56a2;
            goto LAB_0c3c59b4;
          }
          piVar6 = (int *)piVar4[1];
          piVar14 = piVar4 + 1;
          if (piVar6 == (int *)0x0) {
            piVar14 = piVar4 + 1;
            goto LAB_0c3c59b4;
          }
        }
      }
    }
LAB_0c3c59b4:
    *(uint *)(unaff_r7 + 4) = uVar12;
    piVar6 = (int *)FUN_0c689664(0x14);
    iVar8 = *(int *)(unaff_r7 + 4);
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6[4] = iVar8;
    piVar6[2] = (int)piVar4;
    *piVar14 = (int)piVar6;
    piVar4 = piRam2010a1ec;
    piVar9 = (int *)*piRam2010a1e8;
    if (piVar9 != (int *)0x0) {
      piVar6 = (int *)*piVar14;
      piRam2010a1e8 = piVar9;
    }
    bVar15 = piRam2010a1ec == piVar6;
    if (bVar15) {
      piVar9 = (int *)0x1;
    }
    uVar7 = SUB41(piVar9,0);
    if (!bVar15) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar7;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar6[2];
        if ((char)piVar14[3] != '\0') break;
        piVar10 = (int *)piVar14[2];
        piVar9 = (int *)*piVar10;
        if (piVar14 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar14 != piVar6) {
              piVar4 = (int *)piVar14[1];
              iVar8 = *piVar4;
              piVar14[1] = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar14;
                piVar10 = (int *)piVar14[2];
              }
              piVar4[2] = (int)piVar10;
              piVar6 = (int *)*piVar10;
              if (piVar14 == piVar6) {
                *piVar10 = (int)piVar4;
              }
              if (piVar14 != piVar6) {
                piVar10[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar14;
              piVar14[2] = (int)piVar4;
              piVar10 = (int *)piVar4[2];
              piVar14 = piVar4;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar8 = *(int *)(iVar11 + 4);
            *piVar10 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar10;
            }
            piVar4 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar4;
            piVar14 = (int *)*piVar4;
            if (piVar14 == piVar10) {
              *piVar4 = iVar11;
            }
            if (piVar14 != piVar10) {
              piVar4[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar14 == piVar6) {
            iVar8 = piVar6[1];
            *piVar14 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar14;
              piVar10 = (int *)piVar14[2];
            }
            piVar6[2] = (int)piVar10;
            piVar4 = (int *)*piVar10;
            if (piVar14 == piVar4) {
              *piVar10 = (int)piVar6;
            }
            if (piVar14 != piVar4) {
              piVar10[1] = (int)piVar6;
            }
            piVar6[1] = (int)piVar14;
            piVar14[2] = (int)piVar6;
            piVar10 = (int *)piVar6[2];
            piVar14 = piVar6;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar4 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar8 = *piVar4;
          piVar10[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar4[2] = (int)puVar5;
          piVar14 = (int *)*puVar5;
          if (piVar14 == piVar10) {
            *puVar5 = piVar4;
          }
          if (piVar14 != piVar10) {
            puVar5[1] = piVar4;
          }
          *piVar4 = (int)piVar10;
          piVar10[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar6 = piVar10;
      } while (piVar4 != piVar10);
    }
    uVar12 = *unaff_r9;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c56a2:
  FUN_0c36d918(uVar12,6);
  uVar12 = *unaff_r9;
  if (uVar12 == 0) {
    uVar12 = FUN_0c689664(0x6c);
    if (uVar12 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar12;
      FUN_0c36d428(uVar12,0x2cb71868);
      uVar12 = *(uint *)(unaff_r7 + 4);
    }
    *unaff_r9 = uVar12;
    if (piRam2010a1ec == (int *)0x0) {
      piVar4 = (int *)0x2010a1ec;
      piVar14 = piVar4;
    }
    else {
      uVar3 = piRam2010a1ec[4];
      piVar14 = (int *)0x2010a1ec;
      bVar15 = uVar3 <= uVar12;
      piVar4 = piRam2010a1ec;
      if (bVar15) goto LAB_0c3c5882;
      while (piVar6 = (int *)*piVar4, piVar14 = piVar4, piVar6 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar6[4];
          bVar15 = uVar3 <= uVar12;
          piVar4 = piVar6;
          if (!bVar15) break;
LAB_0c3c5882:
          if (!bVar15 || uVar12 == uVar3) {
            if (*piVar14 != 0) goto LAB_0c3c56b6;
            goto LAB_0c3c589c;
          }
          piVar6 = (int *)piVar4[1];
          piVar14 = piVar4 + 1;
          if (piVar6 == (int *)0x0) {
            piVar14 = piVar4 + 1;
            goto LAB_0c3c589c;
          }
        }
      }
    }
LAB_0c3c589c:
    *(uint *)(unaff_r7 + 4) = uVar12;
    piVar6 = (int *)FUN_0c689664(0x14);
    iVar8 = *(int *)(unaff_r7 + 4);
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6[4] = iVar8;
    piVar6[2] = (int)piVar4;
    *piVar14 = (int)piVar6;
    piVar4 = piRam2010a1ec;
    piVar9 = (int *)*piRam2010a1e8;
    if (piVar9 != (int *)0x0) {
      piVar6 = (int *)*piVar14;
      piRam2010a1e8 = piVar9;
    }
    bVar15 = piRam2010a1ec == piVar6;
    if (bVar15) {
      piVar9 = (int *)0x1;
    }
    uVar7 = SUB41(piVar9,0);
    if (!bVar15) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar7;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar6[2];
        if ((char)piVar14[3] != '\0') break;
        piVar10 = (int *)piVar14[2];
        piVar9 = (int *)*piVar10;
        if (piVar14 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if (piVar6 != (int *)*piVar14) {
              piVar4 = (int *)piVar14[1];
              iVar8 = *piVar4;
              piVar14[1] = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar14;
                piVar10 = (int *)piVar14[2];
              }
              piVar4[2] = (int)piVar10;
              piVar6 = (int *)*piVar10;
              if (piVar14 == piVar6) {
                *piVar10 = (int)piVar4;
              }
              if (piVar14 != piVar6) {
                piVar10[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar14;
              piVar14[2] = (int)piVar4;
              piVar10 = (int *)piVar4[2];
              piVar14 = piVar4;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar11 = *piVar10;
            iVar8 = *(int *)(iVar11 + 4);
            *piVar10 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar10;
            }
            piVar4 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar4;
            piVar14 = (int *)*piVar4;
            if (piVar14 == piVar10) {
              *piVar4 = iVar11;
            }
            if (piVar14 != piVar10) {
              piVar4[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar4 = (int *)*piVar14;
          if (piVar6 == piVar4) {
            iVar8 = piVar4[1];
            *piVar14 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar14;
              piVar10 = (int *)piVar14[2];
            }
            piVar4[2] = (int)piVar10;
            piVar6 = (int *)*piVar10;
            if (piVar14 == piVar6) {
              *piVar10 = (int)piVar4;
            }
            if (piVar14 != piVar6) {
              piVar10[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar14;
            piVar14[2] = (int)piVar4;
            piVar10 = (int *)piVar4[2];
            piVar14 = piVar4;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          *(undefined1 *)(piVar10 + 3) = 0;
          piVar4 = (int *)piVar10[1];
          iVar8 = *piVar4;
          piVar10[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar4[2] = (int)puVar5;
          piVar14 = (int *)*puVar5;
          if (piVar14 == piVar10) {
            *puVar5 = piVar4;
          }
          if (piVar14 != piVar10) {
            puVar5[1] = piVar4;
          }
          *piVar4 = (int)piVar10;
          piVar10[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar6 = piVar10;
      } while (piVar4 != piVar10);
    }
    uVar12 = *unaff_r9;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c56b6:
  uVar3 = FUN_0c36d918(uVar12,5);
  uVar12 = (uint)bRam2010a140;
  cVar13 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar13 = '\x01';
  }
  *(float *)(unaff_r7 + 0x18) = (float)uVar3;
  *(float *)(unaff_r7 + 0x10) = (float)uVar12;
  uVar1 = uRam2010a138;
  *(char *)(unaff_r7 + 0x1c) = cVar13;
  *(undefined1 *)(unaff_r7 + 0xc) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
  FUN_0c6a75d4(*(undefined4 *)(unaff_r4 + 0x2c),*(undefined4 *)(unaff_r7 + 0xc),
               *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c6a767c(*(undefined4 *)(unaff_r4 + 0x2c),(undefined1)uRam2010a142);
  func_0x0c4c8980(unaff_r4 + 0x80,0,0x30);
  FUN_0c3c518c();
  FUN_0c67ddfc(uVar1);
  FUN_0c67ddfc((float)uVar12);
  FUN_0c130d20(6,0x2cb7bff0,0x2cb7bbbc,uVar2);
  return;
}


