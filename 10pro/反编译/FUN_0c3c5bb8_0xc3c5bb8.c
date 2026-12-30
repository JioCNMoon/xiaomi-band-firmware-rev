// FUN_0c3c5bb8 @ 0xc3c5bb8  (thumb)

void FUN_0c3c5bb8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined1 uVar9;
  int *piVar10;
  int iVar11;
  int unaff_r4;
  int *piVar12;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  char cVar13;
  uint *unaff_r9;
  int *unaff_r10;
  bool bVar14;
  
  *(undefined4 *)(unaff_r7 + 4) = param_3;
  piVar3 = (int *)FUN_0c689664(0x14);
  iVar6 = *(int *)(unaff_r7 + 4);
  *piVar3 = 0;
  piVar3[1] = 0;
  piVar3[4] = iVar6;
  piVar3[2] = unaff_r5;
  *unaff_r8 = piVar3;
  iVar6 = *(int *)*unaff_r10;
  if (iVar6 != 0) {
    *unaff_r10 = iVar6;
    piVar3 = (int *)*unaff_r8;
  }
  piVar12 = (int *)unaff_r10[1];
  bVar14 = piVar12 == piVar3;
  if (bVar14) {
    iVar6 = 1;
  }
  uVar9 = (undefined1)iVar6;
  if (!bVar14) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar9;
  if (!bVar14) {
    do {
      piVar7 = (int *)piVar3[2];
      if ((char)piVar7[3] != '\0') break;
      piVar10 = (int *)piVar7[2];
      piVar4 = (int *)*piVar10;
      if (piVar7 == piVar4) {
        piVar4 = (int *)piVar10[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar7 != piVar3) {
            piVar3 = (int *)piVar7[1];
            iVar6 = *piVar3;
            piVar7[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar7;
              piVar10 = (int *)piVar7[2];
            }
            piVar3[2] = (int)piVar10;
            piVar12 = (int *)*piVar10;
            if (piVar7 == piVar12) {
              *piVar10 = (int)piVar3;
            }
            if (piVar7 != piVar12) {
              piVar10[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar7;
            piVar7[2] = (int)piVar3;
            piVar10 = (int *)piVar3[2];
            piVar7 = piVar3;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar11 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar6 = *(int *)(iVar11 + 4);
          *piVar10 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar10;
          }
          piVar3 = (int *)piVar10[2];
          *(int **)(iVar11 + 8) = piVar3;
          piVar12 = (int *)*piVar3;
          if (piVar12 == piVar10) {
            *piVar3 = iVar11;
          }
          if (piVar12 != piVar10) {
            piVar3[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar10;
          piVar10[2] = iVar11;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar7 == piVar3) {
          iVar6 = piVar3[1];
          *piVar7 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
            piVar10 = (int *)piVar7[2];
          }
          piVar3[2] = (int)piVar10;
          piVar12 = (int *)*piVar10;
          if (piVar7 == piVar12) {
            *piVar10 = (int)piVar3;
          }
          if (piVar7 != piVar12) {
            piVar10[1] = (int)piVar3;
          }
          piVar3[1] = (int)piVar7;
          piVar7[2] = (int)piVar3;
          piVar10 = (int *)piVar3[2];
          piVar7 = piVar3;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar3 = (int *)piVar10[1];
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar6 = *piVar3;
        piVar10[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar10;
        }
        puVar5 = (undefined4 *)piVar10[2];
        piVar3[2] = (int)puVar5;
        piVar12 = (int *)*puVar5;
        if (piVar12 == piVar10) {
          *puVar5 = piVar3;
        }
        if (piVar12 != piVar10) {
          puVar5[1] = piVar3;
        }
        *piVar3 = (int)piVar10;
        piVar10[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar12 == piVar10;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar3 = piVar10;
    } while (piVar12 != piVar10);
  }
  uVar8 = *unaff_r9;
  unaff_r10[2] = unaff_r10[2] + 1;
  FUN_0c36d918(uVar8,6);
  uVar8 = *unaff_r9;
  if (uVar8 == 0) {
    uVar8 = FUN_0c689664(0x6c);
    if (uVar8 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar8;
      FUN_0c36d428(uVar8,0x2cb71868);
      uVar8 = *(uint *)(unaff_r7 + 4);
    }
    *unaff_r9 = uVar8;
    if (piRam2010a1ec == (int *)0x0) {
      piVar3 = (int *)0x2010a1ec;
      piVar12 = piVar3;
    }
    else {
      uVar2 = piRam2010a1ec[4];
      piVar12 = (int *)0x2010a1ec;
      bVar14 = uVar2 <= uVar8;
      piVar3 = piRam2010a1ec;
      if (bVar14) goto LAB_0c3c5882;
      while (piVar7 = (int *)*piVar3, piVar12 = piVar3, piVar7 != (int *)0x0) {
        while( true ) {
          uVar2 = piVar7[4];
          bVar14 = uVar2 <= uVar8;
          piVar3 = piVar7;
          if (!bVar14) break;
LAB_0c3c5882:
          if (!bVar14 || uVar8 == uVar2) {
            if (*piVar12 != 0) goto LAB_0c3c56b6;
            goto LAB_0c3c589c;
          }
          piVar7 = (int *)piVar3[1];
          piVar12 = piVar3 + 1;
          if (piVar7 == (int *)0x0) {
            piVar12 = piVar3 + 1;
            goto LAB_0c3c589c;
          }
        }
      }
    }
LAB_0c3c589c:
    *(uint *)(unaff_r7 + 4) = uVar8;
    piVar7 = (int *)FUN_0c689664(0x14);
    iVar6 = *(int *)(unaff_r7 + 4);
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[4] = iVar6;
    piVar7[2] = (int)piVar3;
    *piVar12 = (int)piVar7;
    piVar3 = piRam2010a1ec;
    piVar4 = (int *)*piRam2010a1e8;
    if (piVar4 != (int *)0x0) {
      piVar7 = (int *)*piVar12;
      piRam2010a1e8 = piVar4;
    }
    bVar14 = piRam2010a1ec == piVar7;
    if (bVar14) {
      piVar4 = (int *)0x1;
    }
    uVar9 = SUB41(piVar4,0);
    if (!bVar14) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar9;
    if (!bVar14) {
      do {
        piVar12 = (int *)piVar7[2];
        if ((char)piVar12[3] != '\0') break;
        piVar10 = (int *)piVar12[2];
        piVar4 = (int *)*piVar10;
        if (piVar12 == piVar4) {
          piVar4 = (int *)piVar10[1];
          if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
            if (piVar7 != (int *)*piVar12) {
              piVar3 = (int *)piVar12[1];
              iVar6 = *piVar3;
              piVar12[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar12;
                piVar10 = (int *)piVar12[2];
              }
              piVar3[2] = (int)piVar10;
              piVar7 = (int *)*piVar10;
              if (piVar12 == piVar7) {
                *piVar10 = (int)piVar3;
              }
              if (piVar12 != piVar7) {
                piVar10[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar12;
              piVar12[2] = (int)piVar3;
              piVar10 = (int *)piVar3[2];
              piVar12 = piVar3;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar11 = *piVar10;
            iVar6 = *(int *)(iVar11 + 4);
            *piVar10 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar10;
            }
            piVar3 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar3;
            piVar12 = (int *)*piVar3;
            if (piVar12 == piVar10) {
              *piVar3 = iVar11;
            }
            if (piVar12 != piVar10) {
              piVar3[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          piVar3 = (int *)*piVar12;
          if (piVar7 == piVar3) {
            iVar6 = piVar3[1];
            *piVar12 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar12;
              piVar10 = (int *)piVar12[2];
            }
            piVar3[2] = (int)piVar10;
            piVar7 = (int *)*piVar10;
            if (piVar12 == piVar7) {
              *piVar10 = (int)piVar3;
            }
            if (piVar12 != piVar7) {
              piVar10[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar12;
            piVar12[2] = (int)piVar3;
            piVar10 = (int *)piVar3[2];
            piVar12 = piVar3;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          *(undefined1 *)(piVar10 + 3) = 0;
          piVar3 = (int *)piVar10[1];
          iVar6 = *piVar3;
          piVar10[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar3[2] = (int)puVar5;
          piVar12 = (int *)*puVar5;
          if (piVar12 == piVar10) {
            *puVar5 = piVar3;
          }
          if (piVar12 != piVar10) {
            puVar5[1] = piVar3;
          }
          *piVar3 = (int)piVar10;
          piVar10[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar3 == piVar10;
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar7 = piVar10;
      } while (piVar3 != piVar10);
    }
    uVar8 = *unaff_r9;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c56b6:
  uVar2 = FUN_0c36d918(uVar8,5);
  uVar8 = (uint)bRam2010a140;
  cVar13 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar13 = '\x01';
  }
  *(float *)(unaff_r7 + 0x18) = (float)uVar2;
  *(float *)(unaff_r7 + 0x10) = (float)uVar8;
  uVar1 = uRam2010a138;
  *(char *)(unaff_r7 + 0x1c) = cVar13;
  *(undefined1 *)(unaff_r7 + 0xc) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
  FUN_0c6a75d4(*(undefined4 *)(unaff_r4 + 0x2c),*(undefined4 *)(unaff_r7 + 0xc),
               *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c6a767c(*(undefined4 *)(unaff_r4 + 0x2c),(undefined1)uRam2010a142);
  func_0x0c4c8980(unaff_r4 + 0x80,0,0x30);
  FUN_0c3c518c();
  FUN_0c67ddfc(uVar1);
  FUN_0c67ddfc((float)uVar8);
  FUN_0c130d20(6,0x2cb7bff0,0x2cb7bbbc,unaff_r6);
  return;
}


