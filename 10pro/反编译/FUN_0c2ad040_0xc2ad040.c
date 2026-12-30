// FUN_0c2ad040 @ 0xc2ad040  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0c2ad040(int param_1,int param_2)

{
  undefined2 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  undefined2 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iStack_68;
  int iStack_64;
  int iStack_5c;
  int *piStack_58;
  int iStack_54;
  int aiStack_4c [4];
  int aiStack_3c [4];
  int iStack_2c;
  
  iVar5 = *(int *)(param_1 + 0x1bc);
  iVar6 = *(int *)(param_1 + 0x114);
  if (iVar6 == 0) {
    iStack_68 = 1;
LAB_0c2ad06e:
    piVar15 = *(int **)(param_1 + 0x18);
    iStack_54 = *(int *)(param_1 + 0x164);
    uVar16 = piVar15[1];
    iVar7 = *(int *)(iVar5 + 8);
    if ((uVar16 < (uint)(iStack_54 << 9)) || (*(int *)(param_1 + 0x1a0) != 0)) goto LAB_0c2ad0ae;
    if (iVar7 != 0) goto joined_r0x0c2ad0b6;
    uVar17 = *(uint *)(iVar5 + 0xc);
    uVar18 = *(uint *)(iVar5 + 0x10);
    iStack_64 = iVar5;
    if (iStack_68 != 0) {
      pbVar2 = (byte *)*piVar15;
      aiStack_3c[0] = *(int *)(iVar5 + 0x14);
      aiStack_3c[1] = *(undefined4 *)(iVar5 + 0x18);
      aiStack_3c[2] = *(uint *)(iVar5 + 0x1c);
      aiStack_3c[3] = *(uint *)(iVar5 + 0x20);
      if (0 < iStack_54) {
        iStack_5c = 0;
        pbVar4 = pbVar2;
        piStack_58 = (int *)(iVar5 + 0x44);
        do {
          if (param_2 == 0) {
            puVar11 = (undefined2 *)0x0;
          }
          else {
            puVar11 = *(undefined2 **)(param_2 + iStack_5c * 4);
          }
          iVar7 = piStack_58[1];
          iVar6 = piStack_58[0xb];
          if ((int)uVar18 < 0x11) {
            uVar12 = (uint)pbVar4[1];
            uVar8 = uVar17 << 8;
            uVar17 = *pbVar4 | uVar8;
            if (*pbVar4 == 0xff) {
              if (uVar12 == 0) {
                uVar12 = (uint)pbVar4[2];
                pbVar3 = pbVar4 + 3;
                pbVar10 = pbVar4 + 2;
                uVar8 = uVar17;
              }
              else {
                *(uint *)(param_1 + 0x1a0) = uVar12;
                uVar12 = (uint)*pbVar4;
                pbVar3 = pbVar4 + 1;
                pbVar10 = pbVar4;
              }
            }
            else {
              pbVar3 = pbVar4 + 2;
              pbVar10 = pbVar4 + 1;
              uVar8 = uVar17;
            }
            uVar17 = uVar12 | uVar8 << 8;
            uVar18 = uVar18 + 0x10;
            pbVar4 = pbVar3;
            if (uVar12 == 0xff) {
              if (pbVar10[1] == 0) {
                pbVar4 = pbVar10 + 2;
              }
              else {
                *(uint *)(param_1 + 0x1a0) = (uint)pbVar10[1];
                pbVar4 = pbVar10;
                uVar17 = uVar8 << 8;
              }
            }
          }
          uVar8 = *(uint *)(iVar7 + (uVar17 >> (uVar18 - 8 & 0xff) & 0xff) * 4 + 0x94);
          uVar12 = (int)uVar8 >> 8;
          uVar18 = uVar18 - uVar12;
          if ((int)uVar8 < 0x900) {
            uVar8 = uVar8 & 0xff;
LAB_0c2ad4ce:
            if (uVar8 != 0) {
              if ((int)uVar18 < 0x11) {
                uVar13 = (uint)pbVar4[1];
                uVar12 = uVar17 << 8;
                uVar17 = *pbVar4 | uVar12;
                if (*pbVar4 == 0xff) {
                  if (uVar13 == 0) {
                    uVar13 = (uint)pbVar4[2];
                    pbVar3 = pbVar4 + 3;
                    pbVar10 = pbVar4 + 2;
                    uVar12 = uVar17;
                  }
                  else {
                    *(uint *)(param_1 + 0x1a0) = uVar13;
                    uVar13 = (uint)*pbVar4;
                    pbVar3 = pbVar4 + 1;
                    pbVar10 = pbVar4;
                  }
                }
                else {
                  pbVar3 = pbVar4 + 2;
                  pbVar10 = pbVar4 + 1;
                  uVar12 = uVar17;
                }
                uVar17 = uVar13 | uVar12 << 8;
                uVar18 = uVar18 + 0x10;
                pbVar4 = pbVar3;
                if (uVar13 == 0xff) {
                  if (pbVar10[1] == 0) {
                    pbVar4 = pbVar10 + 2;
                  }
                  else {
                    *(uint *)(param_1 + 0x1a0) = (uint)pbVar10[1];
                    pbVar4 = pbVar10;
                    uVar17 = uVar12 << 8;
                  }
                }
              }
              uVar18 = uVar18 - uVar8;
              uVar12 = (1 << uVar8) - 1U & uVar17 >> (uVar18 & 0xff);
              uVar8 = ((-1 << uVar8) + 1U & (int)(uVar12 - (1 << (uVar8 - 1 & 0xff))) >> 0x1f) +
                      uVar12;
            }
          }
          else {
            uVar8 = (1 << (uVar12 & 0xff)) - 1U & uVar17 >> (uVar18 & 0xff);
            if (*(int *)(iVar7 + uVar12 * 4) < (int)uVar8) {
              iVar9 = (uVar12 - 1) + uVar18;
              piVar15 = (int *)(iVar7 + uVar12 * 4);
              do {
                uVar18 = iVar9 - uVar12;
                uVar8 = uVar17 >> (uVar18 & 0xff) & 1 | uVar8 << 1;
                piVar15 = piVar15 + 1;
                uVar12 = uVar12 + 1;
              } while (*piVar15 < (int)uVar8);
            }
            if ((int)uVar12 < 0x11) {
              uVar8 = (uint)*(byte *)(*(int *)(iVar7 + 0x90) +
                                      (*(int *)(iVar7 + (uVar12 + 0x12) * 4) + uVar8 & 0xff) + 0x11)
              ;
              goto LAB_0c2ad4ce;
            }
            uVar8 = 0;
          }
          iVar7 = iStack_68;
          if (piStack_58[0x15] == 0) {
            if ((piStack_58[0x1f] == 0) || (puVar11 == (undefined2 *)0x0)) goto LAB_0c2ad724;
LAB_0c2ad57c:
            do {
              while( true ) {
                if ((int)uVar18 < 0x11) {
                  uVar12 = (uint)pbVar4[1];
                  uVar8 = uVar17 << 8;
                  uVar17 = *pbVar4 | uVar8;
                  if (*pbVar4 == 0xff) {
                    if (uVar12 == 0) {
                      uVar12 = (uint)pbVar4[2];
                      pbVar3 = pbVar4 + 3;
                      pbVar10 = pbVar4 + 2;
                      uVar8 = uVar17;
                    }
                    else {
                      *(uint *)(param_1 + 0x1a0) = uVar12;
                      uVar12 = (uint)*pbVar4;
                      pbVar3 = pbVar4 + 1;
                      pbVar10 = pbVar4;
                    }
                  }
                  else {
                    pbVar3 = pbVar4 + 2;
                    pbVar10 = pbVar4 + 1;
                    uVar8 = uVar17;
                  }
                  uVar17 = uVar12 | uVar8 << 8;
                  uVar18 = uVar18 + 0x10;
                  pbVar4 = pbVar3;
                  if (uVar12 == 0xff) {
                    if (pbVar10[1] == 0) {
                      pbVar4 = pbVar10 + 2;
                    }
                    else {
                      *(uint *)(param_1 + 0x1a0) = (uint)pbVar10[1];
                      pbVar4 = pbVar10;
                      uVar17 = uVar8 << 8;
                    }
                  }
                }
                uVar12 = *(uint *)(iVar6 + (uVar17 >> (uVar18 - 8 & 0xff) & 0xff) * 4 + 0x94);
                uVar8 = (int)uVar12 >> 8;
                uVar18 = uVar18 - uVar8;
                if ((int)uVar12 < 0x900) {
                  uVar12 = uVar12 & 0xff;
                }
                else {
                  uVar12 = (1 << (uVar8 & 0xff)) - 1U & uVar17 >> (uVar18 & 0xff);
                  if (*(int *)(iVar6 + uVar8 * 4) < (int)uVar12) {
                    iVar9 = (uVar8 - 1) + uVar18;
                    piVar15 = (int *)(iVar6 + uVar8 * 4);
                    do {
                      uVar18 = iVar9 - uVar8;
                      uVar12 = uVar17 >> (uVar18 & 0xff) & 1 | uVar12 << 1;
                      piVar15 = piVar15 + 1;
                      uVar8 = uVar8 + 1;
                    } while (*piVar15 < (int)uVar12);
                  }
                  if (0x10 < (int)uVar8) goto LAB_0c2ad63e;
                  uVar12 = (uint)*(byte *)(*(int *)(iVar6 + 0x90) +
                                           (uVar12 + *(int *)(iVar6 + (uVar8 + 0x12) * 4) & 0xff) +
                                          0x11);
                }
                uVar8 = uVar12 & 0xf;
                if (uVar8 != 0) break;
                if (((int)uVar12 >> 4 != 0xf) || (iVar7 = iVar7 + 0x10, 0x3f < iVar7))
                goto LAB_0c2ad63e;
              }
              iVar9 = iVar7 + ((int)uVar12 >> 4);
              if ((int)uVar18 < 0x11) {
                uVar13 = (uint)pbVar4[1];
                uVar12 = uVar17 << 8;
                uVar17 = *pbVar4 | uVar12;
                if (*pbVar4 == 0xff) {
                  if (uVar13 == 0) {
                    uVar13 = (uint)pbVar4[2];
                    pbVar3 = pbVar4 + 3;
                    pbVar10 = pbVar4 + 2;
                    uVar12 = uVar17;
                  }
                  else {
                    *(uint *)(param_1 + 0x1a0) = uVar13;
                    uVar13 = (uint)*pbVar4;
                    pbVar3 = pbVar4 + 1;
                    pbVar10 = pbVar4;
                  }
                }
                else {
                  pbVar3 = pbVar4 + 2;
                  pbVar10 = pbVar4 + 1;
                  uVar12 = uVar17;
                }
                uVar17 = uVar13 | uVar12 << 8;
                uVar18 = uVar18 + 0x10;
                pbVar4 = pbVar3;
                if (uVar13 == 0xff) {
                  if (pbVar10[1] == 0) {
                    pbVar4 = pbVar10 + 2;
                  }
                  else {
                    *(uint *)(param_1 + 0x1a0) = (uint)pbVar10[1];
                    pbVar4 = pbVar10;
                    uVar17 = uVar12 << 8;
                  }
                }
              }
              uVar18 = uVar18 - uVar8;
              uVar12 = (1 << uVar8) - 1U & uVar17 >> (uVar18 & 0xff);
              iVar7 = iVar9 + 1;
              puVar11[*(int *)(iVar9 * 4 + 0x2ccfd1d0)] =
                   ((short)(-1 << uVar8) + 1U &
                   (ushort)((int)(uVar12 - (1 << (uVar8 - 1 & 0xff))) >> 0x1f)) + (short)uVar12;
            } while (iVar7 < 0x40);
LAB_0c2ad63e:
            iStack_54 = *(int *)(param_1 + 0x164);
          }
          else {
            iVar9 = *(int *)(param_1 + 0x168 + iStack_5c * 4);
            iVar14 = aiStack_3c[iVar9];
            aiStack_3c[iVar9] = iVar14 + uVar8;
            if (puVar11 != (undefined2 *)0x0) {
              *puVar11 = (short)(iVar14 + uVar8);
              if (piStack_58[0x1f] != 0) goto LAB_0c2ad57c;
              iStack_54 = *(int *)(param_1 + 0x164);
            }
LAB_0c2ad724:
            do {
              if ((int)uVar18 < 0x11) {
                uVar12 = (uint)pbVar4[1];
                uVar8 = uVar17 << 8;
                uVar17 = *pbVar4 | uVar8;
                if (*pbVar4 == 0xff) {
                  if (uVar12 == 0) {
                    uVar12 = (uint)pbVar4[2];
                    pbVar3 = pbVar4 + 3;
                    pbVar10 = pbVar4 + 2;
                    uVar8 = uVar17;
                  }
                  else {
                    *(uint *)(param_1 + 0x1a0) = uVar12;
                    uVar12 = (uint)*pbVar4;
                    pbVar3 = pbVar4 + 1;
                    pbVar10 = pbVar4;
                  }
                }
                else {
                  pbVar3 = pbVar4 + 2;
                  pbVar10 = pbVar4 + 1;
                  uVar8 = uVar17;
                }
                uVar17 = uVar12 | uVar8 << 8;
                uVar18 = uVar18 + 0x10;
                pbVar4 = pbVar3;
                if (uVar12 == 0xff) {
                  if (pbVar10[1] == 0) {
                    pbVar4 = pbVar10 + 2;
                  }
                  else {
                    *(uint *)(param_1 + 0x1a0) = (uint)pbVar10[1];
                    pbVar4 = pbVar10;
                    uVar17 = uVar8 << 8;
                  }
                }
              }
              uVar12 = *(uint *)(iVar6 + (uVar17 >> (uVar18 - 8 & 0xff) & 0xff) * 4 + 0x94);
              uVar8 = (int)uVar12 >> 8;
              uVar18 = uVar18 - uVar8;
              if ((int)uVar12 < 0x900) {
                uVar12 = uVar12 & 0xff;
              }
              else {
                uVar12 = (1 << (uVar8 & 0xff)) - 1U & uVar17 >> (uVar18 & 0xff);
                if (*(int *)(iVar6 + uVar8 * 4) < (int)uVar12) {
                  iVar9 = (uVar8 - 1) + uVar18;
                  piVar15 = (int *)(iVar6 + uVar8 * 4);
                  do {
                    uVar18 = iVar9 - uVar8;
                    uVar12 = uVar17 >> (uVar18 & 0xff) & 1 | uVar12 << 1;
                    piVar15 = piVar15 + 1;
                    uVar8 = uVar8 + 1;
                  } while (*piVar15 < (int)uVar12);
                }
                if (0x10 < (int)uVar8) break;
                uVar12 = (uint)*(byte *)(*(int *)(iVar6 + 0x90) +
                                         (uVar12 + *(int *)(iVar6 + (uVar8 + 0x12) * 4) & 0xff) +
                                        0x11);
              }
              if ((uVar12 & 0xf) == 0) {
                if ((int)uVar12 >> 4 != 0xf) break;
                iVar9 = iVar7 + 0xf;
              }
              else {
                iVar9 = ((int)uVar12 >> 4) + iVar7;
                if ((int)uVar18 < 0x11) {
                  uVar13 = (uint)pbVar4[1];
                  uVar8 = uVar17 << 8;
                  uVar17 = *pbVar4 | uVar8;
                  if (*pbVar4 == 0xff) {
                    if (uVar13 == 0) {
                      uVar13 = (uint)pbVar4[2];
                      pbVar3 = pbVar4 + 3;
                      pbVar10 = pbVar4 + 2;
                      uVar8 = uVar17;
                    }
                    else {
                      *(uint *)(param_1 + 0x1a0) = uVar13;
                      uVar13 = (uint)*pbVar4;
                      pbVar3 = pbVar4 + 1;
                      pbVar10 = pbVar4;
                    }
                  }
                  else {
                    pbVar3 = pbVar4 + 2;
                    pbVar10 = pbVar4 + 1;
                    uVar8 = uVar17;
                  }
                  uVar17 = uVar13 | uVar8 << 8;
                  uVar18 = uVar18 + 0x10;
                  pbVar4 = pbVar3;
                  if (uVar13 == 0xff) {
                    if (pbVar10[1] == 0) {
                      pbVar4 = pbVar10 + 2;
                    }
                    else {
                      *(uint *)(param_1 + 0x1a0) = (uint)pbVar10[1];
                      pbVar4 = pbVar10;
                      uVar17 = uVar8 << 8;
                    }
                  }
                }
                uVar18 = uVar18 - (uVar12 & 0xf);
              }
              iVar7 = iVar9 + 1;
            } while (iVar9 + 1 < 0x40);
          }
          iStack_5c = iStack_5c + 1;
          piStack_58 = piStack_58 + 1;
        } while (iStack_5c < iStack_54);
        piVar15 = *(int **)(param_1 + 0x18);
        if (*(int *)(param_1 + 0x1a0) != 0) {
          iStack_64 = *(int *)(param_1 + 0x1bc);
          *(undefined4 *)(param_1 + 0x1a0) = 0;
          uVar16 = piVar15[1];
          goto LAB_0c2ad0ca;
        }
        uVar16 = uVar16 - ((int)pbVar4 - (int)pbVar2);
        pbVar2 = pbVar4;
      }
      *piVar15 = (int)pbVar2;
      *(uint *)(*(int *)(param_1 + 0x18) + 4) = uVar16;
      *(uint *)(iVar5 + 0xc) = uVar17;
      *(uint *)(iVar5 + 0x10) = uVar18;
      *(int *)(iVar5 + 0x14) = aiStack_3c[0];
      *(int *)(iVar5 + 0x18) = aiStack_3c[1];
      *(int *)(iVar5 + 0x1c) = aiStack_3c[2];
      *(int *)(iVar5 + 0x20) = aiStack_3c[3];
      iVar6 = *(int *)(param_1 + 0x114);
      goto joined_r0x0c2ad0b6;
    }
  }
  else {
    if (*(int *)(iVar5 + 0x24) != 0) {
      iStack_68 = 0;
      goto LAB_0c2ad06e;
    }
    iVar6 = *(int *)(iVar5 + 0x10);
    if (iVar6 < 0) {
      iVar6 = iVar6 + 7;
    }
    *(int *)(*(int *)(param_1 + 0x1b8) + 0x18) =
         *(int *)(*(int *)(param_1 + 0x1b8) + 0x18) + (iVar6 >> 3);
    *(undefined4 *)(iVar5 + 0x10) = 0;
    iVar6 = (**(code **)(*(int *)(param_1 + 0x1b8) + 8))();
    if (iVar6 == 0) {
      return 0;
    }
    if ((((0 < *(int *)(param_1 + 0x148)) &&
         (*(undefined4 *)(iVar5 + 0x14) = 0, 1 < *(int *)(param_1 + 0x148))) &&
        (*(undefined4 *)(iVar5 + 0x18) = 0, 2 < *(int *)(param_1 + 0x148))) &&
       (*(undefined4 *)(iVar5 + 0x1c) = 0, 3 < *(int *)(param_1 + 0x148))) {
      *(undefined4 *)(iVar5 + 0x20) = 0;
    }
    *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(param_1 + 0x114);
    if (*(int *)(param_1 + 0x1a0) == 0) {
      *(undefined4 *)(iVar5 + 8) = 0;
      piVar15 = *(int **)(param_1 + 0x18);
      iStack_64 = *(int *)(param_1 + 0x1bc);
      iStack_54 = *(int *)(param_1 + 0x164);
      uVar16 = piVar15[1];
      goto LAB_0c2ad0ca;
    }
    piVar15 = *(int **)(param_1 + 0x18);
    iVar7 = *(int *)(iVar5 + 8);
    uVar16 = piVar15[1];
    iStack_54 = *(int *)(param_1 + 0x164);
LAB_0c2ad0ae:
    if (iVar7 != 0) {
      iVar6 = *(int *)(param_1 + 0x114);
      goto joined_r0x0c2ad0b6;
    }
    iStack_64 = *(int *)(param_1 + 0x1bc);
  }
LAB_0c2ad0ca:
  uVar17 = *(uint *)(iStack_64 + 0xc);
  piStack_58 = *(int **)(iStack_64 + 0x10);
  iStack_2c = param_1;
  aiStack_3c[1] = uVar16;
  aiStack_3c[0] = *piVar15;
  aiStack_4c[0] = *(int *)(iStack_64 + 0x14);
  aiStack_4c[1] = *(undefined4 *)(iStack_64 + 0x18);
  aiStack_4c[2] = *(undefined4 *)(iStack_64 + 0x1c);
  aiStack_4c[3] = *(undefined4 *)(iStack_64 + 0x20);
  if (0 < iStack_54) {
    iVar6 = 0;
    piVar15 = (int *)(iStack_64 + 0x44);
    do {
      if (param_2 == 0) {
        puVar11 = (undefined2 *)0x0;
      }
      else {
        puVar11 = *(undefined2 **)(param_2 + iVar6 * 4);
      }
      iVar9 = piVar15[1];
      iVar7 = piVar15[0xb];
      if ((int)piStack_58 < 8) {
        iVar14 = FUN_0c2acec4(aiStack_3c,uVar17,piStack_58,0);
        if (iVar14 == 0) {
          return 0;
        }
        uVar17 = aiStack_3c[2];
        piStack_58 = (int *)aiStack_3c[3];
        if (7 < aiStack_3c[3]) goto LAB_0c2ad12c;
        iVar14 = 1;
LAB_0c2ad14e:
        uVar16 = FUN_0c2acf88(aiStack_3c,uVar17,piStack_58,iVar9,iVar14);
        uVar17 = aiStack_3c[2];
        piStack_58 = (int *)aiStack_3c[3];
        if ((int)uVar16 < 0) {
          return 0;
        }
      }
      else {
LAB_0c2ad12c:
        uVar16 = *(uint *)(iVar9 + (uVar17 >> ((int)piStack_58 - 8U & 0xff) & 0xff) * 4 + 0x94);
        iVar14 = (int)uVar16 >> 8;
        if (0x8ff < (int)uVar16) goto LAB_0c2ad14e;
        uVar16 = uVar16 & 0xff;
        piStack_58 = (int *)((int)piStack_58 - iVar14);
      }
      if (uVar16 != 0) {
        if (((int)piStack_58 < (int)uVar16) &&
           (iVar9 = FUN_0c2acec4(aiStack_3c,uVar17,piStack_58,uVar16), uVar17 = aiStack_3c[2],
           piStack_58 = (int *)aiStack_3c[3], iVar9 == 0)) {
          return 0;
        }
        piStack_58 = (int *)((int)piStack_58 - uVar16);
        uVar18 = (1 << (uVar16 & 0xff)) - 1U & uVar17 >> ((uint)piStack_58 & 0xff);
        uVar16 = ((-1 << (uVar16 & 0xff)) + 1U & (int)(uVar18 - (1 << (uVar16 - 1 & 0xff))) >> 0x1f)
                 + uVar18;
      }
      if (piVar15[0x15] == 0) {
        puVar1 = puVar11;
        if (piVar15[0x1f] != 0) goto joined_r0x0c2ad2ae;
LAB_0c2ad2b0:
        iVar9 = 1;
        do {
          if ((int)piStack_58 < 8) {
            iVar14 = FUN_0c2acec4(aiStack_3c,uVar17,piStack_58,0);
            if (iVar14 == 0) {
              return 0;
            }
            uVar17 = aiStack_3c[2];
            piStack_58 = (int *)aiStack_3c[3];
            if (7 < aiStack_3c[3]) goto LAB_0c2ad2c6;
            iVar14 = 1;
LAB_0c2ad33a:
            uVar16 = FUN_0c2acf88(aiStack_3c,uVar17,piStack_58,iVar7,iVar14);
            uVar17 = aiStack_3c[2];
            piStack_58 = (int *)aiStack_3c[3];
            if ((int)uVar16 < 0) {
              return 0;
            }
          }
          else {
LAB_0c2ad2c6:
            uVar16 = *(uint *)(iVar7 + (uVar17 >> ((int)piStack_58 - 8U & 0xff) & 0xff) * 4 + 0x94);
            iVar14 = (int)uVar16 >> 8;
            if (0x8ff < (int)uVar16) goto LAB_0c2ad33a;
            uVar16 = uVar16 & 0xff;
            piStack_58 = (int *)((int)piStack_58 - iVar14);
          }
          uVar18 = uVar16 & 0xf;
          if (uVar18 == 0) {
            if ((int)uVar16 >> 4 != 0xf) break;
            iVar9 = iVar9 + 0xf;
          }
          else {
            iVar9 = iVar9 + ((int)uVar16 >> 4);
            if (((int)piStack_58 < (int)uVar18) &&
               (iVar14 = FUN_0c2acec4(aiStack_3c,uVar17,piStack_58,uVar18), uVar17 = aiStack_3c[2],
               piStack_58 = (int *)aiStack_3c[3], iVar14 == 0)) {
              return 0;
            }
            piStack_58 = (int *)((int)piStack_58 - uVar18);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < 0x40);
      }
      else {
        iVar9 = *(int *)(param_1 + 0x168 + iVar6 * 4);
        iVar14 = aiStack_4c[iVar9];
        aiStack_4c[iVar9] = uVar16 + iVar14;
        if (puVar11 == (undefined2 *)0x0) goto LAB_0c2ad2b0;
        *puVar11 = (short)(uVar16 + iVar14);
        puVar1 = (undefined2 *)piVar15[0x1f];
joined_r0x0c2ad2ae:
        if (puVar1 == (undefined2 *)0x0) goto LAB_0c2ad2b0;
        iVar9 = 1;
        do {
          if ((int)piStack_58 < 8) {
            iVar14 = FUN_0c2acec4(aiStack_3c,uVar17,piStack_58,0);
            if (iVar14 == 0) {
              return 0;
            }
            uVar17 = aiStack_3c[2];
            piStack_58 = (int *)aiStack_3c[3];
            if (7 < aiStack_3c[3]) goto LAB_0c2ad21a;
            iVar14 = 1;
LAB_0c2ad30e:
            uVar16 = FUN_0c2acf88(aiStack_3c,uVar17,piStack_58,iVar7,iVar14);
            uVar17 = aiStack_3c[2];
            piStack_58 = (int *)aiStack_3c[3];
            if ((int)uVar16 < 0) {
              return 0;
            }
          }
          else {
LAB_0c2ad21a:
            uVar16 = *(uint *)(iVar7 + (uVar17 >> ((int)piStack_58 - 8U & 0xff) & 0xff) * 4 + 0x94);
            iVar14 = (int)uVar16 >> 8;
            if (0x8ff < (int)uVar16) goto LAB_0c2ad30e;
            uVar16 = uVar16 & 0xff;
            piStack_58 = (int *)((int)piStack_58 - iVar14);
          }
          uVar18 = uVar16 & 0xf;
          if (uVar18 == 0) {
            if ((int)uVar16 >> 4 != 0xf) break;
            iVar9 = iVar9 + 0x10;
          }
          else {
            iVar14 = iVar9 + ((int)uVar16 >> 4);
            if (((int)piStack_58 < (int)uVar18) &&
               (iVar9 = FUN_0c2acec4(aiStack_3c,uVar17,piStack_58,uVar18), uVar17 = aiStack_3c[2],
               piStack_58 = (int *)aiStack_3c[3], iVar9 == 0)) {
              return 0;
            }
            piStack_58 = (int *)((int)piStack_58 - uVar18);
            uVar16 = (1 << uVar18) - 1U & uVar17 >> ((uint)piStack_58 & 0xff);
            iVar9 = iVar14 + 1;
            puVar11[*(int *)(iVar14 * 4 + 0x2ccfd1d0)] =
                 ((short)(-1 << uVar18) + 1U &
                 (ushort)((int)(uVar16 - (1 << (uVar18 - 1 & 0xff))) >> 0x1f)) + (short)uVar16;
          }
        } while (iVar9 < 0x40);
      }
      iVar6 = iVar6 + 1;
      piVar15 = piVar15 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x164));
    piVar15 = *(int **)(param_1 + 0x18);
  }
  *piVar15 = aiStack_3c[0];
  *(int *)(*(int *)(param_1 + 0x18) + 4) = aiStack_3c[1];
  *(uint *)(iStack_64 + 0xc) = uVar17;
  *(int **)(iStack_64 + 0x10) = piStack_58;
  *(int *)(iStack_64 + 0x14) = aiStack_4c[0];
  *(int *)(iStack_64 + 0x18) = aiStack_4c[1];
  *(int *)(iStack_64 + 0x1c) = aiStack_4c[2];
  *(int *)(iStack_64 + 0x20) = aiStack_4c[3];
  iVar6 = *(int *)(param_1 + 0x114);
joined_r0x0c2ad0b6:
  if (iVar6 != 0) {
    *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + -1;
  }
  return 1;
}


