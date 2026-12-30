// FUN_0c3cfea0 @ 0xc3cfea0  (thumb)

void FUN_0c3cfea0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  bool bVar13;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  demostrate(param_1,0x2cd112c4,0,0);
  demostrate(param_1,0x2ccdb8d0,0,0);
  demostrate(param_1,0x2cd112ec,0,0);
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_38 = 1;
  iStack_40 = 0;
  uStack_30 = 0;
  iStack_3c = 0;
  uStack_34 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  iVar12 = iStack_2c +
           ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
            (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
           (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar2 = iStack_28 / 1000;
  iStack_40 = uStack_30 * 1000000 + uVar2;
  iStack_3c = iStack_2c +
              (((iVar12 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar12) -
              (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
              (uint)CARRY4(uStack_30 * 999999,uStack_30) +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar2);
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x20),&iStack_40,uRam2cd11328);
  if (uRam2010a12c == 0) {
    uVar2 = FUN_0c689664(0x6c);
    if (uVar2 != 0) {
      FUN_0c36d428(uVar2,0x2cb71868);
    }
    uRam2010a12c = uVar2;
    if (piRam2010a1ec == (int *)0x0) {
      piVar3 = (int *)0x2010a1ec;
      piVar11 = piVar3;
    }
    else {
      uVar6 = piRam2010a1ec[4];
      piVar11 = (int *)0x2010a1ec;
      bVar13 = uVar6 <= uVar2;
      piVar3 = piRam2010a1ec;
      if (bVar13) goto LAB_0c3cffc8;
      while (piVar7 = (int *)*piVar3, piVar11 = piVar3, piVar7 != (int *)0x0) {
        while( true ) {
          uVar6 = piVar7[4];
          bVar13 = uVar6 <= uVar2;
          piVar3 = piVar7;
          if (!bVar13) break;
LAB_0c3cffc8:
          if (!bVar13 || uVar2 == uVar6) {
            if (*piVar11 == 0) goto LAB_0c3d0108;
            goto LAB_0c3cff54;
          }
          piVar7 = (int *)piVar3[1];
          piVar11 = piVar3 + 1;
          if (piVar7 == (int *)0x0) {
            piVar11 = piVar3 + 1;
            goto LAB_0c3d0108;
          }
        }
      }
    }
LAB_0c3d0108:
    piVar7 = (int *)FUN_0c689664(0x14);
    piVar7[2] = (int)piVar3;
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[4] = uVar2;
    *piVar11 = (int)piVar7;
    piVar3 = piRam2010a1ec;
    piVar8 = (int *)*piRam2010a1e8;
    if (piVar8 != (int *)0x0) {
      piVar7 = (int *)*piVar11;
      piRam2010a1e8 = piVar8;
    }
    bVar13 = piRam2010a1ec == piVar7;
    if (bVar13) {
      piVar8 = (int *)0x1;
    }
    uVar5 = SUB41(piVar8,0);
    if (!bVar13) {
      uVar5 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar5;
    if (!bVar13) {
      do {
        piVar11 = (int *)piVar7[2];
        if ((char)piVar11[3] != '\0') break;
        piVar10 = (int *)piVar11[2];
        piVar8 = (int *)*piVar10;
        if (piVar11 == piVar8) {
          piVar8 = (int *)piVar10[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar11 != piVar7) {
              piVar3 = (int *)piVar11[1];
              iVar12 = *piVar3;
              piVar11[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar11;
                piVar10 = (int *)piVar11[2];
              }
              piVar3[2] = (int)piVar10;
              piVar7 = (int *)*piVar10;
              if (piVar11 == piVar7) {
                *piVar10 = (int)piVar3;
              }
              if (piVar11 != piVar7) {
                piVar10[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar11;
              piVar11[2] = (int)piVar3;
              piVar10 = (int *)piVar3[2];
              piVar11 = piVar3;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            iVar9 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar12 = *(int *)(iVar9 + 4);
            *piVar10 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar10;
            }
            piVar11 = (int *)piVar10[2];
            *(int **)(iVar9 + 8) = piVar11;
            piVar3 = (int *)*piVar11;
            if (piVar3 == piVar10) {
              *piVar11 = iVar9;
            }
            if (piVar3 != piVar10) {
              piVar11[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar10;
            piVar10[2] = iVar9;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar11 == piVar7) {
            iVar12 = piVar7[1];
            *piVar11 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar11;
              piVar10 = (int *)piVar11[2];
            }
            piVar7[2] = (int)piVar10;
            piVar3 = (int *)*piVar10;
            if (piVar11 == piVar3) {
              *piVar10 = (int)piVar7;
            }
            if (piVar11 != piVar3) {
              piVar10[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar11;
            piVar11[2] = (int)piVar7;
            piVar10 = (int *)piVar7[2];
            piVar11 = piVar7;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar3 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar12 = *piVar3;
          piVar10[1] = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar10;
          }
          puVar4 = (undefined4 *)piVar10[2];
          piVar3[2] = (int)puVar4;
          piVar11 = (int *)*puVar4;
          if (piVar11 == piVar10) {
            *puVar4 = piVar3;
          }
          if (piVar11 != piVar10) {
            puVar4[1] = piVar3;
          }
          *piVar3 = (int)piVar10;
          piVar10[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar3 == piVar10;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar7 = piVar10;
      } while (piVar3 != piVar10);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3cff54:
  FUN_0c36d984(uRam2010a12c,9,uStack_38 & 0xff);
  if (uRam2010a12c == 0) {
    uVar2 = FUN_0c689664(0x6c);
    if (uVar2 != 0) {
      FUN_0c36d428(uVar2,0x2cb71868);
    }
    uRam2010a12c = uVar2;
    if (piRam2010a1ec == (int *)0x0) {
      piVar3 = (int *)0x2010a1ec;
      piVar11 = piVar3;
    }
    else {
      uVar6 = piRam2010a1ec[4];
      piVar11 = (int *)0x2010a1ec;
      bVar13 = uVar6 <= uVar2;
      piVar3 = piRam2010a1ec;
      if (bVar13) goto LAB_0c3d0010;
      while (piVar7 = (int *)*piVar3, piVar11 = piVar3, piVar7 != (int *)0x0) {
        while( true ) {
          uVar6 = piVar7[4];
          bVar13 = uVar6 <= uVar2;
          piVar3 = piVar7;
          if (!bVar13) break;
LAB_0c3d0010:
          if (!bVar13 || uVar2 == uVar6) {
            if (*piVar11 == 0) goto LAB_0c3d002a;
            goto LAB_0c3cff64;
          }
          piVar7 = (int *)piVar3[1];
          piVar11 = piVar3 + 1;
          if (piVar7 == (int *)0x0) {
            piVar11 = piVar3 + 1;
            goto LAB_0c3d002a;
          }
        }
      }
    }
LAB_0c3d002a:
    piVar7 = (int *)FUN_0c689664(0x14);
    piVar7[2] = (int)piVar3;
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[4] = uVar2;
    *piVar11 = (int)piVar7;
    piVar3 = piRam2010a1ec;
    piVar8 = (int *)*piRam2010a1e8;
    if (piVar8 != (int *)0x0) {
      piVar7 = (int *)*piVar11;
      piRam2010a1e8 = piVar8;
    }
    bVar13 = piRam2010a1ec == piVar7;
    if (bVar13) {
      piVar8 = (int *)0x1;
    }
    uVar5 = SUB41(piVar8,0);
    if (!bVar13) {
      uVar5 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar5;
    if (!bVar13) {
      do {
        piVar11 = (int *)piVar7[2];
        if ((char)piVar11[3] != '\0') break;
        piVar10 = (int *)piVar11[2];
        piVar8 = (int *)*piVar10;
        if (piVar11 == piVar8) {
          piVar8 = (int *)piVar10[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar11 != piVar7) {
              piVar3 = (int *)piVar11[1];
              iVar12 = *piVar3;
              piVar11[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar11;
                piVar10 = (int *)piVar11[2];
              }
              piVar3[2] = (int)piVar10;
              piVar7 = (int *)*piVar10;
              if (piVar11 == piVar7) {
                *piVar10 = (int)piVar3;
              }
              if (piVar11 != piVar7) {
                piVar10[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar11;
              piVar11[2] = (int)piVar3;
              piVar10 = (int *)piVar3[2];
              piVar11 = piVar3;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            iVar9 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar12 = *(int *)(iVar9 + 4);
            *piVar10 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar10;
            }
            piVar11 = (int *)piVar10[2];
            *(int **)(iVar9 + 8) = piVar11;
            piVar3 = (int *)*piVar11;
            if (piVar3 == piVar10) {
              *piVar11 = iVar9;
            }
            if (piVar3 != piVar10) {
              piVar11[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar10;
            piVar10[2] = iVar9;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar11 == piVar7) {
            iVar12 = piVar7[1];
            *piVar11 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar11;
              piVar10 = (int *)piVar11[2];
            }
            piVar7[2] = (int)piVar10;
            piVar3 = (int *)*piVar10;
            if (piVar11 == piVar3) {
              *piVar10 = (int)piVar7;
            }
            if (piVar11 != piVar3) {
              piVar10[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar11;
            piVar11[2] = (int)piVar7;
            piVar10 = (int *)piVar7[2];
            piVar11 = piVar7;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar3 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar12 = *piVar3;
          piVar10[1] = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar10;
          }
          puVar4 = (undefined4 *)piVar10[2];
          piVar3[2] = (int)puVar4;
          piVar11 = (int *)*puVar4;
          if (piVar11 == piVar10) {
            *puVar4 = piVar3;
          }
          if (piVar11 != piVar10) {
            puVar4[1] = piVar3;
          }
          *piVar3 = (int)piVar10;
          piVar10[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar3 == piVar10;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar7 = piVar10;
      } while (piVar3 != piVar10);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3cff64:
  uVar2 = uRam2010a12c;
  uVar1 = FUN_0c67e7f8(iStack_40,iStack_3c,1000000,0);
  FUN_0c36d984(uVar2,8,uVar1);
  FUN_0c130d20(6,0x2cb7e088,0x2cb7e068);
  return;
}


