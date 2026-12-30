// FUN_0c3d4ad8 @ 0xc3d4ad8  (thumb)

void FUN_0c3d4ad8(int param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  bool bVar13;
  float fVar14;
  uint uStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  short sStack_78;
  undefined1 uStack_76;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined1 uStack_68;
  undefined4 uStack_66;
  undefined4 uStack_62;
  undefined4 uStack_5e;
  undefined2 uStack_5a;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined1 uStack_42;
  float fStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  
  if (param_2 == 0) {
    iVar8 = *(int *)(param_1 + 0x204);
    *(undefined2 *)(param_1 + 0x40) = *(undefined2 *)(iVar8 + 0x1c);
    *(undefined1 *)(param_1 + 0x42) = *(undefined1 *)(iVar8 + 0x1e);
    uVar2 = uRam2010a12c;
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar8 + 0x20);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar8 + 0x24);
    uVar11 = (uint)*(byte *)(iVar8 + 0x28);
    *(byte *)(param_1 + 0x4c) = *(byte *)(iVar8 + 0x28);
    *(undefined1 *)(param_1 + 0x4d) = *(undefined1 *)(iVar8 + 0x29);
    if (uVar2 == 0) {
      uVar2 = FUN_0c689664(0x6c);
      if (uVar2 != 0) {
        FUN_0c36d428(uVar2,0x2cb71868);
      }
      uRam2010a12c = uVar2;
      if (piRam2010a1ec == (int *)0x0) {
        piVar3 = (int *)0x2010a1ec;
        piVar12 = piVar3;
      }
      else {
        uVar11 = piRam2010a1ec[4];
        piVar12 = (int *)0x2010a1ec;
        bVar13 = uVar11 <= uVar2;
        piVar3 = piRam2010a1ec;
        if (bVar13) goto LAB_0c3d4db4;
        while (piVar5 = (int *)*piVar3, piVar12 = piVar3, piVar5 != (int *)0x0) {
          while( true ) {
            uVar11 = piVar5[4];
            bVar13 = uVar11 <= uVar2;
            piVar3 = piVar5;
            if (!bVar13) break;
LAB_0c3d4db4:
            if (!bVar13 || uVar2 == uVar11) {
              if (*piVar12 == 0) goto LAB_0c3d4dc6;
              uVar11 = (uint)*(byte *)(param_1 + 0x4c);
              goto LAB_0c3d4b20;
            }
            piVar5 = (int *)piVar3[1];
            piVar12 = piVar3 + 1;
            if (piVar5 == (int *)0x0) {
              piVar12 = piVar3 + 1;
              goto LAB_0c3d4dc6;
            }
          }
        }
      }
LAB_0c3d4dc6:
      piVar5 = (int *)FUN_0c689664(0x14);
      *piVar5 = 0;
      piVar5[1] = 0;
      piVar5[4] = uVar2;
      piVar5[2] = (int)piVar3;
      *piVar12 = (int)piVar5;
      piVar3 = piRam2010a1ec;
      piVar9 = (int *)*piRam2010a1e8;
      if (piVar9 != (int *)0x0) {
        piVar5 = (int *)*piVar12;
        piRam2010a1e8 = piVar9;
      }
      bVar13 = piRam2010a1ec == piVar5;
      if (bVar13) {
        piVar9 = (int *)0x1;
      }
      uVar7 = SUB41(piVar9,0);
      if (!bVar13) {
        uVar7 = 0;
      }
      *(undefined1 *)(piVar5 + 3) = uVar7;
      if (!bVar13) {
        do {
          piVar12 = (int *)piVar5[2];
          if ((char)piVar12[3] != '\0') break;
          piVar10 = (int *)piVar12[2];
          piVar9 = (int *)*piVar10;
          if (piVar12 == piVar9) {
            piVar9 = (int *)piVar10[1];
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if ((int *)*piVar12 != piVar5) {
                piVar3 = (int *)piVar12[1];
                iVar8 = *piVar3;
                piVar12[1] = iVar8;
                if (iVar8 != 0) {
                  *(int **)(iVar8 + 8) = piVar12;
                  piVar10 = (int *)piVar12[2];
                }
                piVar3[2] = (int)piVar10;
                piVar5 = (int *)*piVar10;
                if (piVar12 == piVar5) {
                  *piVar10 = (int)piVar3;
                }
                if (piVar12 != piVar5) {
                  piVar10[1] = (int)piVar3;
                }
                *piVar3 = (int)piVar12;
                piVar12[2] = (int)piVar3;
                piVar12 = piVar3;
              }
              piVar3 = (int *)piVar12[2];
              *(undefined1 *)(piVar12 + 3) = 1;
              *(undefined1 *)(piVar3 + 3) = 0;
              iVar6 = *piVar3;
              iVar8 = *(int *)(iVar6 + 4);
              *piVar3 = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar3;
              }
              piVar12 = (int *)piVar3[2];
              *(int **)(iVar6 + 8) = piVar12;
              piVar5 = (int *)*piVar12;
              if (piVar3 == piVar5) {
                *piVar12 = iVar6;
              }
              if (piVar3 != piVar5) {
                piVar12[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar3;
              piVar3[2] = iVar6;
              break;
            }
          }
          else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar12 == piVar5) {
              iVar8 = piVar5[1];
              *piVar12 = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar12;
                piVar10 = (int *)piVar12[2];
              }
              piVar5[2] = (int)piVar10;
              piVar3 = (int *)*piVar10;
              if (piVar12 == piVar3) {
                *piVar10 = (int)piVar5;
              }
              if (piVar12 != piVar3) {
                piVar10[1] = (int)piVar5;
              }
              piVar5[1] = (int)piVar12;
              piVar12[2] = (int)piVar5;
              piVar10 = (int *)piVar5[2];
              piVar12 = piVar5;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            piVar3 = (int *)piVar10[1];
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar8 = *piVar3;
            piVar10[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar10;
            }
            puVar4 = (undefined4 *)piVar10[2];
            piVar3[2] = (int)puVar4;
            piVar12 = (int *)*puVar4;
            if (piVar12 == piVar10) {
              *puVar4 = piVar3;
            }
            if (piVar12 != piVar10) {
              puVar4[1] = piVar3;
            }
            *piVar3 = (int)piVar10;
            piVar10[2] = (int)piVar3;
            break;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          *(bool *)(piVar10 + 3) = piVar3 == piVar10;
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar5 = piVar10;
        } while (piVar3 != piVar10);
      }
      uVar11 = (uint)*(byte *)(param_1 + 0x4c);
      iRam2010a1f0 = iRam2010a1f0 + 1;
      uVar2 = uRam2010a12c;
    }
