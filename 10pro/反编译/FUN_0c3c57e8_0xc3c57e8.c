// FUN_0c3c57e8 @ 0xc3c57e8  (thumb)

void FUN_0c3c57e8(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  undefined1 uVar9;
  int *in_r3;
  int iVar10;
  int *piVar11;
  int iVar12;
  int unaff_r4;
  int *unaff_r5;
  int *piVar13;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  char cVar14;
  uint *unaff_r9;
  int *unaff_r10;
  bool bVar15;
  
  while (in_r3 != (int *)0x0) {
    while (unaff_r5 = in_r3, unaff_r6 < (uint)unaff_r5[4]) {
      in_r3 = (int *)*unaff_r5;
      unaff_r8 = unaff_r5;
      if ((int *)*unaff_r5 == (int *)0x0) goto LAB_0c3c5aae;
    }
    if (unaff_r6 <= (uint)unaff_r5[4]) {
      if (*unaff_r8 != 0) goto LAB_0c3c568e;
      goto LAB_0c3c5aae;
    }
    unaff_r8 = unaff_r5 + 1;
    in_r3 = (int *)unaff_r5[1];
  }
  unaff_r8 = unaff_r5 + 1;
LAB_0c3c5aae:
  piVar4 = (int *)FUN_0c689664(0x14);
  piVar4[4] = unaff_r6;
  *piVar4 = 0;
  piVar4[1] = 0;
  piVar4[2] = (int)unaff_r5;
  *unaff_r8 = (int)piVar4;
  iVar10 = *(int *)*unaff_r10;
  if (iVar10 != 0) {
    *unaff_r10 = iVar10;
    piVar4 = (int *)*unaff_r8;
  }
  piVar13 = (int *)unaff_r10[1];
  bVar15 = piVar13 == piVar4;
  if (bVar15) {
    iVar10 = 1;
  }
  uVar2 = (undefined1)iVar10;
  if (!bVar15) {
    uVar2 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar2;
  if (!bVar15) {
    do {
      piVar8 = (int *)piVar4[2];
      if ((char)piVar8[3] != '\0') break;
      piVar11 = (int *)piVar8[2];
      piVar5 = (int *)*piVar11;
      if (piVar8 == piVar5) {
        piVar5 = (int *)piVar11[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar8 != piVar4) {
            piVar4 = (int *)piVar8[1];
            iVar10 = *piVar4;
            piVar8[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar8;
              piVar11 = (int *)piVar8[2];
            }
            piVar4[2] = (int)piVar11;
            piVar13 = (int *)*piVar11;
            if (piVar8 == piVar13) {
              *piVar11 = (int)piVar4;
            }
            if (piVar8 != piVar13) {
              piVar11[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar8;
            piVar8[2] = (int)piVar4;
            piVar11 = (int *)piVar4[2];
            piVar8 = piVar4;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          iVar12 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar10 = *(int *)(iVar12 + 4);
          *piVar11 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          piVar13 = (int *)piVar11[2];
          *(int **)(iVar12 + 8) = piVar13;
          piVar4 = (int *)*piVar13;
          if (piVar4 == piVar11) {
            *piVar13 = iVar12;
          }
          if (piVar4 != piVar11) {
            piVar13[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar11;
          piVar11[2] = iVar12;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        if ((int *)*piVar8 == piVar4) {
          iVar10 = piVar4[1];
          *piVar8 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar8;
            piVar11 = (int *)piVar8[2];
          }
          piVar4[2] = (int)piVar11;
          piVar13 = (int *)*piVar11;
          if (piVar8 == piVar13) {
            *piVar11 = (int)piVar4;
          }
          if (piVar8 != piVar13) {
            piVar11[1] = (int)piVar4;
          }
          piVar4[1] = (int)piVar8;
          piVar8[2] = (int)piVar4;
          piVar11 = (int *)piVar4[2];
          piVar8 = piVar4;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar4 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar10 = *piVar4;
        piVar11[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar11;
        }
        puVar6 = (undefined4 *)piVar11[2];
        piVar4[2] = (int)puVar6;
        piVar13 = (int *)*puVar6;
        if (piVar13 == piVar11) {
          *puVar6 = piVar4;
        }
        if (piVar13 != piVar11) {
          puVar6[1] = piVar4;
        }
        *piVar4 = (int)piVar11;
        piVar11[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar8 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar13 == piVar11;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar4 = piVar11;
    } while (piVar13 != piVar11);
  }
  unaff_r6 = *unaff_r9;
  unaff_r10[2] = unaff_r10[2] + 1;
LAB_0c3c568e:
  uVar2 = FUN_0c36d918(unaff_r6,4);
  uVar7 = *unaff_r9;
  if (uVar7 == 0) {
    uVar7 = FUN_0c689664(0x6c);
    if (uVar7 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar7;
      FUN_0c36d428(uVar7,0x2cb71868);
      uVar7 = *(uint *)(unaff_r7 + 4);
    }
    *unaff_r9 = uVar7;
    if (piRam2010a1ec == (int *)0x0) {
      piVar4 = (int *)0x2010a1ec;
      piVar13 = piVar4;
    }
    else {
      uVar3 = piRam2010a1ec[4];
      piVar13 = (int *)0x2010a1ec;
      bVar15 = uVar3 <= uVar7;
      piVar4 = piRam2010a1ec;
      if (bVar15) goto LAB_0c3c5834;
      while (piVar8 = (int *)*piVar4, piVar13 = piVar4, piVar8 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar8[4];
          bVar15 = uVar3 <= uVar7;
          piVar4 = piVar8;
          if (!bVar15) break;
LAB_0c3c5834:
          if (!bVar15 || uVar7 == uVar3) {
            if (*piVar13 != 0) goto LAB_0c3c56a2;
            goto LAB_0c3c59b4;
          }
          piVar8 = (int *)piVar4[1];
          piVar13 = piVar4 + 1;
          if (piVar8 == (int *)0x0) {
            piVar13 = piVar4 + 1;
            goto LAB_0c3c59b4;
          }
        }
      }
    }
LAB_0c3c59b4:
    *(uint *)(unaff_r7 + 4) = uVar7;
    piVar8 = (int *)FUN_0c689664(0x14);
    iVar10 = *(int *)(unaff_r7 + 4);
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[4] = iVar10;
    piVar8[2] = (int)piVar4;
    *piVar13 = (int)piVar8;
    piVar4 = piRam2010a1ec;
    piVar5 = (int *)*piRam2010a1e8;
    if (piVar5 != (int *)0x0) {
      piVar8 = (int *)*piVar13;
      piRam2010a1e8 = piVar5;
    }
    bVar15 = piRam2010a1ec == piVar8;
    if (bVar15) {
      piVar5 = (int *)0x1;
    }
    uVar9 = SUB41(piVar5,0);
    if (!bVar15) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar9;
    if (!bVar15) {
      do {
        piVar13 = (int *)piVar8[2];
        if ((char)piVar13[3] != '\0') break;
        piVar11 = (int *)piVar13[2];
        piVar5 = (int *)*piVar11;
        if (piVar13 == piVar5) {
          piVar5 = (int *)piVar11[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            if ((int *)*piVar13 != piVar8) {
              piVar4 = (int *)piVar13[1];
              iVar10 = *piVar4;
              piVar13[1] = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar13;
                piVar11 = (int *)piVar13[2];
              }
              piVar4[2] = (int)piVar11;
              piVar8 = (int *)*piVar11;
              if (piVar13 == piVar8) {
                *piVar11 = (int)piVar4;
              }
              if (piVar13 != piVar8) {
                piVar11[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar13;
              piVar13[2] = (int)piVar4;
              piVar11 = (int *)piVar4[2];
              piVar13 = piVar4;
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            iVar12 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar10 = *(int *)(iVar12 + 4);
            *piVar11 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar11;
            }
            piVar4 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar4;
            piVar13 = (int *)*piVar4;
            if (piVar13 == piVar11) {
              *piVar4 = iVar12;
            }
            if (piVar13 != piVar11) {
              piVar4[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar13 == piVar8) {
            iVar10 = piVar8[1];
            *piVar13 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar13;
              piVar11 = (int *)piVar13[2];
            }
            piVar8[2] = (int)piVar11;
            piVar4 = (int *)*piVar11;
            if (piVar13 == piVar4) {
              *piVar11 = (int)piVar8;
            }
            if (piVar13 != piVar4) {
              piVar11[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar13;
            piVar13[2] = (int)piVar8;
            piVar11 = (int *)piVar8[2];
            piVar13 = piVar8;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          piVar4 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar10 = *piVar4;
          piVar11[1] = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar4[2] = (int)puVar6;
          piVar13 = (int *)*puVar6;
          if (piVar13 == piVar11) {
            *puVar6 = piVar4;
          }
          if (piVar13 != piVar11) {
            puVar6[1] = piVar4;
          }
          *piVar4 = (int)piVar11;
          piVar11[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar4 == piVar11;
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar8 = piVar11;
      } while (piVar4 != piVar11);
    }
    uVar7 = *unaff_r9;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c56a2:
  FUN_0c36d918(uVar7,6);
  uVar7 = *unaff_r9;
  if (uVar7 == 0) {
    uVar7 = FUN_0c689664(0x6c);
    if (uVar7 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar7;
      FUN_0c36d428(uVar7,0x2cb71868);
      uVar7 = *(uint *)(unaff_r7 + 4);
    }
    *unaff_r9 = uVar7;
    if (piRam2010a1ec == (int *)0x0) {
      piVar4 = (int *)0x2010a1ec;
      piVar13 = piVar4;
    }
    else {
      uVar3 = piRam2010a1ec[4];
      piVar13 = (int *)0x2010a1ec;
      bVar15 = uVar3 <= uVar7;
      piVar4 = piRam2010a1ec;
      if (bVar15) goto LAB_0c3c5882;
      while (piVar8 = (int *)*piVar4, piVar13 = piVar4, piVar8 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar8[4];
          bVar15 = uVar3 <= uVar7;
          piVar4 = piVar8;
          if (!bVar15) break;
LAB_0c3c5882:
          if (!bVar15 || uVar7 == uVar3) {
            if (*piVar13 != 0) goto LAB_0c3c56b6;
            goto LAB_0c3c589c;
          }
          piVar8 = (int *)piVar4[1];
          piVar13 = piVar4 + 1;
          if (piVar8 == (int *)0x0) {
            piVar13 = piVar4 + 1;
            goto LAB_0c3c589c;
          }
        }
      }
    }
LAB_0c3c589c:
    *(uint *)(unaff_r7 + 4) = uVar7;
    piVar8 = (int *)FUN_0c689664(0x14);
    iVar10 = *(int *)(unaff_r7 + 4);
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[4] = iVar10;
    piVar8[2] = (int)piVar4;
    *piVar13 = (int)piVar8;
    piVar4 = piRam2010a1ec;
    piVar5 = (int *)*piRam2010a1e8;
    if (piVar5 != (int *)0x0) {
      piVar8 = (int *)*piVar13;
      piRam2010a1e8 = piVar5;
    }
    bVar15 = piRam2010a1ec == piVar8;
    if (bVar15) {
      piVar5 = (int *)0x1;
    }
    uVar9 = SUB41(piVar5,0);
    if (!bVar15) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar9;
    if (!bVar15) {
      do {
        piVar13 = (int *)piVar8[2];
        if ((char)piVar13[3] != '\0') break;
        piVar11 = (int *)piVar13[2];
        piVar5 = (int *)*piVar11;
        if (piVar13 == piVar5) {
          piVar5 = (int *)piVar11[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            if (piVar8 != (int *)*piVar13) {
              piVar4 = (int *)piVar13[1];
              iVar10 = *piVar4;
              piVar13[1] = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar13;
                piVar11 = (int *)piVar13[2];
              }
              piVar4[2] = (int)piVar11;
              piVar8 = (int *)*piVar11;
              if (piVar13 == piVar8) {
                *piVar11 = (int)piVar4;
              }
              if (piVar13 != piVar8) {
                piVar11[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar13;
              piVar13[2] = (int)piVar4;
              piVar11 = (int *)piVar4[2];
              piVar13 = piVar4;
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar12 = *piVar11;
            iVar10 = *(int *)(iVar12 + 4);
            *piVar11 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar11;
            }
            piVar4 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar4;
            piVar13 = (int *)*piVar4;
            if (piVar13 == piVar11) {
              *piVar4 = iVar12;
            }
            if (piVar13 != piVar11) {
              piVar4[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          piVar4 = (int *)*piVar13;
          if (piVar8 == piVar4) {
            iVar10 = piVar4[1];
            *piVar13 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar13;
              piVar11 = (int *)piVar13[2];
            }
            piVar4[2] = (int)piVar11;
            piVar8 = (int *)*piVar11;
            if (piVar13 == piVar8) {
              *piVar11 = (int)piVar4;
            }
            if (piVar13 != piVar8) {
              piVar11[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar13;
            piVar13[2] = (int)piVar4;
            piVar11 = (int *)piVar4[2];
            piVar13 = piVar4;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          *(undefined1 *)(piVar11 + 3) = 0;
          piVar4 = (int *)piVar11[1];
          iVar10 = *piVar4;
          piVar11[1] = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar4[2] = (int)puVar6;
          piVar13 = (int *)*puVar6;
          if (piVar13 == piVar11) {
            *puVar6 = piVar4;
          }
          if (piVar13 != piVar11) {
            puVar6[1] = piVar4;
          }
          *piVar4 = (int)piVar11;
          piVar11[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar4 == piVar11;
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar8 = piVar11;
      } while (piVar4 != piVar11);
    }
    uVar7 = *unaff_r9;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c56b6:
  uVar3 = FUN_0c36d918(uVar7,5);
  uVar7 = (uint)bRam2010a140;
  cVar14 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar14 = '\x01';
  }
  *(float *)(unaff_r7 + 0x18) = (float)uVar3;
  *(float *)(unaff_r7 + 0x10) = (float)uVar7;
  uVar1 = uRam2010a138;
  *(char *)(unaff_r7 + 0x1c) = cVar14;
  *(undefined1 *)(unaff_r7 + 0xc) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
  FUN_0c6a75d4(*(undefined4 *)(unaff_r4 + 0x2c),*(undefined4 *)(unaff_r7 + 0xc),
               *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c6a767c(*(undefined4 *)(unaff_r4 + 0x2c),(undefined1)uRam2010a142);
  func_0x0c4c8980(unaff_r4 + 0x80,0,0x30);
  FUN_0c3c518c();
  FUN_0c67ddfc(uVar1);
  FUN_0c67ddfc((float)uVar7);
  FUN_0c130d20(6,0x2cb7bff0,0x2cb7bbbc,uVar2);
  return;
}


