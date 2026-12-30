// FUN_0c0db36c @ 0xc0db36c  (thumb)

undefined4 FUN_0c0db36c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  undefined2 *puVar15;
  int iVar16;
  int iVar17;
  int iStack_68;
  int aiStack_4c [4];
  int aiStack_3c [4];
  int iStack_2c;
  
  iVar7 = *(int *)(param_1 + 0x1bc);
  if (*(int *)(param_1 + 0x114) == 0) {
    iVar17 = 1;
  }
  else {
    if (*(int *)(iVar7 + 0x24) == 0) {
      iVar17 = *(int *)(iVar7 + 0x10);
      if (iVar17 < 0) {
        iVar17 = iVar17 + 7;
      }
      *(int *)(*(int *)(param_1 + 0x1b8) + 0x18) =
           *(int *)(*(int *)(param_1 + 0x1b8) + 0x18) + (iVar17 >> 3);
      *(undefined4 *)(iVar7 + 0x10) = 0;
      iVar17 = (**(code **)(*(int *)(param_1 + 0x1b8) + 8))();
      if (iVar17 == 0) {
        return 0;
      }
      puVar5 = (undefined4 *)(iVar7 + 0x10);
      for (iVar17 = 0; iVar17 < *(int *)(param_1 + 0x148); iVar17 = iVar17 + 1) {
        puVar5 = puVar5 + 1;
        *puVar5 = 0;
      }
      *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(param_1 + 0x114);
      if (*(int *)(param_1 + 0x1a0) == 0) {
        *(undefined4 *)(iVar7 + 8) = 0;
        iVar17 = 0;
        goto LAB_0c0db394;
      }
    }
    iVar17 = 0;
  }
