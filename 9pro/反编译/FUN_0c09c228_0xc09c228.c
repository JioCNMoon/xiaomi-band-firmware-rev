//  @ 0xc09c228  (thumb)

undefined4 FUN_0c09c228(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  int *piVar13;
  char cVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  bool bVar20;
  
  if ((*(int *)(param_1 + 0x1c) == 0) && (iVar19 = FUN_0c099d3c(), iVar19 == -1)) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    while( true ) {
      uVar6 = *(uint *)(param_1 + 0x70);
      if (uVar6 == 0) {
        return 0;
      }
      if (0x3fffffff < uVar6) {
        uVar6 = 0x40000000;
      }
      iVar19 = func_0x0c2ff0fc(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x6c),uVar6
                              );
      if (iVar19 < 0) break;
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) - iVar19;
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + iVar19;
    }
LAB_0c09c2e4:
    puVar5 = (undefined4 *)func_0x0c064120();
    uVar9 = func_0x0c068494(*puVar5);
    uVar7 = 0xffffffff;
LAB_0c09c2f4:
    FUN_0c099744(param_1,uVar7,uVar9);
    return 0xffffffff;
  }
  iVar19 = param_1 + 0x6c;
  if (*(int *)(param_1 + 0x50) != 0) {
    if (*(int *)(param_1 + 0x70) == 0) {
      return 0;
    }
    FUN_0c099c40(iVar19);
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  uVar6 = 0;
LAB_0c09c25a:
  if ((*(int *)(param_1 + 0x7c) == 0) || ((param_2 != 0 && ((param_2 != 4 || (uVar6 == 1)))))) {
    while( true ) {
      uVar6 = *(uint *)(param_1 + 4);
      if (*(uint *)(param_1 + 0x78) <= uVar6) break;
      iVar4 = *(uint *)(param_1 + 0x78) - uVar6;
      if (0x3fffffff < iVar4) {
        iVar4 = 0x40000000;
      }
      iVar4 = func_0x0c2ff0fc(*(undefined4 *)(param_1 + 0x14),uVar6,iVar4);
      if (iVar4 < 0) goto LAB_0c09c2e4;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar4;
    }
    if (*(int *)(param_1 + 0x7c) == 0) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x28);
    }
  }
  iVar15 = *(int *)(param_1 + 0x7c);
  iVar4 = FUN_0c099bd8(iVar19);
  if (iVar4 == 0) {
    piVar18 = *(int **)(param_1 + 0x88);
    if (((*(int *)(param_1 + 0x78) == 0) ||
        ((*(int *)(param_1 + 0x70) != 0 && (*(int *)(param_1 + 0x6c) == 0)))) ||
       ((piVar18[1] == 0x29a && (param_2 != 4)))) {
      *(undefined4 *)(param_1 + 0x84) = 0x2c626433;
      goto LAB_0c09c2b0;
    }
    if (iVar15 != 0) {
      iVar4 = piVar18[10];
      piVar18[10] = param_2;
      if (piVar18[5] != 0) {
        FUN_0c0986de(iVar19);
        if (*(int *)(param_1 + 0x7c) != 0) goto LAB_0c09c38c;
        goto LAB_0c09c368;
      }
      if (*(int *)(param_1 + 0x70) == 0) {
        if (iVar4 < 5) {
          iVar17 = 0;
        }
        else {
          iVar17 = 9;
        }
        if ((param_2 << 1 <= iVar4 * 2 - iVar17) && (param_2 != 4)) goto LAB_0c09c33a;
      }
LAB_0c09c38c:
      if (piVar18[1] == 0x29a) {
        if (*(int *)(param_1 + 0x70) != 0) goto LAB_0c09c33a;
        goto LAB_0c09c39c;
      }
      if (piVar18[1] != 0x2a) {
LAB_0c09cbb6:
        if (piVar18[1] == 0x39) {
          *(undefined4 *)(param_1 + 0x9c) = 0;
          iVar4 = piVar18[5];
          piVar18[5] = iVar4 + 1;
          *(undefined1 *)(piVar18[2] + iVar4) = 0x1f;
          iVar4 = piVar18[5];
          piVar18[5] = iVar4 + 1;
          *(undefined1 *)(piVar18[2] + iVar4) = 0x8b;
          iVar4 = piVar18[5];
          piVar18[5] = iVar4 + 1;
          *(undefined1 *)(piVar18[2] + iVar4) = 8;
          piVar13 = (int *)piVar18[7];
          iVar4 = piVar18[5];
          if (piVar13 == (int *)0x0) {
            piVar18[5] = iVar4 + 1;
            *(undefined1 *)(piVar18[2] + iVar4) = 0;
            iVar4 = piVar18[5];
            piVar18[5] = iVar4 + 1;
            *(undefined1 *)(piVar18[2] + iVar4) = 0;
            iVar4 = piVar18[5];
            piVar18[5] = iVar4 + 1;
            *(undefined1 *)(piVar18[2] + iVar4) = 0;
            iVar4 = piVar18[5];
            piVar18[5] = iVar4 + 1;
            *(undefined1 *)(piVar18[2] + iVar4) = 0;
            iVar4 = piVar18[5];
            piVar18[5] = iVar4 + 1;
            *(undefined1 *)(piVar18[2] + iVar4) = 0;
            if (piVar18[0x21] == 9) {
              cVar14 = '\x02';
            }
            else if (piVar18[0x22] < 2) {
              cVar14 = (piVar18[0x21] < 2) << 2;
            }
            else {
              cVar14 = '\x04';
            }
            iVar4 = piVar18[5];
            piVar18[5] = iVar4 + 1;
            *(char *)(piVar18[2] + iVar4) = cVar14;
            iVar4 = piVar18[5];
            piVar18[5] = iVar4 + 1;
            *(undefined1 *)(piVar18[2] + iVar4) = 3;
            piVar18[1] = 0x71;
            FUN_0c0986de(iVar19);
            if (piVar18[5] != 0) goto LAB_0c09cbaa;
            goto LAB_0c09c39c;
          }
          iVar17 = piVar13[0xb];
          iVar8 = piVar13[4];
          if (iVar17 != 0) {
            iVar17 = 1;
          }
          if (iVar8 != 0) {
            iVar8 = 1;
          }
          cVar14 = (char)iVar8 * '\x04' + (char)iVar17 * '\x02';
          if (*piVar13 != 0) {
            cVar14 = cVar14 + '\x01';
          }
          iVar17 = piVar13[7];
          iVar8 = piVar13[9];
          if (iVar17 != 0) {
            iVar17 = 1;
          }
          if (iVar8 != 0) {
            iVar8 = 1;
          }
          piVar18[5] = iVar4 + 1;
          *(char *)(piVar18[2] + iVar4) = cVar14 + (char)(iVar17 << 3) + (char)(iVar8 << 4);
          uVar9 = *(undefined4 *)(piVar18[7] + 4);
          iVar4 = piVar18[5];
          piVar18[5] = iVar4 + 1;
          *(char *)(piVar18[2] + iVar4) = (char)uVar9;
          iVar4 = piVar18[5];
          uVar9 = *(undefined4 *)(piVar18[7] + 4);
          piVar18[5] = iVar4 + 1;
          *(char *)(piVar18[2] + iVar4) = (char)((uint)uVar9 >> 8);
          uVar3 = *(undefined2 *)(piVar18[7] + 6);
          iVar4 = piVar18[5];
          piVar18[5] = iVar4 + 1;
          *(char *)(piVar18[2] + iVar4) = (char)uVar3;
          uVar2 = *(undefined1 *)(piVar18[7] + 7);
          iVar4 = piVar18[5];
          piVar18[5] = iVar4 + 1;
          *(undefined1 *)(piVar18[2] + iVar4) = uVar2;
          if (piVar18[0x21] == 9) {
            cVar14 = '\x02';
          }
          else if (piVar18[0x22] < 2) {
            cVar14 = (piVar18[0x21] < 2) << 2;
          }
          else {
            cVar14 = '\x04';
          }
          iVar4 = piVar18[5];
          piVar18[5] = iVar4 + 1;
          *(char *)(piVar18[2] + iVar4) = cVar14;
          uVar9 = *(undefined4 *)(piVar18[7] + 0xc);
          iVar4 = piVar18[5];
          piVar18[5] = iVar4 + 1;
          *(char *)(piVar18[2] + iVar4) = (char)uVar9;
          if (*(int *)(piVar18[7] + 0x10) != 0) {
            uVar9 = *(undefined4 *)(piVar18[7] + 0x14);
            iVar4 = piVar18[5];
            piVar18[5] = iVar4 + 1;
            *(char *)(piVar18[2] + iVar4) = (char)uVar9;
            iVar4 = piVar18[5];
            uVar9 = *(undefined4 *)(piVar18[7] + 0x14);
            piVar18[5] = iVar4 + 1;
            *(char *)(piVar18[2] + iVar4) = (char)((uint)uVar9 >> 8);
          }
          if (*(int *)(piVar18[7] + 0x2c) != 0) {
            uVar9 = FUN_0c097464(*(undefined4 *)(param_1 + 0x9c),piVar18[2],piVar18[5]);
            *(undefined4 *)(param_1 + 0x9c) = uVar9;
          }
          piVar18[8] = 0;
          piVar18[1] = 0x45;
LAB_0c09c522:
          if (*(int *)(piVar18[7] + 0x10) != 0) {
            uVar6 = piVar18[5];
            iVar4 = (uint)*(ushort *)(piVar18[7] + 0x14) - piVar18[8];
            while( true ) {
              uVar12 = piVar18[3];
              iVar17 = piVar18[5];
              iVar8 = *(int *)(piVar18[7] + 0x10) + piVar18[8];
              if ((uint)(iVar17 + iVar4) <= uVar12) break;
              func_0x0c4349f0(piVar18[2] + iVar17,iVar8,uVar12 - iVar17);
              uVar10 = piVar18[3];
              piVar18[5] = uVar10;
              if ((*(int *)(piVar18[7] + 0x2c) != 0) && (uVar6 < uVar10)) {
                uVar9 = FUN_0c097464(*(undefined4 *)(param_1 + 0x9c),piVar18[2] + uVar6,
                                     uVar10 - uVar6);
                *(undefined4 *)(param_1 + 0x9c) = uVar9;
              }
              piVar18[8] = piVar18[8] + (uVar12 - iVar17);
              FUN_0c0986de(iVar19);
              if (piVar18[5] != 0) goto LAB_0c09cbaa;
              iVar4 = iVar4 + (iVar17 - uVar12);
              uVar6 = 0;
            }
            func_0x0c4349f0(piVar18[2] + iVar17,iVar8,iVar4);
            uVar12 = piVar18[5] + iVar4;
            piVar18[5] = uVar12;
            if ((*(int *)(piVar18[7] + 0x2c) != 0) && (uVar6 < uVar12)) {
              uVar9 = FUN_0c097464(*(undefined4 *)(param_1 + 0x9c),piVar18[2] + uVar6,uVar12 - uVar6
                                  );
              *(undefined4 *)(param_1 + 0x9c) = uVar9;
            }
            piVar18[8] = 0;
          }
          piVar18[1] = 0x49;
LAB_0c09c58e:
          if (*(int *)(piVar18[7] + 0x1c) != 0) {
            uVar6 = piVar18[5];
            do {
              uVar12 = piVar18[5];
              if (uVar12 == piVar18[3]) {
                if ((*(int *)(piVar18[7] + 0x2c) != 0) && (uVar6 < uVar12)) {
                  uVar9 = FUN_0c097464(*(undefined4 *)(param_1 + 0x9c),piVar18[2] + uVar6,
                                       uVar12 - uVar6);
                  *(undefined4 *)(param_1 + 0x9c) = uVar9;
                }
                FUN_0c0986de(iVar19);
                uVar6 = piVar18[5];
                if (uVar6 != 0) goto LAB_0c09cbaa;
              }
              iVar4 = *(int *)(piVar18[7] + 0x1c);
              iVar17 = piVar18[8];
              piVar18[8] = iVar17 + 1;
              cVar14 = *(char *)(iVar4 + iVar17);
              iVar4 = piVar18[5];
              piVar18[5] = iVar4 + 1;
              *(char *)(piVar18[2] + iVar4) = cVar14;
            } while (cVar14 != '\0');
            if ((*(int *)(piVar18[7] + 0x2c) != 0) && (uVar6 < (uint)piVar18[5])) {
              uVar9 = FUN_0c097464(*(undefined4 *)(param_1 + 0x9c),piVar18[2] + uVar6,
                                   piVar18[5] - uVar6);
              *(undefined4 *)(param_1 + 0x9c) = uVar9;
            }
            piVar18[8] = 0;
          }
          piVar18[1] = 0x5b;
LAB_0c09c60a:
          if (*(int *)(piVar18[7] + 0x24) != 0) {
            uVar6 = piVar18[5];
            do {
              uVar12 = piVar18[5];
              if (uVar12 == piVar18[3]) {
                if ((*(int *)(piVar18[7] + 0x2c) != 0) && (uVar6 < uVar12)) {
                  uVar9 = FUN_0c097464(*(undefined4 *)(param_1 + 0x9c),piVar18[2] + uVar6,
                                       uVar12 - uVar6);
                  *(undefined4 *)(param_1 + 0x9c) = uVar9;
                }
                FUN_0c0986de(iVar19);
                uVar6 = piVar18[5];
                if (uVar6 != 0) goto LAB_0c09cbaa;
              }
              iVar4 = *(int *)(piVar18[7] + 0x24);
              iVar17 = piVar18[8];
              piVar18[8] = iVar17 + 1;
              cVar14 = *(char *)(iVar4 + iVar17);
              iVar4 = piVar18[5];
              piVar18[5] = iVar4 + 1;
              *(char *)(piVar18[2] + iVar4) = cVar14;
            } while (cVar14 != '\0');
            if ((*(int *)(piVar18[7] + 0x2c) != 0) && (uVar6 < (uint)piVar18[5])) {
              uVar9 = FUN_0c097464(*(undefined4 *)(param_1 + 0x9c),piVar18[2] + uVar6,
                                   piVar18[5] - uVar6);
              *(undefined4 *)(param_1 + 0x9c) = uVar9;
            }
          }
          piVar18[1] = 0x67;
LAB_0c09c682:
          if (*(int *)(piVar18[7] + 0x2c) != 0) {
            if (((uint)piVar18[3] < piVar18[5] + 2U) && (FUN_0c0986de(iVar19), piVar18[5] != 0))
            goto LAB_0c09cbaa;
            iVar4 = piVar18[5];
            uVar9 = *(undefined4 *)(param_1 + 0x9c);
            piVar18[5] = iVar4 + 1;
            *(char *)(piVar18[2] + iVar4) = (char)uVar9;
            uVar9 = *(undefined4 *)(param_1 + 0x9c);
            iVar4 = piVar18[5];
            piVar18[5] = iVar4 + 1;
            *(char *)(piVar18[2] + iVar4) = (char)((uint)uVar9 >> 8);
            *(undefined4 *)(param_1 + 0x9c) = 0;
          }
          piVar18[1] = 0x71;
          FUN_0c0986de(iVar19);
          if (piVar18[5] != 0) goto LAB_0c09cbaa;
        }
        else {
LAB_0c09c39c:
          iVar4 = piVar18[1];
          if (iVar4 == 0x45) goto LAB_0c09c522;
          if (iVar4 == 0x49) goto LAB_0c09c58e;
          if (iVar4 == 0x5b) goto LAB_0c09c60a;
          if (iVar4 == 0x67) goto LAB_0c09c682;
        }
        if ((*(int *)(param_1 + 0x70) != 0) || (piVar18[0x1d] != 0)) {
LAB_0c09c3d0:
          if (piVar18[0x21] == 0) {
            iVar4 = FUN_0c0989d6(piVar18,param_2);
          }
          else {
            if (piVar18[0x22] == 2) {
              do {
                do {
                  if ((piVar18[0x1d] == 0) && (FUN_0c09877c(piVar18), piVar18[0x1d] == 0)) {
                    uVar6 = 0;
                    if (param_2 != 0) goto LAB_0c09c8e8;
                    goto LAB_0c09c758;
                  }
                  piVar18[0x18] = 0;
                  bVar1 = *(byte *)(piVar18[0xe] + piVar18[0x1b]);
                  iVar4 = piVar18[0x5a8];
                  piVar18[0x5a8] = iVar4 + 1;
                  *(undefined1 *)(piVar18[0x5a6] + iVar4) = 0;
                  iVar4 = piVar18[0x5a8];
                  piVar18[0x5a8] = iVar4 + 1;
                  *(undefined1 *)(piVar18[0x5a6] + iVar4) = 0;
                  iVar4 = piVar18[0x5a8];
                  piVar18[0x5a8] = iVar4 + 1;
                  *(byte *)(piVar18[0x5a6] + iVar4) = bVar1;
                  *(short *)(piVar18 + bVar1 + 0x25) = (short)piVar18[bVar1 + 0x25] + 1;
                  iVar4 = piVar18[0x1b];
                  piVar18[0x1d] = piVar18[0x1d] + -1;
                  piVar18[0x1b] = iVar4 + 1;
                } while (piVar18[0x5a8] != piVar18[0x5a9]);
                iVar17 = piVar18[0x17];
                if (iVar17 < 0) {
                  iVar8 = 0;
                }
                else {
                  iVar8 = piVar18[0xe] + iVar17;
                }
                FUN_0c098d00(piVar18,iVar8,(iVar4 + 1) - iVar17,0);
                piVar18[0x17] = piVar18[0x1b];
                FUN_0c0986de(*piVar18);
              } while (*(int *)(*piVar18 + 0x10) != 0);
            }
            else {
              if (piVar18[0x22] != 3) {
                iVar4 = (**(code **)(piVar18[0x21] * 0xc + 0x2c626a28))(piVar18,param_2);
                goto LAB_0c09c3e2;
              }
              do {
                do {
                  if ((uint)piVar18[0x1d] < 0x103) {
                    FUN_0c09877c(piVar18);
                    uVar6 = piVar18[0x1d];
                    if (uVar6 < 0x103) {
                      if (param_2 == 0) goto LAB_0c09c758;
                      if (uVar6 == 0) goto LAB_0c09c8e8;
                    }
                  }
                  uVar6 = piVar18[0x1d];
                  piVar18[0x18] = 0;
                  if ((2 < uVar6) && (iVar4 = piVar18[0x1b], iVar4 != 0)) {
                    iVar17 = piVar18[0xe];
                    iVar8 = iVar17 + iVar4 + -1;
                    cVar14 = *(char *)(iVar17 + iVar4 + -1);
                    if ((*(char *)(iVar8 + 1) == cVar14) &&
                       ((*(char *)(iVar8 + 2) == cVar14 && (*(char *)(iVar8 + 3) == cVar14)))) {
                      pcVar16 = (char *)(iVar8 + 3);
                      pcVar11 = (char *)(iVar4 + 0x102 + iVar17);
                      while( true ) {
                        if (pcVar16[1] != cVar14) {
                          pcVar16 = pcVar16 + 1;
                          goto LAB_0c09c96c;
                        }
                        if (pcVar16[2] != cVar14) break;
                        if (pcVar16[3] != cVar14) {
                          pcVar16 = pcVar16 + 3;
                          goto LAB_0c09c96c;
                        }
                        if (pcVar16[4] != cVar14) {
                          pcVar16 = pcVar16 + 4;
                          goto LAB_0c09c96c;
                        }
                        if (pcVar16[5] != cVar14) {
                          pcVar16 = pcVar16 + 5;
                          goto LAB_0c09c96c;
                        }
                        if (pcVar16[6] != cVar14) {
                          pcVar16 = pcVar16 + 6;
                          goto LAB_0c09c96c;
                        }
                        if (pcVar16[7] != cVar14) {
                          pcVar16 = pcVar16 + 7;
                          goto LAB_0c09c96c;
                        }
                        pcVar16 = pcVar16 + 8;
                        if ((*pcVar16 != cVar14) || (pcVar11 <= pcVar16)) goto LAB_0c09c96c;
                      }
                      pcVar16 = pcVar16 + 2;
LAB_0c09c96c:
                      uVar12 = 0x102 - ((int)pcVar11 - (int)pcVar16);
                      if (uVar12 <= uVar6) {
                        piVar18[0x18] = uVar12;
                      }
                      if (uVar6 < uVar12) {
                        piVar18[0x18] = uVar6;
                      }
                    }
                  }
                  uVar6 = piVar18[0x18];
                  iVar4 = piVar18[0x5a8];
                  if (uVar6 < 3) {
                    bVar1 = *(byte *)(piVar18[0xe] + piVar18[0x1b]);
                    piVar18[0x5a8] = iVar4 + 1;
                    *(undefined1 *)(piVar18[0x5a6] + iVar4) = 0;
                    iVar4 = piVar18[0x5a8];
                    piVar18[0x5a8] = iVar4 + 1;
                    *(undefined1 *)(piVar18[0x5a6] + iVar4) = 0;
                    iVar4 = piVar18[0x5a8];
                    piVar18[0x5a8] = iVar4 + 1;
                    *(byte *)(piVar18[0x5a6] + iVar4) = bVar1;
                    *(short *)(piVar18 + bVar1 + 0x25) = (short)piVar18[bVar1 + 0x25] + 1;
                    bVar20 = piVar18[0x5a8] == piVar18[0x5a9];
                    piVar18[0x1d] = piVar18[0x1d] + -1;
                    piVar18[0x1b] = piVar18[0x1b] + 1;
                  }
                  else {
                    piVar18[0x5a8] = iVar4 + 1;
                    *(undefined1 *)(piVar18[0x5a6] + iVar4) = 1;
                    iVar4 = piVar18[0x5a8];
                    piVar18[0x5a8] = iVar4 + 1;
                    *(undefined1 *)(piVar18[0x5a6] + iVar4) = 0;
                    iVar4 = piVar18[0x5a8];
                    uVar6 = uVar6 - 3;
                    piVar18[0x5a8] = iVar4 + 1;
                    *(char *)(piVar18[0x5a6] + iVar4) = (char)uVar6;
                    bVar1 = *(byte *)((uVar6 & 0xff) + 0x2c62681f);
                    *(short *)(piVar18 + bVar1 + 0x126) = (short)piVar18[bVar1 + 0x126] + 1;
                    *(short *)(piVar18 + 0x262) = (short)piVar18[0x262] + 1;
                    bVar20 = piVar18[0x5a8] == piVar18[0x5a9];
                    iVar4 = piVar18[0x18];
                    piVar18[0x18] = 0;
                    piVar18[0x1d] = piVar18[0x1d] - iVar4;
                    piVar18[0x1b] = piVar18[0x1b] + iVar4;
                  }
                } while (!bVar20);
                iVar4 = piVar18[0x17];
                if (iVar4 < 0) {
                  iVar17 = 0;
                }
                else {
                  iVar17 = piVar18[0xe] + iVar4;
                }
                FUN_0c098d00(piVar18,iVar17,piVar18[0x1b] - iVar4,0);
                piVar18[0x17] = piVar18[0x1b];
                FUN_0c0986de(*piVar18);
              } while (*(int *)(*piVar18 + 0x10) != 0);
            }
LAB_0c09c758:
            iVar4 = 0;
          }
          goto LAB_0c09c3e2;
        }
        if (param_2 == 0) goto LAB_0c09cbb0;
        if (piVar18[1] != 0x29a) goto LAB_0c09c3d0;
        goto LAB_0c09ca82;
      }
      if (piVar18[6] == 0) {
        piVar18[1] = 0x71;
        goto LAB_0c09c39c;
      }
      if ((piVar18[0x22] < 2) && (iVar4 = piVar18[0x21], 1 < iVar4)) {
        if (iVar4 < 6) {
          iVar4 = 1;
        }
        else if (iVar4 == 6) {
          iVar4 = 2;
        }
        else {
          iVar4 = 3;
        }
      }
      else {
        iVar4 = 0;
      }
      uVar6 = piVar18[0xc] * 0x1000 - 0x7800U | iVar4 << 6;
      if (piVar18[0x1b] != 0) {
        uVar6 = uVar6 | 0x20;
      }
      uVar9 = FUN_0c0972b8(piVar18,(uVar6 / 0x1f) * 0x1f + 0x1f);
      if (piVar18[0x1b] != 0) {
        uVar9 = FUN_0c0972b8(uVar9,*(undefined2 *)(param_1 + 0x9e));
        FUN_0c0972b8(uVar9,*(undefined2 *)(param_1 + 0x9c));
      }
      *(undefined4 *)(param_1 + 0x9c) = 1;
      piVar18[1] = 0x71;
      FUN_0c0986de(iVar19);
      if (piVar18[5] == 0) goto LAB_0c09cbb6;
LAB_0c09cbaa:
      piVar18[10] = -1;
      goto LAB_0c09cbb0;
    }
LAB_0c09c33a:
    uVar6 = 0xfffffffb;
    *(undefined4 *)(param_1 + 0x84) = 0x2c626440;
    goto LAB_0c09c344;
  }
