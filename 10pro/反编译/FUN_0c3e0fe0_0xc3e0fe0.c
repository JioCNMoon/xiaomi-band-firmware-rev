// FUN_0c3e0fe0 @ 0xc3e0fe0  (thumb)

void FUN_0c3e0fe0(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  
  FUN_0c130d20(6,0x2cb7f7fc,0x2cb7fb10,*(undefined1 *)(param_2 + 10));
  if (*(int *)(param_1 + 0x40) == 0) {
    FUN_0c130d20(3,0x2cb7fb1c,0x2cb7fb10,*(undefined1 *)(param_2 + 10));
  }
  else {
    switch(*(undefined1 *)(param_2 + 10)) {
    case 2:
      if (*(int *)(param_1 + 0x44) != 0) {
        FUN_0c130d20(6,0x2cb7fb6c,0x2cb7fb10);
        demostrate(param_1,0x2cd1137c,0);
        hh_mode_state(param_1,*(undefined4 *)(param_1 + 0x44));
        *(undefined4 *)(param_1 + 0x44) = 0;
      }
      break;
    case 3:
      iVar12 = *(int *)(param_1 + 0x44);
      if (iVar12 == 0) {
        FUN_0c130d20(6,0x2cb7fb30,0x2cb7fb10);
        uVar16 = 0;
        uVar17 = 1;
        uVar3 = FUN_0c360f10(param_1);
        *(undefined4 *)(param_1 + 0x44) = uVar3;
        store_demo(param_1,0x2cd1137c,0,0,0,uVar16,uVar17,iVar12);
      }
      *(undefined1 *)(param_1 + 0x5c) = 0;
      if (uRam2010a12c == 0) {
        uVar4 = FUN_0c689664(0x6c);
        if (uVar4 != 0) {
          FUN_0c36d428(uVar4,0x2cb71868);
        }
        uRam2010a12c = uVar4;
        if (piRam2010a1ec == (int *)0x0) {
          piVar10 = (int *)0x2010a1ec;
          piVar13 = (int *)0x2010a1ec;
        }
        else {
          piVar14 = piRam2010a1ec;
          piVar13 = (int *)0x2010a1ec;
          do {
            while( true ) {
              piVar10 = piVar14;
              uVar9 = piVar10[4];
              if (uVar9 <= uVar4) break;
              piVar14 = (int *)*piVar10;
              piVar13 = piVar10;
              if ((int *)*piVar10 == (int *)0x0) goto LAB_0c3e1156;
            }
            if (uVar9 > uVar4 || uVar4 == uVar9) {
              if (*piVar13 != 0) goto LAB_0c3e102a;
              goto LAB_0c3e1156;
            }
            piVar13 = piVar10 + 1;
            piVar14 = (int *)piVar10[1];
          } while ((int *)piVar10[1] != (int *)0x0);
          piVar13 = piVar10 + 1;
        }
LAB_0c3e1156:
        puVar5 = (undefined4 *)FUN_0c689664(0x14);
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[4] = uVar4;
        puVar5[2] = piVar10;
        *piVar13 = (int)puVar5;
        piVar14 = piRam2010a1ec;
        piVar10 = (int *)*piRam2010a1e8;
        if (piVar10 != (int *)0x0) {
          piRam2010a1e8 = piVar10;
        }
        piVar13 = (int *)*piVar13;
        bVar15 = piRam2010a1ec == piVar13;
        if (bVar15) {
          piVar10 = (int *)0x1;
        }
        uVar8 = SUB41(piVar10,0);
        if (!bVar15) {
          uVar8 = 0;
        }
        *(undefined1 *)(piVar13 + 3) = uVar8;
        if (!bVar15) {
          do {
            piVar10 = (int *)piVar13[2];
            if ((char)piVar10[3] != '\0') break;
            piVar11 = (int *)piVar10[2];
            piVar6 = (int *)*piVar11;
            if (piVar10 == piVar6) {
              piVar6 = (int *)piVar11[1];
              if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
                if ((int *)*piVar10 != piVar13) {
                  piVar13 = (int *)piVar10[1];
                  iVar12 = *piVar13;
                  piVar10[1] = iVar12;
                  if (iVar12 != 0) {
                    *(int **)(iVar12 + 8) = piVar10;
                    piVar11 = (int *)piVar10[2];
                  }
                  piVar13[2] = (int)piVar11;
                  piVar14 = (int *)*piVar11;
                  if (piVar10 == piVar14) {
                    *piVar11 = (int)piVar13;
                  }
                  if (piVar10 != piVar14) {
                    piVar11[1] = (int)piVar13;
                  }
                  *piVar13 = (int)piVar10;
                  piVar10[2] = (int)piVar13;
                  piVar13 = piVar10;
                }
                piVar14 = *(int **)(piVar13[2] + 8);
                *(undefined1 *)(piVar13[2] + 0xc) = 1;
                iVar7 = *piVar14;
                *(undefined1 *)(piVar14 + 3) = 0;
                iVar12 = *(int *)(iVar7 + 4);
                *piVar14 = iVar12;
                if (iVar12 != 0) {
                  *(int **)(iVar12 + 8) = piVar14;
                }
                piVar13 = (int *)piVar14[2];
                *(int **)(iVar7 + 8) = piVar13;
                piVar10 = (int *)*piVar13;
                if (piVar14 == piVar10) {
                  *piVar13 = iVar7;
                }
                if (piVar14 != piVar10) {
                  piVar13[1] = iVar7;
                }
                *(int **)(iVar7 + 4) = piVar14;
                piVar14[2] = iVar7;
                break;
              }
            }
            else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
              piVar14 = (int *)*piVar10;
              if (piVar13 == piVar14) {
                iVar12 = piVar14[1];
                *piVar10 = iVar12;
                if (iVar12 != 0) {
                  *(int **)(iVar12 + 8) = piVar10;
                  piVar11 = (int *)piVar10[2];
                }
                piVar14[2] = (int)piVar11;
                piVar13 = (int *)*piVar11;
                if (piVar10 == piVar13) {
                  *piVar11 = (int)piVar14;
                }
                if (piVar10 != piVar13) {
                  piVar11[1] = (int)piVar14;
                }
                piVar14[1] = (int)piVar10;
                piVar10[2] = (int)piVar14;
                piVar13 = piVar10;
              }
              iVar7 = *(int *)(piVar13[2] + 8);
              *(undefined1 *)(piVar13[2] + 0xc) = 1;
              piVar13 = *(int **)(iVar7 + 4);
              *(undefined1 *)(iVar7 + 0xc) = 0;
              iVar12 = *piVar13;
              *(int *)(iVar7 + 4) = iVar12;
              if (iVar12 != 0) {
                *(int *)(iVar12 + 8) = iVar7;
              }
              piVar14 = *(int **)(iVar7 + 8);
              piVar13[2] = (int)piVar14;
              iVar12 = *piVar14;
              if (iVar7 == iVar12) {
                *piVar14 = (int)piVar13;
              }
              if (iVar7 != iVar12) {
                piVar14[1] = (int)piVar13;
              }
              *piVar13 = iVar7;
              *(int **)(iVar7 + 8) = piVar13;
              break;
            }
            *(undefined1 *)(piVar10 + 3) = 1;
            *(bool *)(piVar11 + 3) = piVar14 == piVar11;
            *(undefined1 *)(piVar6 + 3) = 1;
            piVar13 = piVar11;
          } while (piVar14 != piVar11);
        }
        iRam2010a1f0 = iRam2010a1f0 + 1;
      }
LAB_0c3e102a:
      uVar2 = FUN_0c36d918(uRam2010a12c,4);
      iVar12 = (int)fRam2010a138;
      *(ushort *)(param_1 + 0x54) = uVar2 & 0xff;
      bVar1 = bRam2010a140;
      *(short *)(param_1 + 0x50) = (short)iVar12;
      *(ushort *)(param_1 + 0x52) = (ushort)bVar1;
      func_0x0c4c8980(*(undefined4 *)(param_1 + 0x40),0,100);
      FUN_0c6e8220(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x48),
                   *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50),
                   *(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58),
                   *(undefined4 *)(param_1 + 0x5c));
      break;
    case 5:
      if (*(int *)(param_1 + 0x44) != 0) {
        FUN_0c130d20(6,0x2cb7fb44,0x2cb7fb10);
        demostrate(param_1,0x2cd1137c,0);
        state_off(param_1,*(undefined4 *)(param_1 + 0x44));
      }
      break;
    case 6:
      if (*(int *)(param_1 + 0x44) != 0) {
        FUN_0c130d20(6,0x2cb7fb58,0x2cb7fb10);
        store_demo(param_1,0x2cd1137c,0,0,0);
        hr_mode_state(param_1,*(undefined4 *)(param_1 + 0x44));
      }
    }
  }
  return;
}


