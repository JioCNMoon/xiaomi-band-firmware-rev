// FUN_0c5c630c @ 0xc5c630c  (thumb)

void FUN_0c5c630c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  uint uVar18;
  
  if (uRam20104198 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      FUN_0c55d7f8(uVar4,0x2cc2f334);
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar5 = (int *)0x20104224;
      piVar14 = piVar5;
    }
    else {
      uVar3 = piRam20104224[4];
      piVar14 = (int *)0x20104224;
      bVar15 = uVar3 <= uVar4;
      piVar5 = piRam20104224;
      if (bVar15) goto LAB_0c5c641a;
      while (piVar6 = (int *)*piVar5, piVar14 = piVar5, piVar6 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar6[4];
          bVar15 = uVar3 <= uVar4;
          piVar5 = piVar6;
          if (!bVar15) break;
LAB_0c5c641a:
          if (!bVar15 || uVar4 == uVar3) {
            if (*piVar14 == 0) goto LAB_0c5c658c;
            goto LAB_0c5c6326;
          }
          piVar6 = (int *)piVar5[1];
          piVar14 = piVar5 + 1;
          if (piVar6 == (int *)0x0) {
            piVar14 = piVar5 + 1;
            goto LAB_0c5c658c;
          }
        }
      }
    }
