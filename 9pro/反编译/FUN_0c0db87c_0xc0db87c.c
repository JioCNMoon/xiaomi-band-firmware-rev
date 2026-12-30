// FUN_0c0db87c @ 0xc0db87c  (thumb)

int FUN_0c0db87c(uint param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint unaff_r4;
  int unaff_r5;
  int iVar10;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  undefined2 *puVar11;
  int unaff_r11;
  int in_r12;
  uint in_lr;
  
code_r0x0c0db87c:
  piVar6 = unaff_r9;
  if ((int)in_lr < 0x11) {
    uVar4 = (uint)*(byte *)(*(int *)(unaff_r7[8] + 0x90) +
                            (param_1 + *(int *)(unaff_r7[8] + (in_lr + 0x12) * 4) & 0xff) + 0x11);
  }
  else {
    uVar4 = 0;
  }
  do {
    iVar1 = (int)uVar4 >> 4;
    if ((uVar4 & 0xf) == 0) {
      if (iVar1 != 0xf) goto LAB_0c0db67e;
      iVar1 = 0xf;
    }
    else {
      if ((int)unaff_r6 < 0x11) {
        uVar9 = unaff_r4 << 8;
        uVar8 = *param_4 | uVar9;
        if (*param_4 == 0xff) {
          if (param_4[1] == 0) {
            param_4 = param_4 + 2;
            uVar9 = uVar8;
          }
          else {
            *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
          }
        }
        else {
          param_4 = param_4 + 1;
          uVar9 = uVar8;
        }
        unaff_r6 = unaff_r6 + 0x10;
        unaff_r4 = uVar9 << 8;
        uVar9 = *param_4 | unaff_r4;
        if (*param_4 == 0xff) {
          if (param_4[1] == 0) {
            param_4 = param_4 + 2;
            unaff_r4 = uVar9;
          }
          else {
            *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
          }
        }
        else {
          param_4 = param_4 + 1;
          unaff_r4 = uVar9;
        }
      }
      unaff_r6 = unaff_r6 - (uVar4 & 0xf);
    }
    unaff_r8 = iVar1 + unaff_r8 + 1;
    unaff_r9 = piVar6;
    if (0x3f < unaff_r8) {
LAB_0c0db67e:
      do {
        unaff_r7[4] = unaff_r7[4] + 1;
        if (*(int *)(unaff_r5 + 0x164) <= unaff_r7[4]) {
          if (*(int *)(unaff_r5 + 0x1a0) == 0) {
            iVar1 = unaff_r7[1];
            **(undefined4 **)(unaff_r5 + 0x18) = param_4;
            *(int *)(*(int *)(unaff_r5 + 0x18) + 4) = unaff_r7[2] - ((int)param_4 - iVar1);
            iVar7 = unaff_r7[7];
            *(uint *)(iVar7 + 0xc) = unaff_r4;
            *(uint *)(iVar7 + 0x10) = unaff_r6;
            iVar1 = unaff_r7[0x10];
            iVar3 = unaff_r7[0x11];
            iVar10 = unaff_r7[0x12];
            *(int *)(iVar7 + 0x14) = unaff_r7[0xf];
            *(int *)(iVar7 + 0x18) = iVar1;
            *(int *)(iVar7 + 0x1c) = iVar3;
            *(int *)(iVar7 + 0x20) = iVar10;
            goto LAB_0c0db916;
          }
          *(undefined4 *)(unaff_r5 + 0x1a0) = 0;
          piVar6 = *(int **)(unaff_r5 + 0x18);
          unaff_r7[0x13] = unaff_r5;
          iVar10 = *(int *)(unaff_r5 + 0x1bc);
          unaff_r7[0xf] = *piVar6;
          unaff_r7[0x10] = piVar6[1];
          iVar1 = *(int *)(iVar10 + 0x18);
          iVar3 = *(int *)(iVar10 + 0x1c);
          iVar7 = *(int *)(iVar10 + 0x20);
          unaff_r7[0xb] = *(int *)(iVar10 + 0x14);
          unaff_r7[0xc] = iVar1;
          unaff_r7[0xd] = iVar3;
          unaff_r7[0xe] = iVar7;
          uVar9 = *(uint *)(iVar10 + 0xc);
          uVar4 = *(uint *)(iVar10 + 0x10);
          iVar1 = 0;
          piVar6 = (int *)(iVar10 + 0x44);
          goto LAB_0c0db43c;
        }
        if (unaff_r7[5] == 0) {
          iVar1 = unaff_r7[5];
        }
        else {
          iVar1 = *(int *)(unaff_r7[5] + unaff_r7[4] * 4);
        }
        unaff_r9 = piVar6 + 1;
        iVar3 = *unaff_r9;
        unaff_r7[3] = iVar1;
        unaff_r7[8] = piVar6[0xb];
        if ((int)unaff_r6 < 0x11) {
          uVar4 = unaff_r4 << 8;
          uVar9 = *param_4 | uVar4;
          if (*param_4 == 0xff) {
            if (param_4[1] == 0) {
              param_4 = param_4 + 2;
              uVar4 = uVar9;
            }
            else {
              *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
            }
          }
          else {
            param_4 = param_4 + 1;
            uVar4 = uVar9;
          }
          unaff_r6 = unaff_r6 + 0x10;
          unaff_r4 = uVar4 << 8;
          uVar4 = *param_4 | unaff_r4;
          if (*param_4 == 0xff) {
            if (param_4[1] == 0) {
              param_4 = param_4 + 2;
              unaff_r4 = uVar4;
            }
            else {
              *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
            }
          }
          else {
            param_4 = param_4 + 1;
            unaff_r4 = uVar4;
          }
        }
        uVar4 = *(uint *)(iVar3 + (unaff_r4 >> (unaff_r6 - 8 & 0xff) & 0xff) * 4 + 0x94);
        uVar9 = (int)uVar4 >> 8;
        unaff_r6 = unaff_r6 - uVar9;
        if ((int)uVar4 < 0x900) {
          uVar4 = uVar4 & 0xff;
LAB_0c0db536:
          if (uVar4 != 0) {
            if ((int)unaff_r6 < 0x11) {
              uVar9 = unaff_r4 << 8;
              uVar8 = *param_4 | uVar9;
              if (*param_4 == 0xff) {
                if (param_4[1] == 0) {
                  param_4 = param_4 + 2;
                  uVar9 = uVar8;
                }
                else {
                  *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
                }
              }
              else {
                param_4 = param_4 + 1;
                uVar9 = uVar8;
              }
              unaff_r6 = unaff_r6 + 0x10;
              unaff_r4 = uVar9 << 8;
              uVar9 = *param_4 | unaff_r4;
              if (*param_4 == 0xff) {
                if (param_4[1] == 0) {
                  param_4 = param_4 + 2;
                  unaff_r4 = uVar9;
                }
                else {
                  *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
                }
              }
              else {
                param_4 = param_4 + 1;
                unaff_r4 = uVar9;
              }
            }
            unaff_r6 = unaff_r6 - uVar4;
            uVar9 = (unaff_r11 << uVar4) - 1U & unaff_r4 >> (unaff_r6 & 0xff);
            uVar4 = ((-1 << uVar4) + 1U & (int)(uVar9 - (unaff_r11 << (uVar4 - 1 & 0xff))) >> 0x1f)
                    + uVar9;
          }
        }
        else {
          uVar4 = (unaff_r11 << (uVar9 & 0xff)) - 1U & unaff_r4 >> (unaff_r6 & 0xff);
          for (; *(int *)(iVar3 + uVar9 * 4) < (int)uVar4; uVar9 = uVar9 + 1) {
            unaff_r6 = unaff_r6 - 1;
            uVar4 = unaff_r4 >> (unaff_r6 & 0xff) & 1 | uVar4 << 1;
          }
          if ((int)uVar9 < 0x11) {
            uVar4 = (uint)*(byte *)(*(int *)(iVar3 + 0x90) +
                                    (uVar4 + *(int *)(iVar3 + (uVar9 + 0x12) * 4) & 0xff) + 0x11);
            goto LAB_0c0db536;
          }
          uVar4 = 0;
        }
        if (piVar6[0x15] != 0) {
          iVar3 = *(int *)(*unaff_r7 + unaff_r7[4] * 4);
          iVar1 = unaff_r7[iVar3 + 0xf];
          unaff_r7[iVar3 + 0xf] = iVar1 + uVar4;
          if ((undefined2 *)unaff_r7[3] != (undefined2 *)0x0) {
            *(undefined2 *)unaff_r7[3] = (short)(iVar1 + uVar4);
          }
        }
        unaff_r8 = in_r12;
        if ((piVar6[0x1f] == 0) || (iVar1 = in_r12, unaff_r7[3] == 0)) break;
        do {
          if ((int)unaff_r6 < 0x11) {
            uVar4 = unaff_r4 << 8;
            uVar9 = *param_4 | uVar4;
            if (*param_4 == 0xff) {
              if (param_4[1] == 0) {
                param_4 = param_4 + 2;
                uVar4 = uVar9;
              }
              else {
                *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
              }
            }
            else {
              param_4 = param_4 + 1;
              uVar4 = uVar9;
            }
            unaff_r6 = unaff_r6 + 0x10;
            unaff_r4 = uVar4 << 8;
            uVar4 = *param_4 | unaff_r4;
            if (*param_4 == 0xff) {
              if (param_4[1] == 0) {
                param_4 = param_4 + 2;
                unaff_r4 = uVar4;
              }
              else {
                *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
              }
            }
            else {
              param_4 = param_4 + 1;
              unaff_r4 = uVar4;
            }
          }
          uVar9 = *(uint *)(unaff_r7[8] + (unaff_r4 >> (unaff_r6 - 8 & 0xff) & 0xff) * 4 + 0x94);
          uVar4 = (int)uVar9 >> 8;
          unaff_r6 = unaff_r6 - uVar4;
          if ((int)uVar9 < 0x900) {
            uVar9 = uVar9 & 0xff;
          }
          else {
            uVar9 = (unaff_r11 << (uVar4 & 0xff)) - 1U & unaff_r4 >> (unaff_r6 & 0xff);
            for (; *(int *)(unaff_r7[8] + uVar4 * 4) < (int)uVar9; uVar4 = uVar4 + 1) {
              unaff_r6 = unaff_r6 - 1;
              uVar9 = unaff_r4 >> (unaff_r6 & 0xff) & 1 | uVar9 << 1;
            }
            if ((int)uVar4 < 0x11) {
              uVar9 = (uint)*(byte *)(*(int *)(unaff_r7[8] + 0x90) +
                                      (uVar9 + *(int *)(unaff_r7[8] + (uVar4 + 0x12) * 4) & 0xff) +
                                     0x11);
            }
            else {
              uVar9 = 0;
            }
          }
          uVar4 = uVar9 & 0xf;
          piVar6 = unaff_r9;
          if (uVar4 == 0) {
            if ((int)uVar9 >> 4 != 0xf) break;
            iVar3 = iVar1 + 0xf;
          }
          else {
            iVar3 = iVar1 + ((int)uVar9 >> 4);
            if ((int)unaff_r6 < 0x11) {
              uVar9 = unaff_r4 << 8;
              uVar8 = *param_4 | uVar9;
              if (*param_4 == 0xff) {
                if (param_4[1] == 0) {
                  param_4 = param_4 + 2;
                  uVar9 = uVar8;
                }
                else {
                  *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
                }
              }
              else {
                param_4 = param_4 + 1;
                uVar9 = uVar8;
              }
              unaff_r6 = unaff_r6 + 0x10;
              unaff_r4 = uVar9 << 8;
              uVar9 = *param_4 | unaff_r4;
              if (*param_4 == 0xff) {
                if (param_4[1] == 0) {
                  param_4 = param_4 + 2;
                  unaff_r4 = uVar9;
                }
                else {
                  *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
                }
              }
              else {
                param_4 = param_4 + 1;
                unaff_r4 = uVar9;
              }
            }
            unaff_r6 = unaff_r6 - uVar4;
            uVar9 = (unaff_r11 << uVar4) - 1U & unaff_r4 >> (unaff_r6 & 0xff);
            *(ushort *)(unaff_r7[3] + *(int *)(iVar3 * 4 + 0x2c63c598) * 2) =
                 ((short)(-1 << uVar4) + 1U &
                 (ushort)((int)(uVar9 - (unaff_r11 << (uVar4 - 1 & 0xff))) >> 0x1f)) + (short)uVar9;
          }
          iVar1 = iVar3 + 1;
        } while (iVar3 + 1 < 0x40);
      } while( true );
    }
    if ((int)unaff_r6 < 0x11) {
      uVar4 = unaff_r4 << 8;
      uVar9 = *param_4 | uVar4;
      if (*param_4 == 0xff) {
        if (param_4[1] == 0) {
          param_4 = param_4 + 2;
          uVar4 = uVar9;
        }
        else {
          *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
        }
      }
      else {
        param_4 = param_4 + 1;
        uVar4 = uVar9;
      }
      unaff_r6 = unaff_r6 + 0x10;
      unaff_r4 = uVar4 << 8;
      uVar4 = *param_4 | unaff_r4;
      if (*param_4 == 0xff) {
        if (param_4[1] == 0) {
          param_4 = param_4 + 2;
          unaff_r4 = uVar4;
        }
        else {
          *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
        }
      }
      else {
        param_4 = param_4 + 1;
        unaff_r4 = uVar4;
      }
    }
    uVar4 = *(uint *)(unaff_r7[8] + (unaff_r4 >> (unaff_r6 - 8 & 0xff) & 0xff) * 4 + 0x94);
    in_lr = (int)uVar4 >> 8;
    unaff_r6 = unaff_r6 - in_lr;
    if (0x8ff < (int)uVar4) goto LAB_0c0db866;
    uVar4 = uVar4 & 0xff;
    piVar6 = unaff_r9;
  } while( true );
LAB_0c0db43c:
  unaff_r7[8] = iVar1;
  if (*(int *)(unaff_r5 + 0x164) <= unaff_r7[8]) {
    **(int **)(unaff_r5 + 0x18) = unaff_r7[0xf];
    *(int *)(*(int *)(unaff_r5 + 0x18) + 4) = unaff_r7[0x10];
    *(uint *)(iVar10 + 0xc) = uVar9;
    *(uint *)(iVar10 + 0x10) = uVar4;
    iVar1 = unaff_r7[0xc];
    iVar3 = unaff_r7[0xd];
    iVar7 = unaff_r7[0xe];
    *(int *)(iVar10 + 0x14) = unaff_r7[0xb];
    *(int *)(iVar10 + 0x18) = iVar1;
    *(int *)(iVar10 + 0x1c) = iVar3;
    *(int *)(iVar10 + 0x20) = iVar7;
LAB_0c0db916:
    if (*(int *)(unaff_r5 + 0x114) != 0) {
      *(int *)(unaff_r7[9] + 0x24) = *(int *)(unaff_r7[9] + 0x24) + -1;
    }
    unaff_r7[6] = 1;
LAB_0c0db92a:
    return unaff_r7[6];
  }
  if (unaff_r7[5] == 0) {
    puVar11 = (undefined2 *)unaff_r7[5];
  }
  else {
    puVar11 = *(undefined2 **)(unaff_r7[5] + unaff_r7[8] * 4);
  }
  iVar1 = piVar6[1];
  iVar3 = piVar6[0xb];
  if ((int)uVar4 < 8) {
    iVar7 = FUN_0c0dab54(unaff_r7 + 0xf,uVar9,uVar4,0);
    if (iVar7 == 0) goto LAB_0c0db92a;
    uVar9 = unaff_r7[0x11];
    uVar4 = unaff_r7[0x12];
    if (7 < (int)uVar4) goto LAB_0c0db96a;
LAB_0c0dbad0:
    uVar8 = FUN_0c0dacc8(unaff_r7 + 0xf,uVar9,uVar4,iVar1);
    if ((int)uVar8 < 0) goto LAB_0c0db92a;
    uVar9 = unaff_r7[0x11];
    uVar4 = unaff_r7[0x12];
  }
  else {
LAB_0c0db96a:
    uVar8 = *(uint *)(iVar1 + (uVar9 >> (uVar4 - 8 & 0xff) & 0xff) * 4 + 0x94);
    if (0x8ff < (int)uVar8) goto LAB_0c0dbad0;
    uVar4 = uVar4 - ((int)uVar8 >> 8);
    uVar8 = uVar8 & 0xff;
  }
  if (uVar8 != 0) {
    if ((int)uVar4 < (int)uVar8) {
      iVar1 = FUN_0c0dab54(unaff_r7 + 0xf,uVar9,uVar4,uVar8);
      if (iVar1 == 0) goto LAB_0c0db92a;
      uVar9 = unaff_r7[0x11];
      uVar4 = unaff_r7[0x12];
    }
    uVar4 = uVar4 - uVar8;
    uVar5 = (1 << (uVar8 & 0xff)) - 1U & uVar9 >> (uVar4 & 0xff);
    uVar8 = ((-1 << (uVar8 & 0xff)) + 1U & (int)(uVar5 - (1 << (uVar8 - 1 & 0xff))) >> 0x1f) + uVar5
    ;
  }
  if (piVar6[0x15] != 0) {
    iVar1 = *(int *)(unaff_r5 + 0x168 + unaff_r7[8] * 4);
    iVar7 = unaff_r7[iVar1 + 0xb];
    unaff_r7[iVar1 + 0xb] = iVar7 + uVar8;
    if (puVar11 != (undefined2 *)0x0) {
      *puVar11 = (short)(iVar7 + uVar8);
    }
  }
  iVar1 = 1;
  if ((piVar6[0x1f] == 0) || (puVar11 == (undefined2 *)0x0)) {
    do {
      if ((int)uVar4 < 8) {
        iVar7 = FUN_0c0dab54(unaff_r7 + 0xf,uVar9,uVar4,0);
        if (iVar7 == 0) goto LAB_0c0db92a;
        uVar9 = unaff_r7[0x11];
        uVar4 = unaff_r7[0x12];
        if (7 < (int)uVar4) goto LAB_0c0dbb36;
LAB_0c0dbb90:
        uVar8 = FUN_0c0dacc8(unaff_r7 + 0xf,uVar9,uVar4,iVar3);
        if ((int)uVar8 < 0) goto LAB_0c0db92a;
        uVar9 = unaff_r7[0x11];
        uVar4 = unaff_r7[0x12];
      }
      else {
LAB_0c0dbb36:
        uVar8 = *(uint *)(iVar3 + (uVar9 >> (uVar4 - 8 & 0xff) & 0xff) * 4 + 0x94);
        if (0x8ff < (int)uVar8) goto LAB_0c0dbb90;
        uVar4 = uVar4 - ((int)uVar8 >> 8);
        uVar8 = uVar8 & 0xff;
      }
      uVar5 = uVar8 & 0xf;
      iVar7 = (int)uVar8 >> 4;
      if (uVar5 == 0) {
        if (iVar7 != 0xf) break;
        iVar7 = 0xf;
      }
      else {
        if ((int)uVar4 < (int)uVar5) {
          iVar2 = FUN_0c0dab54(unaff_r7 + 0xf,uVar9,uVar4,uVar5);
          if (iVar2 == 0) goto LAB_0c0db92a;
          uVar9 = unaff_r7[0x11];
          uVar4 = unaff_r7[0x12];
        }
        uVar4 = uVar4 - uVar5;
      }
      iVar1 = iVar1 + iVar7 + 1;
    } while (iVar1 < 0x40);
  }
  else {
    do {
      if ((int)uVar4 < 8) {
        iVar7 = FUN_0c0dab54(unaff_r7 + 0xf,uVar9,uVar4,0);
        if (iVar7 == 0) goto LAB_0c0db92a;
        uVar9 = unaff_r7[0x11];
        uVar4 = unaff_r7[0x12];
        if (7 < (int)uVar4) goto LAB_0c0dba3a;
LAB_0c0dbaf0:
        uVar8 = FUN_0c0dacc8(unaff_r7 + 0xf,uVar9,uVar4,iVar3);
        if ((int)uVar8 < 0) goto LAB_0c0db92a;
        uVar9 = unaff_r7[0x11];
        uVar4 = unaff_r7[0x12];
      }
      else {
LAB_0c0dba3a:
        uVar8 = *(uint *)(iVar3 + (uVar9 >> (uVar4 - 8 & 0xff) & 0xff) * 4 + 0x94);
        if (0x8ff < (int)uVar8) goto LAB_0c0dbaf0;
        uVar4 = uVar4 - ((int)uVar8 >> 8);
        uVar8 = uVar8 & 0xff;
      }
      uVar5 = uVar8 & 0xf;
      if (uVar5 == 0) {
        if ((int)uVar8 >> 4 != 0xf) break;
        iVar1 = iVar1 + 0xf;
      }
      else {
        iVar1 = iVar1 + ((int)uVar8 >> 4);
        if ((int)uVar4 < (int)uVar5) {
          unaff_r7[7] = uVar5;
          iVar7 = FUN_0c0dab54(unaff_r7 + 0xf,uVar9,uVar4);
          if (iVar7 == 0) goto LAB_0c0db92a;
          uVar9 = unaff_r7[0x11];
          uVar4 = unaff_r7[0x12];
          uVar5 = unaff_r7[7];
        }
        uVar4 = uVar4 - uVar5;
        uVar8 = (1 << (uVar5 & 0xff)) - 1U & uVar9 >> (uVar4 & 0xff);
        puVar11[*(int *)(iVar1 * 4 + 0x2c63c598)] =
             ((short)(-1 << (uVar5 & 0xff)) + 1U &
             (ushort)((int)(uVar8 - (1 << (uVar5 - 1 & 0xff))) >> 0x1f)) + (short)uVar8;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x40);
  }
  iVar1 = unaff_r7[8] + 1;
  piVar6 = piVar6 + 1;
  goto LAB_0c0db43c;
LAB_0c0db866:
  param_1 = (unaff_r11 << (in_lr & 0xff)) - 1U & unaff_r4 >> (unaff_r6 & 0xff);
  for (; *(int *)(unaff_r7[8] + in_lr * 4) < (int)param_1; in_lr = in_lr + 1) {
    unaff_r6 = unaff_r6 - 1;
    param_1 = unaff_r4 >> (unaff_r6 & 0xff) & 1 | param_1 << 1;
  }
  goto code_r0x0c0db87c;
}