LAB_0c3d4b20:
    FUN_0c36d984(uVar2,0x1c,uVar11 * 0xe10);
    uVar2 = uRam2010a12c;
    if ((*(short *)(param_1 + 0x28) == 1) || (*(short *)(param_1 + 0x28) == 0xd0)) {
      iVar8 = *(int *)(param_1 + 0x204);
      fVar14 = *(float *)(iVar8 + 0x2c);
      *(float *)(param_1 + 0x50) = fVar14;
      *(undefined2 *)(param_1 + 0x54) = *(undefined2 *)(iVar8 + 0x30);
      *(undefined2 *)(param_1 + 0x56) = *(undefined2 *)(iVar8 + 0x32);
      *(undefined2 *)(param_1 + 0x58) = *(undefined2 *)(iVar8 + 0x34);
      *(undefined2 *)(param_1 + 0x5a) = *(undefined2 *)(iVar8 + 0x36);
      if (uVar2 == 0) {
        uVar2 = FUN_0c689664(0x6c);
        if (uVar2 != 0) {
          FUN_0c36d428(uVar2,0x2cb71868);
        }
        uRam2010a12c = uVar2;
        if (piRam2010a1ec == (int *)0x0) {
          piVar3 = (int *)0x2010a1ec;
          piVar12 = piVar3;
        }
        else {
          uVar11 = piRam2010a1ec[4];
          piVar12 = (int *)0x2010a1ec;
          bVar13 = uVar11 <= uVar2;
          piVar3 = piRam2010a1ec;
          if (bVar13) goto LAB_0c3d4f66;
          while (piVar5 = (int *)*piVar3, piVar12 = piVar3, piVar5 != (int *)0x0) {
            while( true ) {
              uVar11 = piVar5[4];
              bVar13 = uVar11 <= uVar2;
              piVar3 = piVar5;
              if (!bVar13) break;
LAB_0c3d4f66:
              if (!bVar13 || uVar2 == uVar11) {
                if (*piVar12 == 0) goto LAB_0c3d4f80;
                fVar14 = *(float *)(param_1 + 0x50);
                goto LAB_0c3d4b6a;
              }
              piVar5 = (int *)piVar3[1];
              piVar12 = piVar3 + 1;
              if (piVar5 == (int *)0x0) {
                piVar12 = piVar3 + 1;
                goto LAB_0c3d4f80;
              }
            }
          }
        }
LAB_0c3d4f80:
        piVar5 = (int *)FUN_0c689664(0x14);
        *piVar5 = 0;
        piVar5[1] = 0;
        piVar5[4] = uVar2;
        piVar5[2] = (int)piVar3;
        *piVar12 = (int)piVar5;
        piVar3 = piRam2010a1ec;
        piVar9 = (int *)*piRam2010a1e8;
        if (piVar9 != (int *)0x0) {
          piVar5 = (int *)*piVar12;
          piRam2010a1e8 = piVar9;
        }
        bVar13 = piRam2010a1ec == piVar5;
        if (bVar13) {
          piVar9 = (int *)0x1;
        }
        uVar7 = SUB41(piVar9,0);
        if (!bVar13) {
          uVar7 = 0;
        }
        *(undefined1 *)(piVar5 + 3) = uVar7;
        if (!bVar13) {
          do {
            piVar12 = (int *)piVar5[2];
            if ((char)piVar12[3] != '\0') break;
            piVar10 = (int *)piVar12[2];
            piVar9 = (int *)*piVar10;
            if (piVar12 == piVar9) {
              piVar9 = (int *)piVar10[1];
              if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                if (piVar5 != (int *)*piVar12) {
                  piVar3 = (int *)piVar12[1];
                  iVar8 = *piVar3;
                  piVar12[1] = iVar8;
                  if (iVar8 != 0) {
                    *(int **)(iVar8 + 8) = piVar12;
                    piVar10 = (int *)piVar12[2];
                  }
                  piVar3[2] = (int)piVar10;
                  piVar5 = (int *)*piVar10;
                  if (piVar12 == piVar5) {
                    *piVar10 = (int)piVar3;
                  }
                  if (piVar12 != piVar5) {
                    piVar10[1] = (int)piVar3;
                  }
                  *piVar3 = (int)piVar12;
                  piVar12[2] = (int)piVar3;
                  piVar12 = piVar3;
                }
                piVar3 = (int *)piVar12[2];
                *(undefined1 *)(piVar12 + 3) = 1;
                *(undefined1 *)(piVar3 + 3) = 0;
                iVar6 = *piVar3;
                iVar8 = *(int *)(iVar6 + 4);
                *piVar3 = iVar8;
                if (iVar8 != 0) {
                  *(int **)(iVar8 + 8) = piVar3;
                }
                piVar12 = (int *)piVar3[2];
                *(int **)(iVar6 + 8) = piVar12;
                piVar5 = (int *)*piVar12;
                if (piVar3 == piVar5) {
                  *piVar12 = iVar6;
                }
                if (piVar3 != piVar5) {
                  piVar12[1] = iVar6;
                }
                *(int **)(iVar6 + 4) = piVar3;
                piVar3[2] = iVar6;
                break;
              }
            }
            else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              piVar3 = (int *)*piVar12;
              if (piVar5 == piVar3) {
                iVar8 = piVar3[1];
                *piVar12 = iVar8;
                if (iVar8 != 0) {
                  *(int **)(iVar8 + 8) = piVar12;
                  piVar10 = (int *)piVar12[2];
                }
                piVar3[2] = (int)piVar10;
                piVar5 = (int *)*piVar10;
                if (piVar12 == piVar5) {
                  *piVar10 = (int)piVar3;
                }
                if (piVar12 != piVar5) {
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
              iVar8 = *piVar3;
              piVar10[1] = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar10;
              }
              puVar4 = (undefined4 *)piVar10[2];
              piVar3[2] = (int)puVar4;
              piVar12 = (int *)*puVar4;
              if (piVar12 == piVar10) {
                *puVar4 = piVar3;
              }
              if (piVar12 != piVar10) {
                puVar4[1] = piVar3;
              }
              *piVar3 = (int)piVar10;
              piVar10[2] = (int)piVar3;
              break;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            *(bool *)(piVar10 + 3) = piVar3 == piVar10;
            *(undefined1 *)(piVar9 + 3) = 1;
            piVar5 = piVar10;
          } while (piVar3 != piVar10);
        }
        fVar14 = *(float *)(param_1 + 0x50);
        iRam2010a1f0 = iRam2010a1f0 + 1;
        uVar2 = uRam2010a12c;
      }
LAB_0c3d4b6a:
      FUN_0c36d984(uVar2,0x1a,(uint)(0.0 < fVar14) * (int)fVar14);
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x50));
      FUN_0c130d20(6,0x2cb7e664,0x2cb7e4f0);
    }
    else {
      FUN_0c130d20(6,0x2cb7e690,0x2cb7e4f0);
    }
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x50));
    uVar1 = *(undefined2 *)(param_1 + 0x40);
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x48));
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x44));
    FUN_0c130d20(6,0x2cb7e6b4,0x2cb7e4f0,uVar1,*(undefined1 *)(param_1 + 0x42));
  }
  func_0x0c4c8980(&iStack_80,0,0x60);
  uStack_90 = 0;
  iStack_8c = 0;
  iStack_88 = 0;
  uStack_84 = 0;
  FUN_0c141fe0(0,&uStack_90);
  uVar2 = iStack_88 / 1000000;
  iStack_80 = uStack_90 * 1000 + uVar2;
  iStack_7c = ((iStack_8c +
               ((((iStack_8c << 5 | uStack_90 >> 0x1b) - iStack_8c) -
                (uint)(uStack_90 * 0x20 < uStack_90)) * 4 | uStack_90 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_90 * 0x7c,uStack_90)) * 8 | uStack_90 * 0x7d >> 0x1d) +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_90 * 1000,uVar2);
  if (*(short *)(param_1 + 0x40) != 0) {
    uStack_76 = *(undefined1 *)(param_1 + 0x42);
    sStack_78 = *(short *)(param_1 + 0x40);
  }
  fVar14 = *(float *)(param_1 + 0x50);
  uStack_74 = *(undefined4 *)(param_1 + 0x44);
  iStack_6c = (uint)*(byte *)(param_1 + 0x4c) * 0xe10;
  uStack_70 = *(undefined4 *)(param_1 + 0x48);
  uStack_68 = *(undefined1 *)(param_1 + 0x4d);
  if (fVar14 != 1.1920929e-07 && fVar14 < 1.1920929e-07 == NAN(fVar14)) {
    if (fVar14 < 10.0 == NAN(fVar14)) {
      if ((int)((uint)(fVar14 < 20.0) << 0x1f) < 0) {
        uStack_3c = 1;
      }
      else if ((int)((uint)(fVar14 < 30.0) << 0x1f) < 0) {
        uStack_3c = 2;
      }
      else if ((int)((uint)(fVar14 < 40.0) << 0x1f) < 0) {
        uStack_3c = 3;
      }
      else if ((int)((uint)(fVar14 < 65.0) << 0x1f) < 0) {
        uStack_3c = 4;
      }
      else if ((int)((uint)(fVar14 < 80.0) << 0x1f) < 0) {
        uStack_3c = 5;
      }
    }
    fStack_40 = fVar14;
    uStack_38 = FUN_0c370018(uRam2010a141);
  }
  uVar1 = uRam2cd112f8;
  uStack_5a = *(undefined2 *)(param_1 + 0x76);
  uStack_62 = *(undefined4 *)(param_1 + 0x6e);
  uStack_34 = *(undefined4 *)(param_1 + 0x54);
  uStack_5e = *(undefined4 *)(param_1 + 0x72);
  uStack_58 = *(undefined4 *)(param_1 + 0x78);
  uStack_54 = *(undefined4 *)(param_1 + 0x7c);
  uStack_50 = *(undefined4 *)(param_1 + 0x80);
  uStack_4c = *(undefined2 *)(param_1 + 0x84);
  uStack_30 = *(undefined4 *)(param_1 + 0x58);
  uStack_2c = *(undefined4 *)(param_1 + 0x86);
  uStack_28 = *(undefined2 *)(param_1 + 0x8a);
  uStack_42 = *(undefined1 *)(param_1 + 0x68);
  uStack_66 = *(undefined4 *)(param_1 + 0x6a);
  if (param_2 != 1) {
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x154),&iStack_80,uRam2cd112f8);
    return;
  }
  FUN_0c130d20(6,0x2cb7e6fc,0x2cb7e4f0);
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x158),&iStack_80,uVar1);
  return;
}