LAB_0c5c658c:
    piVar6 = (int *)FUN_0c9c1e5c(0x14);
    piVar6[4] = uVar4;
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6[2] = (int)piVar5;
    *piVar14 = (int)piVar6;
    piVar5 = piRam20104224;
    piVar10 = (int *)*piRam20104220;
    if (piVar10 != (int *)0x0) {
      piVar6 = (int *)*piVar14;
      piRam20104220 = piVar10;
    }
    bVar15 = piRam20104224 == piVar6;
    if (bVar15) {
      piVar10 = (int *)0x1;
    }
    uVar2 = SUB41(piVar10,0);
    if (!bVar15) {
      uVar2 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar2;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar6[2];
        if ((char)piVar14[3] != '\0') break;
        piVar11 = (int *)piVar14[2];
        piVar10 = (int *)*piVar11;
        if (piVar14 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar14 != piVar6) {
              piVar5 = (int *)piVar14[1];
              iVar7 = *piVar5;
              piVar14[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar14;
                piVar11 = (int *)piVar14[2];
              }
              piVar5[2] = (int)piVar11;
              piVar6 = (int *)*piVar11;
              if (piVar14 == piVar6) {
                *piVar11 = (int)piVar5;
              }
              if (piVar14 != piVar6) {
                piVar11[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar14;
              piVar14[2] = (int)piVar5;
              piVar11 = (int *)piVar5[2];
              piVar14 = piVar5;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            iVar12 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar7 = *(int *)(iVar12 + 4);
            *piVar11 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar11;
            }
            piVar14 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar14;
            piVar5 = (int *)*piVar14;
            if (piVar5 == piVar11) {
              *piVar14 = iVar12;
            }
            if (piVar5 != piVar11) {
              piVar14[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar14 == piVar6) {
            iVar7 = piVar6[1];
            *piVar14 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar14;
              piVar11 = (int *)piVar14[2];
            }
            piVar6[2] = (int)piVar11;
            piVar5 = (int *)*piVar11;
            if (piVar14 == piVar5) {
              *piVar11 = (int)piVar6;
            }
            if (piVar14 != piVar5) {
              piVar11[1] = (int)piVar6;
            }
            piVar6[1] = (int)piVar14;
            piVar14[2] = (int)piVar6;
            piVar11 = (int *)piVar6[2];
            piVar14 = piVar6;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar5 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar7 = *piVar5;
          piVar11[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar11;
          }
          puVar8 = (undefined4 *)piVar11[2];
          piVar5[2] = (int)puVar8;
          piVar14 = (int *)*puVar8;
          if (piVar14 == piVar11) {
            *puVar8 = piVar5;
          }
          if (piVar14 != piVar11) {
            puVar8[1] = piVar5;
          }
          *piVar5 = (int)piVar11;
          piVar11[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar5 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar6 = piVar11;
      } while (piVar5 != piVar11);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5c6326:
  uVar2 = FUN_0c55e7d0(uRam20104198,4);
  uVar1 = uRam201041a4;
  uVar4 = (uint)bRam201041ac;
  if (uRam20104198 == 0) {
    uVar3 = FUN_0c9c1e5c(0x98);
    if (uVar3 != 0) {
      FUN_0c55d7f8(uVar3,0x2cc2f334);
    }
    uRam20104198 = uVar3;
    if (piRam20104224 == (int *)0x0) {
      piVar5 = (int *)0x20104224;
      piVar14 = piVar5;
    }
    else {
      uVar13 = piRam20104224[4];
      piVar14 = (int *)0x20104224;
      bVar15 = uVar13 <= uVar3;
      piVar5 = piRam20104224;
      if (bVar15) goto LAB_0c5c6468;
      while (piVar6 = (int *)*piVar5, piVar14 = piVar5, piVar6 != (int *)0x0) {
        while( true ) {
          uVar13 = piVar6[4];
          bVar15 = uVar13 <= uVar3;
          piVar5 = piVar6;
          if (!bVar15) break;
LAB_0c5c6468:
          if (!bVar15 || uVar3 == uVar13) {
            if (*piVar14 == 0) goto LAB_0c5c6482;
            goto LAB_0c5c6348;
          }
          piVar6 = (int *)piVar5[1];
          piVar14 = piVar5 + 1;
          if (piVar6 == (int *)0x0) {
            piVar14 = piVar5 + 1;
            goto LAB_0c5c6482;
          }
        }
      }
    }
LAB_0c5c6482:
    piVar6 = (int *)FUN_0c9c1e5c(0x14);
    piVar6[2] = (int)piVar5;
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6[4] = uVar3;
    *piVar14 = (int)piVar6;
    piVar5 = piRam20104224;
    piVar10 = (int *)*piRam20104220;
    if (piVar10 != (int *)0x0) {
      piVar6 = (int *)*piVar14;
      piRam20104220 = piVar10;
    }
    bVar15 = piRam20104224 == piVar6;
    if (bVar15) {
      piVar10 = (int *)0x1;
    }
    uVar9 = SUB41(piVar10,0);
    if (!bVar15) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar9;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar6[2];
        if ((char)piVar14[3] != '\0') break;
        piVar11 = (int *)piVar14[2];
        piVar10 = (int *)*piVar11;
        if (piVar14 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar14 != piVar6) {
              piVar5 = (int *)piVar14[1];
              iVar7 = *piVar5;
              piVar14[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar14;
                piVar11 = (int *)piVar14[2];
              }
              piVar5[2] = (int)piVar11;
              piVar6 = (int *)*piVar11;
              if (piVar14 == piVar6) {
                *piVar11 = (int)piVar5;
              }
              if (piVar14 != piVar6) {
                piVar11[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar14;
              piVar14[2] = (int)piVar5;
              piVar11 = (int *)piVar5[2];
              piVar14 = piVar5;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar12 = *piVar11;
            iVar7 = *(int *)(iVar12 + 4);
            *piVar11 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar11;
            }
            piVar5 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar5;
            piVar14 = (int *)*piVar5;
            if (piVar14 == piVar11) {
              *piVar5 = iVar12;
            }
            if (piVar14 != piVar11) {
              piVar5[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar14 == piVar6) {
            iVar7 = piVar6[1];
            *piVar14 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar14;
              piVar11 = (int *)piVar14[2];
            }
            piVar6[2] = (int)piVar11;
            piVar5 = (int *)*piVar11;
            if (piVar14 == piVar5) {
              *piVar11 = (int)piVar6;
            }
            if (piVar14 != piVar5) {
              piVar11[1] = (int)piVar6;
            }
            piVar6[1] = (int)piVar14;
            piVar14[2] = (int)piVar6;
            piVar11 = (int *)piVar6[2];
            piVar14 = piVar6;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          *(undefined1 *)(piVar11 + 3) = 0;
          piVar5 = (int *)piVar11[1];
          iVar7 = *piVar5;
          piVar11[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar11;
          }
          puVar8 = (undefined4 *)piVar11[2];
          piVar5[2] = (int)puVar8;
          piVar14 = (int *)*puVar8;
          if (piVar14 == piVar11) {
            *puVar8 = piVar5;
          }
          if (piVar14 != piVar11) {
            puVar8[1] = piVar5;
          }
          *piVar5 = (int)piVar11;
          piVar11[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar5 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar6 = piVar11;
      } while (piVar5 != piVar11);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5c6348:
  uVar3 = FUN_0c55e7d0(uRam20104198,5);
  uVar13 = (uint)bRam201041ad;
  if (uVar13 != 0) {
    uVar13 = 1;
  }
  uVar18 = uVar13;
  FUN_0caf472c(*param_1,uVar2,(float)uVar4,uVar1,(float)uVar3,uVar13);
  FUN_0caf47d4(*param_1,uRam201041ae);
  FUN_0caf471c(*param_1,5);
  uVar16 = FUN_0ca9d35c(uVar1);
  uVar17 = FUN_0ca9d35c((float)uVar4);
  FUN_0ca4ef40(6,0,0x2cc3a968,0x2cc3a758,uVar2,uVar18,uVar17,uVar16,uVar13);
  return;
}