LAB_0c09c2b0:
  uVar7 = 0xfffffffe;
  uVar9 = 0x2c62644d;
  goto LAB_0c09c2f4;
LAB_0c09c8e8:
  piVar18[0x5ad] = uVar6;
  if (param_2 == 4) {
    iVar4 = piVar18[0x17];
    if (-1 < iVar4) {
      uVar6 = piVar18[0xe] + iVar4;
    }
    FUN_0c098d00(piVar18,uVar6,piVar18[0x1b] - iVar4,1);
    piVar18[0x17] = piVar18[0x1b];
    FUN_0c0986de(*piVar18);
    if (*(int *)(*piVar18 + 0x10) == 0) {
      iVar4 = 2;
    }
    else {
      iVar4 = 3;
    }
  }
  else if (piVar18[0x5a8] == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = piVar18[0x17];
    if (-1 < iVar4) {
      uVar6 = piVar18[0xe] + iVar4;
    }
    FUN_0c098d00(piVar18,uVar6,piVar18[0x1b] - iVar4,0);
    piVar18[0x17] = piVar18[0x1b];
    FUN_0c0986de(*piVar18);
    iVar4 = *(int *)(*piVar18 + 0x10);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
  }
LAB_0c09c3e2:
  if ((iVar4 - 2U & 0xff) < 2) {
    piVar18[1] = 0x29a;
    if (iVar4 != 2) goto LAB_0c09ca82;
LAB_0c09c3f8:
    if (*(int *)(param_1 + 0x7c) == 0) {
LAB_0c09c368:
      piVar18[10] = -1;
    }
  }
  else {
    if (iVar4 == 0) goto LAB_0c09c3f8;
    if (iVar4 == 1) {
      FUN_0c098910(piVar18,0,0);
      FUN_0c0986de(iVar19);
      if (*(int *)(param_1 + 0x7c) != 0) goto LAB_0c09ca82;
      goto LAB_0c09c368;
    }
LAB_0c09ca82:
    if (param_2 == 4) {
      if (piVar18[6] < 1) {
        uVar6 = 1;
      }
      else {
        uVar6 = *(uint *)(param_1 + 0x9c);
        if (piVar18[6] == 2) {
          iVar4 = piVar18[5];
          piVar18[5] = iVar4 + 1;
          *(char *)(piVar18[2] + iVar4) = (char)uVar6;
          iVar4 = piVar18[5];
          uVar9 = *(undefined4 *)(param_1 + 0x9c);
          piVar18[5] = iVar4 + 1;
          *(char *)(piVar18[2] + iVar4) = (char)((uint)uVar9 >> 8);
          iVar4 = piVar18[5];
          uVar3 = *(undefined2 *)(param_1 + 0x9e);
          piVar18[5] = iVar4 + 1;
          *(char *)(piVar18[2] + iVar4) = (char)uVar3;
          iVar4 = piVar18[5];
          uVar2 = *(undefined1 *)(param_1 + 0x9f);
          piVar18[5] = iVar4 + 1;
          *(undefined1 *)(piVar18[2] + iVar4) = uVar2;
          iVar4 = piVar18[5];
          uVar9 = *(undefined4 *)(param_1 + 0x74);
          piVar18[5] = iVar4 + 1;
          *(char *)(piVar18[2] + iVar4) = (char)uVar9;
          iVar4 = piVar18[5];
          uVar9 = *(undefined4 *)(param_1 + 0x74);
          piVar18[5] = iVar4 + 1;
          *(char *)(piVar18[2] + iVar4) = (char)((uint)uVar9 >> 8);
          iVar4 = piVar18[5];
          uVar3 = *(undefined2 *)(param_1 + 0x76);
          piVar18[5] = iVar4 + 1;
          *(char *)(piVar18[2] + iVar4) = (char)uVar3;
          iVar4 = piVar18[5];
          uVar2 = *(undefined1 *)(param_1 + 0x77);
          piVar18[5] = iVar4 + 1;
          *(undefined1 *)(piVar18[2] + iVar4) = uVar2;
        }
        else {
          uVar9 = FUN_0c0972b8(piVar18,uVar6 >> 0x10);
          FUN_0c0972b8(uVar9,*(undefined2 *)(param_1 + 0x9c));
        }
        FUN_0c0986de(iVar19);
        iVar17 = piVar18[6];
        iVar4 = iVar17;
        if (0 < iVar17) {
          iVar4 = -iVar17;
        }
        if (0 < iVar17) {
          piVar18[6] = iVar4;
        }
        uVar6 = (uint)(piVar18[5] == 0);
      }
      goto LAB_0c09c344;
    }
  }
LAB_0c09cbb0:
  uVar6 = 0;
LAB_0c09c344:
  if (*(int *)(param_1 + 0x7c) == iVar15) {
    if (param_2 != 4) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x50) = 1;
    return 0;
  }
  goto LAB_0c09c25a;
}