LAB_0c0db394:
  uVar3 = (*(undefined4 **)(param_1 + 0x18))[1];
  if (uVar3 < (uint)(*(int *)(param_1 + 0x164) << 9)) {
    iVar17 = 0;
  }
  else if (*(int *)(param_1 + 0x1a0) != 0) {
    iVar17 = 0;
  }
  if (*(int *)(iVar7 + 8) == 0) {
    iVar4 = *(int *)(param_1 + 0x1bc);
    if (iVar17 != 0) {
      uVar10 = *(uint *)(iVar4 + 0xc);
      uVar12 = *(uint *)(iVar4 + 0x10);
      pbVar8 = (byte *)**(undefined4 **)(param_1 + 0x18);
      aiStack_3c[0] = *(int *)(iVar4 + 0x14);
      aiStack_3c[1] = *(undefined4 *)(iVar4 + 0x18);
      aiStack_3c[2] = *(uint *)(iVar4 + 0x1c);
      aiStack_3c[3] = *(uint *)(iVar4 + 0x20);
      pbVar9 = pbVar8;
      piVar14 = (int *)(iVar4 + 0x44);
      for (iStack_68 = 0; iStack_68 < *(int *)(param_1 + 0x164); iStack_68 = iStack_68 + 1) {
        if (param_2 == 0) {
          puVar15 = (undefined2 *)0x0;
        }
        else {
          puVar15 = *(undefined2 **)(param_2 + iStack_68 * 4);
        }
        iVar16 = piVar14[1];
        iVar13 = piVar14[0xb];
        if ((int)uVar12 < 0x11) {
          uVar10 = uVar10 << 8;
          uVar6 = *pbVar9 | uVar10;
          if (*pbVar9 == 0xff) {
            if (pbVar9[1] == 0) {
              pbVar9 = pbVar9 + 2;
              uVar10 = uVar6;
            }
            else {
              *(uint *)(param_1 + 0x1a0) = (uint)pbVar9[1];
            }
          }
          else {
            pbVar9 = pbVar9 + 1;
            uVar10 = uVar6;
          }
          uVar12 = uVar12 + 0x10;
          uVar10 = uVar10 << 8;
          uVar6 = *pbVar9 | uVar10;
          if (*pbVar9 == 0xff) {
            if (pbVar9[1] == 0) {
              pbVar9 = pbVar9 + 2;
              uVar10 = uVar6;
            }
            else {
              *(uint *)(param_1 + 0x1a0) = (uint)pbVar9[1];
            }
          }
          else {
            pbVar9 = pbVar9 + 1;
            uVar10 = uVar6;
          }
        }
        uVar6 = *(uint *)(iVar16 + (uVar10 >> (uVar12 - 8 & 0xff) & 0xff) * 4 + 0x94);
        uVar11 = (int)uVar6 >> 8;
        uVar12 = uVar12 - uVar11;
        if ((int)uVar6 < 0x900) {
          uVar6 = uVar6 & 0xff;
LAB_0c0db536:
          if (uVar6 != 0) {
            if ((int)uVar12 < 0x11) {
              uVar10 = uVar10 << 8;
              uVar11 = *pbVar9 | uVar10;
              if (*pbVar9 == 0xff) {
                if (pbVar9[1] == 0) {
                  pbVar9 = pbVar9 + 2;
                  uVar10 = uVar11;
                }
                else {
                  *(uint *)(param_1 + 0x1a0) = (uint)pbVar9[1];
                }
              }
              else {
                pbVar9 = pbVar9 + 1;
                uVar10 = uVar11;
              }
              uVar12 = uVar12 + 0x10;
              uVar10 = uVar10 << 8;
              uVar11 = *pbVar9 | uVar10;
              if (*pbVar9 == 0xff) {
                if (pbVar9[1] == 0) {
                  pbVar9 = pbVar9 + 2;
                  uVar10 = uVar11;
                }
                else {
                  *(uint *)(param_1 + 0x1a0) = (uint)pbVar9[1];
                }
              }
              else {
                pbVar9 = pbVar9 + 1;
                uVar10 = uVar11;
              }
            }
            uVar12 = uVar12 - uVar6;
            uVar11 = (1 << uVar6) - 1U & uVar10 >> (uVar12 & 0xff);
            uVar6 = ((-1 << uVar6) + 1U & (int)(uVar11 - (1 << (uVar6 - 1 & 0xff))) >> 0x1f) +
                    uVar11;
          }
        }
        else {
          uVar6 = (1 << (uVar11 & 0xff)) - 1U & uVar10 >> (uVar12 & 0xff);
          for (; *(int *)(iVar16 + uVar11 * 4) < (int)uVar6; uVar11 = uVar11 + 1) {
            uVar12 = uVar12 - 1;
            uVar6 = uVar10 >> (uVar12 & 0xff) & 1 | uVar6 << 1;
          }
          if ((int)uVar11 < 0x11) {
            uVar6 = (uint)*(byte *)(*(int *)(iVar16 + 0x90) +
                                    (uVar6 + *(int *)(iVar16 + (uVar11 + 0x12) * 4) & 0xff) + 0x11);
            goto LAB_0c0db536;
          }
          uVar6 = 0;
        }
        if (piVar14[0x15] != 0) {
          iVar1 = *(int *)(param_1 + 0x168 + iStack_68 * 4);
          iVar16 = aiStack_3c[iVar1];
          aiStack_3c[iVar1] = iVar16 + uVar6;
          if (puVar15 != (undefined2 *)0x0) {
            *puVar15 = (short)(iVar16 + uVar6);
          }
        }
        iVar16 = iVar17;
        if ((piVar14[0x1f] == 0) || (puVar15 == (undefined2 *)0x0)) {
          do {
            if ((int)uVar12 < 0x11) {
              uVar10 = uVar10 << 8;
              uVar6 = *pbVar9 | uVar10;
              if (*pbVar9 == 0xff) {
                if (pbVar9[1] == 0) {
                  pbVar9 = pbVar9 + 2;
                  uVar10 = uVar6;
                }
                else {
                  *(uint *)(param_1 + 0x1a0) = (uint)pbVar9[1];
                }
              }
              else {
                pbVar9 = pbVar9 + 1;
                uVar10 = uVar6;
              }
              uVar12 = uVar12 + 0x10;
              uVar10 = uVar10 << 8;
              uVar6 = *pbVar9 | uVar10;
              if (*pbVar9 == 0xff) {
                if (pbVar9[1] == 0) {
                  pbVar9 = pbVar9 + 2;
                  uVar10 = uVar6;
                }
                else {
                  *(uint *)(param_1 + 0x1a0) = (uint)pbVar9[1];
                }
              }
              else {
                pbVar9 = pbVar9 + 1;
                uVar10 = uVar6;
              }
            }
            uVar11 = *(uint *)(iVar13 + (uVar10 >> (uVar12 - 8 & 0xff) & 0xff) * 4 + 0x94);
            uVar6 = (int)uVar11 >> 8;
            uVar12 = uVar12 - uVar6;
            if ((int)uVar11 < 0x900) {
              uVar11 = uVar11 & 0xff;
            }
            else {
              uVar11 = (1 << (uVar6 & 0xff)) - 1U & uVar10 >> (uVar12 & 0xff);
              for (; *(int *)(iVar13 + uVar6 * 4) < (int)uVar11; uVar6 = uVar6 + 1) {
                uVar12 = uVar12 - 1;
                uVar11 = uVar10 >> (uVar12 & 0xff) & 1 | uVar11 << 1;
              }
              if ((int)uVar6 < 0x11) {
                uVar11 = (uint)*(byte *)(*(int *)(iVar13 + 0x90) +
                                         (uVar11 + *(int *)(iVar13 + (uVar6 + 0x12) * 4) & 0xff) +
                                        0x11);
              }
              else {
                uVar11 = 0;
              }
            }
            iVar1 = (int)uVar11 >> 4;
            if ((uVar11 & 0xf) == 0) {
              if (iVar1 != 0xf) break;
              iVar1 = 0xf;
            }
            else {
              if ((int)uVar12 < 0x11) {
                uVar10 = uVar10 << 8;
                uVar6 = *pbVar9 | uVar10;
                if (*pbVar9 == 0xff) {
                  if (pbVar9[1] == 0) {
                    pbVar9 = pbVar9 + 2;
                    uVar10 = uVar6;
                  }
                  else {
                    *(uint *)(param_1 + 0x1a0) = (uint)pbVar9[1];
                  }
                }
                else {
                  pbVar9 = pbVar9 + 1;
                  uVar10 = uVar6;
                }
                uVar12 = uVar12 + 0x10;
                uVar10 = uVar10 << 8;
                uVar6 = *pbVar9 | uVar10;
                if (*pbVar9 == 0xff) {
                  if (pbVar9[1] == 0) {
                    pbVar9 = pbVar9 + 2;
                    uVar10 = uVar6;
                  }
                  else {
                    *(uint *)(param_1 + 0x1a0) = (uint)pbVar9[1];
                  }
                }
                else {
                  pbVar9 = pbVar9 + 1;
                  uVar10 = uVar6;
                }
              }
              uVar12 = uVar12 - (uVar11 & 0xf);
            }
            iVar16 = iVar1 + iVar16 + 1;
          } while (iVar16 < 0x40);
        }
        else {
          do {
            if ((int)uVar12 < 0x11) {
              uVar10 = uVar10 << 8;
              uVar6 = *pbVar9 | uVar10;
              if (*pbVar9 == 0xff) {
                if (pbVar9[1] == 0) {
                  pbVar9 = pbVar9 + 2;
                  uVar10 = uVar6;
                }
                else {
                  *(uint *)(param_1 + 0x1a0) = (uint)pbVar9[1];
                }
              }
              else {
                pbVar9 = pbVar9 + 1;
                uVar10 = uVar6;
              }
              uVar12 = uVar12 + 0x10;
              uVar10 = uVar10 << 8;
              uVar6 = *pbVar9 | uVar10;
              if (*pbVar9 == 0xff) {
                if (pbVar9[1] == 0) {
                  pbVar9 = pbVar9 + 2;
                  uVar10 = uVar6;
                }
                else {
                  *(uint *)(param_1 + 0x1a0) = (uint)pbVar9[1];
                }
              }
              else {
                pbVar9 = pbVar9 + 1;
                uVar10 = uVar6;
              }
            }
            uVar11 = *(uint *)(iVar13 + (uVar10 >> (uVar12 - 8 & 0xff) & 0xff) * 4 + 0x94);
            uVar6 = (int)uVar11 >> 8;
            uVar12 = uVar12 - uVar6;
            if ((int)uVar11 < 0x900) {
              uVar11 = uVar11 & 0xff;
            }
            else {
              uVar11 = (1 << (uVar6 & 0xff)) - 1U & uVar10 >> (uVar12 & 0xff);
              for (; *(int *)(iVar13 + uVar6 * 4) < (int)uVar11; uVar6 = uVar6 + 1) {
                uVar12 = uVar12 - 1;
                uVar11 = uVar10 >> (uVar12 & 0xff) & 1 | uVar11 << 1;
              }
              if ((int)uVar6 < 0x11) {
                uVar11 = (uint)*(byte *)(*(int *)(iVar13 + 0x90) +
                                         (uVar11 + *(int *)(iVar13 + (uVar6 + 0x12) * 4) & 0xff) +
                                        0x11);
              }
              else {
                uVar11 = 0;
              }
            }
            uVar6 = uVar11 & 0xf;
            if (uVar6 == 0) {
              if ((int)uVar11 >> 4 != 0xf) break;
              iVar1 = iVar16 + 0xf;
            }
            else {
              iVar1 = iVar16 + ((int)uVar11 >> 4);
              if ((int)uVar12 < 0x11) {
                uVar10 = uVar10 << 8;
                uVar11 = *pbVar9 | uVar10;
                if (*pbVar9 == 0xff) {
                  if (pbVar9[1] == 0) {
                    pbVar9 = pbVar9 + 2;
                    uVar10 = uVar11;
                  }
                  else {
                    *(uint *)(param_1 + 0x1a0) = (uint)pbVar9[1];
                  }
                }
                else {
                  pbVar9 = pbVar9 + 1;
                  uVar10 = uVar11;
                }
                uVar12 = uVar12 + 0x10;
                uVar10 = uVar10 << 8;
                uVar11 = *pbVar9 | uVar10;
                if (*pbVar9 == 0xff) {
                  if (pbVar9[1] == 0) {
                    pbVar9 = pbVar9 + 2;
                    uVar10 = uVar11;
                  }
                  else {
                    *(uint *)(param_1 + 0x1a0) = (uint)pbVar9[1];
                  }
                }
                else {
                  pbVar9 = pbVar9 + 1;
                  uVar10 = uVar11;
                }
              }
              uVar12 = uVar12 - uVar6;
              uVar11 = (1 << uVar6) - 1U & uVar10 >> (uVar12 & 0xff);
              puVar15[*(int *)(iVar1 * 4 + 0x2c63c598)] =
                   ((short)(-1 << uVar6) + 1U &
                   (ushort)((int)(uVar11 - (1 << (uVar6 - 1 & 0xff))) >> 0x1f)) + (short)uVar11;
            }
            iVar16 = iVar1 + 1;
          } while (iVar1 + 1 < 0x40);
        }
        piVar14 = piVar14 + 1;
      }
      if (*(int *)(param_1 + 0x1a0) == 0) {
        **(undefined4 **)(param_1 + 0x18) = pbVar9;
        *(uint *)(*(int *)(param_1 + 0x18) + 4) = uVar3 - ((int)pbVar9 - (int)pbVar8);
        *(uint *)(iVar4 + 0xc) = uVar10;
        *(uint *)(iVar4 + 0x10) = uVar12;
        *(int *)(iVar4 + 0x14) = aiStack_3c[0];
        *(int *)(iVar4 + 0x18) = aiStack_3c[1];
        *(int *)(iVar4 + 0x1c) = aiStack_3c[2];
        *(int *)(iVar4 + 0x20) = aiStack_3c[3];
        goto LAB_0c0db916;
      }
      *(undefined4 *)(param_1 + 0x1a0) = 0;
    }
    iStack_2c = param_1;
    iVar4 = *(int *)(param_1 + 0x1bc);
    aiStack_3c[0] = **(int **)(param_1 + 0x18);
    aiStack_3c[1] = (*(int **)(param_1 + 0x18))[1];
    aiStack_4c[0] = *(int *)(iVar4 + 0x14);
    aiStack_4c[1] = *(undefined4 *)(iVar4 + 0x18);
    aiStack_4c[2] = *(undefined4 *)(iVar4 + 0x1c);
    aiStack_4c[3] = *(undefined4 *)(iVar4 + 0x20);
    uVar10 = *(uint *)(iVar4 + 0xc);
    uVar3 = *(uint *)(iVar4 + 0x10);
    piVar14 = (int *)(iVar4 + 0x44);
    for (iVar17 = 0; iVar17 < *(int *)(param_1 + 0x164); iVar17 = iVar17 + 1) {
      if (param_2 == 0) {
        puVar15 = (undefined2 *)0x0;
      }
      else {
        puVar15 = *(undefined2 **)(param_2 + iVar17 * 4);
      }
      iVar13 = piVar14[1];
      iVar16 = piVar14[0xb];
      if ((int)uVar3 < 8) {
        iVar1 = FUN_0c0dab54(aiStack_3c,uVar10,uVar3,0);
        if (iVar1 == 0) {
          return 0;
        }
        uVar3 = aiStack_3c[3];
        uVar10 = aiStack_3c[2];
        if (7 < aiStack_3c[3]) goto LAB_0c0db96a;
        iVar1 = 1;
LAB_0c0dbad0:
        uVar12 = FUN_0c0dacc8(aiStack_3c,uVar10,uVar3,iVar13,iVar1);
        uVar3 = aiStack_3c[3];
        uVar10 = aiStack_3c[2];
        if ((int)uVar12 < 0) {
          return 0;
        }
      }
      else {
LAB_0c0db96a:
        uVar12 = *(uint *)(iVar13 + (uVar10 >> (uVar3 - 8 & 0xff) & 0xff) * 4 + 0x94);
        iVar1 = (int)uVar12 >> 8;
        if (0x8ff < (int)uVar12) goto LAB_0c0dbad0;
        uVar12 = uVar12 & 0xff;
        uVar3 = uVar3 - iVar1;
      }
      if (uVar12 != 0) {
        if (((int)uVar3 < (int)uVar12) &&
           (iVar13 = FUN_0c0dab54(aiStack_3c,uVar10,uVar3,uVar12), uVar3 = aiStack_3c[3],
           uVar10 = aiStack_3c[2], iVar13 == 0)) {
          return 0;
        }
        uVar3 = uVar3 - uVar12;
        uVar6 = (1 << (uVar12 & 0xff)) - 1U & uVar10 >> (uVar3 & 0xff);
        uVar12 = ((-1 << (uVar12 & 0xff)) + 1U & (int)(uVar6 - (1 << (uVar12 - 1 & 0xff))) >> 0x1f)
                 + uVar6;
      }
      if (piVar14[0x15] != 0) {
        iVar13 = *(int *)(param_1 + 0x168 + iVar17 * 4);
        iVar1 = aiStack_4c[iVar13];
        aiStack_4c[iVar13] = iVar1 + uVar12;
        if (puVar15 != (undefined2 *)0x0) {
          *puVar15 = (short)(iVar1 + uVar12);
        }
      }
      iVar13 = 1;
      if ((piVar14[0x1f] == 0) || (puVar15 == (undefined2 *)0x0)) {
        do {
          if ((int)uVar3 < 8) {
            iVar1 = FUN_0c0dab54(aiStack_3c,uVar10,uVar3,0);
            if (iVar1 == 0) {
              return 0;
            }
            uVar3 = aiStack_3c[3];
            uVar10 = aiStack_3c[2];
            if (7 < aiStack_3c[3]) goto LAB_0c0dbb36;
            iVar1 = 1;
LAB_0c0dbb90:
            uVar12 = FUN_0c0dacc8(aiStack_3c,uVar10,uVar3,iVar16,iVar1);
            uVar3 = aiStack_3c[3];
            uVar10 = aiStack_3c[2];
            if ((int)uVar12 < 0) {
              return 0;
            }
          }
          else {
LAB_0c0dbb36:
            uVar12 = *(uint *)(iVar16 + (uVar10 >> (uVar3 - 8 & 0xff) & 0xff) * 4 + 0x94);
            iVar1 = (int)uVar12 >> 8;
            if (0x8ff < (int)uVar12) goto LAB_0c0dbb90;
            uVar12 = uVar12 & 0xff;
            uVar3 = uVar3 - iVar1;
          }
          uVar6 = uVar12 & 0xf;
          iVar1 = (int)uVar12 >> 4;
          if (uVar6 == 0) {
            if (iVar1 != 0xf) break;
            iVar1 = 0xf;
          }
          else {
            if (((int)uVar3 < (int)uVar6) &&
               (iVar2 = FUN_0c0dab54(aiStack_3c,uVar10,uVar3,uVar6), uVar3 = aiStack_3c[3],
               uVar10 = aiStack_3c[2], iVar2 == 0)) {
              return 0;
            }
            uVar3 = uVar3 - uVar6;
          }
          iVar13 = iVar13 + iVar1 + 1;
        } while (iVar13 < 0x40);
      }
      else {
        do {
          if ((int)uVar3 < 8) {
            iVar1 = FUN_0c0dab54(aiStack_3c,uVar10,uVar3,0);
            if (iVar1 == 0) {
              return 0;
            }
            uVar3 = aiStack_3c[3];
            uVar10 = aiStack_3c[2];
            if (7 < aiStack_3c[3]) goto LAB_0c0dba3a;
            iVar1 = 1;
LAB_0c0dbaf0:
            uVar12 = FUN_0c0dacc8(aiStack_3c,uVar10,uVar3,iVar16,iVar1);
            uVar3 = aiStack_3c[3];
            uVar10 = aiStack_3c[2];
            if ((int)uVar12 < 0) {
              return 0;
            }
          }
          else {
LAB_0c0dba3a:
            uVar12 = *(uint *)(iVar16 + (uVar10 >> (uVar3 - 8 & 0xff) & 0xff) * 4 + 0x94);
            iVar1 = (int)uVar12 >> 8;
            if (0x8ff < (int)uVar12) goto LAB_0c0dbaf0;
            uVar12 = uVar12 & 0xff;
            uVar3 = uVar3 - iVar1;
          }
          uVar6 = uVar12 & 0xf;
          if (uVar6 == 0) {
            if ((int)uVar12 >> 4 != 0xf) break;
            iVar13 = iVar13 + 0xf;
          }
          else {
            iVar13 = iVar13 + ((int)uVar12 >> 4);
            if (((int)uVar3 < (int)uVar6) &&
               (iVar1 = FUN_0c0dab54(aiStack_3c,uVar10,uVar3), uVar3 = aiStack_3c[3],
               uVar10 = aiStack_3c[2], iVar1 == 0)) {
              return 0;
            }
            uVar3 = uVar3 - uVar6;
            uVar12 = (1 << uVar6) - 1U & uVar10 >> (uVar3 & 0xff);
            puVar15[*(int *)(iVar13 * 4 + 0x2c63c598)] =
                 ((short)(-1 << uVar6) + 1U &
                 (ushort)((int)(uVar12 - (1 << (uVar6 - 1 & 0xff))) >> 0x1f)) + (short)uVar12;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < 0x40);
      }
      piVar14 = piVar14 + 1;
    }
    **(int **)(param_1 + 0x18) = aiStack_3c[0];
    *(int *)(*(int *)(param_1 + 0x18) + 4) = aiStack_3c[1];
    *(uint *)(iVar4 + 0xc) = uVar10;
    *(uint *)(iVar4 + 0x10) = uVar3;
    *(int *)(iVar4 + 0x14) = aiStack_4c[0];
    *(int *)(iVar4 + 0x18) = aiStack_4c[1];
    *(int *)(iVar4 + 0x1c) = aiStack_4c[2];
    *(int *)(iVar4 + 0x20) = aiStack_4c[3];
  }
LAB_0c0db916:
  if (*(int *)(param_1 + 0x114) != 0) {
    *(int *)(iVar7 + 0x24) = *(int *)(iVar7 + 0x24) + -1;
  }
  return 1;
}


