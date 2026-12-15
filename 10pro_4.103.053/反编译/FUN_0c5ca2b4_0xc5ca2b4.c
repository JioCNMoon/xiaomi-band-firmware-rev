// FUN_0c5ca2b4 @ 0xc5ca2b4  (thumb)

void FUN_0c5ca2b4(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  char cStack_38;
  undefined1 uStack_37;
  undefined2 uStack_36;
  float fStack_34;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined2 uStack_2a;
  
  if (uRam20104198 == 0) {
    uVar2 = FUN_0c9c1e5c(0x98);
    if (uVar2 != 0) {
      FUN_0c55d7f8(uVar2,0x2cc2f334);
    }
    uRam20104198 = uVar2;
    if (piRam20104224 == (int *)0x0) {
      piVar3 = (int *)0x20104224;
      piVar12 = piVar3;
    }
    else {
      uVar7 = piRam20104224[4];
      piVar12 = (int *)0x20104224;
      bVar13 = uVar7 <= uVar2;
      piVar3 = piRam20104224;
      if (bVar13) goto LAB_0c5ca3a6;
      while (piVar8 = (int *)*piVar3, piVar12 = piVar3, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar13 = uVar7 <= uVar2;
          piVar3 = piVar8;
          if (!bVar13) break;
LAB_0c5ca3a6:
          if (!bVar13 || uVar2 == uVar7) {
            if (*piVar12 == 0) goto LAB_0c5ca4fa;
            goto LAB_0c5ca2ca;
          }
          piVar8 = (int *)piVar3[1];
          piVar12 = piVar3 + 1;
          if (piVar8 == (int *)0x0) {
            piVar12 = piVar3 + 1;
            goto LAB_0c5ca4fa;
          }
        }
      }
    }
LAB_0c5ca4fa:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    piVar8[4] = uVar2;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar3;
    *piVar12 = (int)piVar8;
    piVar3 = piRam20104224;
    piVar9 = (int *)*piRam20104220;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar12;
      piRam20104220 = piVar9;
    }
    bVar13 = piRam20104224 == piVar8;
    if (bVar13) {
      piVar9 = (int *)0x1;
    }
    uVar1 = SUB41(piVar9,0);
    if (!bVar13) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar1;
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
              piVar3 = (int *)piVar12[1];
              iVar4 = *piVar3;
              piVar12[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar12;
                piVar10 = (int *)piVar12[2];
              }
              piVar3[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar12 == piVar8) {
                *piVar10 = (int)piVar3;
              }
              if (piVar12 != piVar8) {
                piVar10[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar12;
              piVar12[2] = (int)piVar3;
              piVar10 = (int *)piVar3[2];
              piVar12 = piVar3;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar4 = *(int *)(iVar11 + 4);
            *piVar10 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar10;
            }
            piVar12 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar12;
            piVar3 = (int *)*piVar12;
            if (piVar3 == piVar10) {
              *piVar12 = iVar11;
            }
            if (piVar3 != piVar10) {
              piVar12[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar12 == piVar8) {
            iVar4 = piVar8[1];
            *piVar12 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
              piVar10 = (int *)piVar12[2];
            }
            piVar8[2] = (int)piVar10;
            piVar3 = (int *)*piVar10;
            if (piVar12 == piVar3) {
              *piVar10 = (int)piVar8;
            }
            if (piVar12 != piVar3) {
              piVar10[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar12;
            piVar12[2] = (int)piVar8;
            piVar10 = (int *)piVar8[2];
            piVar12 = piVar8;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar3 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar4 = *piVar3;
          piVar10[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar10;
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
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar3 != piVar10);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5ca2ca:
  uVar1 = FUN_0c55e7d0(uRam20104198,4);
  if (uRam20104198 == 0) {
    uVar2 = FUN_0c9c1e5c(0x98);
    if (uVar2 != 0) {
      FUN_0c55d7f8(uVar2,0x2cc2f334);
    }
    uRam20104198 = uVar2;
    if (piRam20104224 == (int *)0x0) {
      piVar3 = (int *)0x20104224;
      piVar12 = piVar3;
    }
    else {
      uVar7 = piRam20104224[4];
      piVar12 = (int *)0x20104224;
      bVar13 = uVar7 <= uVar2;
      piVar3 = piRam20104224;
      if (bVar13) goto LAB_0c5ca3f0;
      while (piVar8 = (int *)*piVar3, piVar12 = piVar3, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar13 = uVar7 <= uVar2;
          piVar3 = piVar8;
          if (!bVar13) break;
LAB_0c5ca3f0:
          if (!bVar13 || uVar2 == uVar7) {
            if (*piVar12 == 0) goto LAB_0c5ca40a;
            goto LAB_0c5ca2dc;
          }
          piVar8 = (int *)piVar3[1];
          piVar12 = piVar3 + 1;
          if (piVar8 == (int *)0x0) {
            piVar12 = piVar3 + 1;
            goto LAB_0c5ca40a;
          }
        }
      }
    }
LAB_0c5ca40a:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    piVar8[4] = uVar2;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar3;
    *piVar12 = (int)piVar8;
    piVar3 = piRam20104224;
    piVar9 = (int *)*piRam20104220;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar12;
      piRam20104220 = piVar9;
    }
    bVar13 = piRam20104224 == piVar8;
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
              piVar3 = (int *)piVar12[1];
              iVar4 = *piVar3;
              piVar12[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar12;
                piVar10 = (int *)piVar12[2];
              }
              piVar3[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar12 == piVar8) {
                *piVar10 = (int)piVar3;
              }
              if (piVar12 != piVar8) {
                piVar10[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar12;
              piVar12[2] = (int)piVar3;
              piVar10 = (int *)piVar3[2];
              piVar12 = piVar3;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar4 = *(int *)(iVar11 + 4);
            *piVar10 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar10;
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
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar3 = (int *)*piVar12;
          if (piVar8 == piVar3) {
            iVar4 = piVar3[1];
            *piVar12 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
              piVar10 = (int *)piVar12[2];
            }
            piVar3[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar12 == piVar8) {
              *piVar10 = (int)piVar3;
            }
            if (piVar12 != piVar8) {
              piVar10[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar12;
            piVar12[2] = (int)piVar3;
            piVar10 = (int *)piVar3[2];
            piVar12 = piVar3;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar3 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar4 = *piVar3;
          piVar10[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar10;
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
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar3 != piVar10);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5ca2dc:
  uVar2 = FUN_0c55e7d0(uRam20104198,6);
  if (uVar2 < 0x1e) {
    uVar2 = 0x3c;
  }
  fStack_34 = (float)bRam201041ac;
  cStack_38 = cRam201041ad;
  if (cRam201041ad != '\0') {
    cStack_38 = '\x01';
  }
  uStack_2b = 0;
  uStack_36 = 0;
  uStack_2a = 0;
  uStack_30 = (undefined2)uRam201041a4;
  uStack_2e = (undefined2)((uint)uRam201041a4 >> 0x10);
  uStack_2c = (undefined1)uVar2;
  uStack_37 = uVar1;
  if (*(int *)(param_1 + 0x28) != 0) {
    func_0x0c596800(*(int *)(param_1 + 0x28),&cStack_38);
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x0c596800(*(int *)(param_1 + 0x2c),&cStack_38);
  }
  FUN_0ca9d35c(CONCAT22(uStack_2e,uStack_30));
  FUN_0ca9d35c(fStack_34);
  FUN_0ca4ef40(6,0,0x2cc3b3bc,0x2cc3b160,uStack_37);
  return;
}


