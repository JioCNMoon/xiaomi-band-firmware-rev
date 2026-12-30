// FUN_0c0db8c0 @ 0xc0db8c0  (thumb)

int FUN_0c0db8c0(int param_1,undefined4 param_2,uint param_3,byte *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_r4;
  int unaff_r5;
  int iVar11;
  uint unaff_r6;
  int *unaff_r7;
  int *unaff_r9;
  undefined2 *puVar12;
  int unaff_r11;
  int in_r12;
  
LAB_0c0db822:
  unaff_r6 = unaff_r6 + 0x10;
  uVar9 = unaff_r4 << 8;
  uVar10 = *param_4 | uVar9;
  if (*param_4 == 0xff) {
    if (param_4[1] == 0) {
      param_4 = param_4 + 2;
      uVar9 = uVar10;
    }
    else {
      *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
    }
  }
  else {
    param_4 = param_4 + 1;
    uVar9 = uVar10;
  }
LAB_0c0db834:
  unaff_r6 = unaff_r6 - param_3;
  do {
    iVar3 = param_1 + 1;
    if (param_1 + 1 < 0x40) goto LAB_0c0db7c2;
LAB_0c0db67e:
    do {
      unaff_r7[4] = unaff_r7[4] + 1;
      if (*(int *)(unaff_r5 + 0x164) <= unaff_r7[4]) {
        if (*(int *)(unaff_r5 + 0x1a0) == 0) {
          iVar3 = unaff_r7[1];
          **(undefined4 **)(unaff_r5 + 0x18) = param_4;
          *(int *)(*(int *)(unaff_r5 + 0x18) + 4) = unaff_r7[2] - ((int)param_4 - iVar3);
          iVar8 = unaff_r7[7];
          *(uint *)(iVar8 + 0xc) = uVar9;
          *(uint *)(iVar8 + 0x10) = unaff_r6;
          iVar3 = unaff_r7[0x10];
          iVar4 = unaff_r7[0x11];
          iVar11 = unaff_r7[0x12];
          *(int *)(iVar8 + 0x14) = unaff_r7[0xf];
          *(int *)(iVar8 + 0x18) = iVar3;
          *(int *)(iVar8 + 0x1c) = iVar4;
          *(int *)(iVar8 + 0x20) = iVar11;
          goto LAB_0c0db916;
        }
        *(undefined4 *)(unaff_r5 + 0x1a0) = 0;
        piVar7 = *(int **)(unaff_r5 + 0x18);
        unaff_r7[0x13] = unaff_r5;
        iVar11 = *(int *)(unaff_r5 + 0x1bc);
        unaff_r7[0xf] = *piVar7;
        unaff_r7[0x10] = piVar7[1];
        iVar3 = *(int *)(iVar11 + 0x18);
        iVar4 = *(int *)(iVar11 + 0x1c);
        iVar8 = *(int *)(iVar11 + 0x20);
        unaff_r7[0xb] = *(int *)(iVar11 + 0x14);
        unaff_r7[0xc] = iVar3;
        unaff_r7[0xd] = iVar4;
        unaff_r7[0xe] = iVar8;
        uVar10 = *(uint *)(iVar11 + 0xc);
        uVar9 = *(uint *)(iVar11 + 0x10);
        iVar3 = 0;
        piVar7 = (int *)(iVar11 + 0x44);
        goto LAB_0c0db43c;
      }
      if (unaff_r7[5] == 0) {
        iVar3 = unaff_r7[5];
      }
      else {
        iVar3 = *(int *)(unaff_r7[5] + unaff_r7[4] * 4);
      }
      piVar7 = unaff_r9 + 1;
      iVar4 = *piVar7;
      unaff_r7[3] = iVar3;
      unaff_r7[8] = unaff_r9[0xb];
      if ((int)unaff_r6 < 0x11) {
        uVar9 = uVar9 << 8;
        uVar10 = *param_4 | uVar9;
        if (*param_4 == 0xff) {
          if (param_4[1] == 0) {
            param_4 = param_4 + 2;
            uVar9 = uVar10;
          }
          else {
            *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
          }
        }
        else {
          param_4 = param_4 + 1;
          uVar9 = uVar10;
        }
        unaff_r6 = unaff_r6 + 0x10;
        uVar9 = uVar9 << 8;
        uVar10 = *param_4 | uVar9;
        if (*param_4 == 0xff) {
          if (param_4[1] == 0) {
            param_4 = param_4 + 2;
            uVar9 = uVar10;
          }
          else {
            *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
          }
        }
        else {
          param_4 = param_4 + 1;
          uVar9 = uVar10;
        }
      }
      uVar10 = *(uint *)(iVar4 + (uVar9 >> (unaff_r6 - 8 & 0xff) & 0xff) * 4 + 0x94);
      uVar5 = (int)uVar10 >> 8;
      unaff_r6 = unaff_r6 - uVar5;
      if ((int)uVar10 < 0x900) {
        uVar10 = uVar10 & 0xff;
LAB_0c0db536:
        if (uVar10 != 0) {
          if ((int)unaff_r6 < 0x11) {
            uVar9 = uVar9 << 8;
            uVar5 = *param_4 | uVar9;
            if (*param_4 == 0xff) {
              if (param_4[1] == 0) {
                param_4 = param_4 + 2;
                uVar9 = uVar5;
              }
              else {
                *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
              }
            }
            else {
              param_4 = param_4 + 1;
              uVar9 = uVar5;
            }
            unaff_r6 = unaff_r6 + 0x10;
            uVar9 = uVar9 << 8;
            uVar5 = *param_4 | uVar9;
            if (*param_4 == 0xff) {
              if (param_4[1] == 0) {
                param_4 = param_4 + 2;
                uVar9 = uVar5;
              }
              else {
                *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
              }
            }
            else {
              param_4 = param_4 + 1;
              uVar9 = uVar5;
            }
          }
          unaff_r6 = unaff_r6 - uVar10;
          uVar5 = (unaff_r11 << uVar10) - 1U & uVar9 >> (unaff_r6 & 0xff);
          uVar10 = ((-1 << uVar10) + 1U & (int)(uVar5 - (unaff_r11 << (uVar10 - 1 & 0xff))) >> 0x1f)
                   + uVar5;
        }
      }
      else {
        uVar10 = (unaff_r11 << (uVar5 & 0xff)) - 1U & uVar9 >> (unaff_r6 & 0xff);
        for (; *(int *)(iVar4 + uVar5 * 4) < (int)uVar10; uVar5 = uVar5 + 1) {
          unaff_r6 = unaff_r6 - 1;
          uVar10 = uVar9 >> (unaff_r6 & 0xff) & 1 | uVar10 << 1;
        }
        if ((int)uVar5 < 0x11) {
          uVar10 = (uint)*(byte *)(*(int *)(iVar4 + 0x90) +
                                   (uVar10 + *(int *)(iVar4 + (uVar5 + 0x12) * 4) & 0xff) + 0x11);
          goto LAB_0c0db536;
        }
        uVar10 = 0;
      }
      if (unaff_r9[0x15] != 0) {
        iVar4 = *(int *)(*unaff_r7 + unaff_r7[4] * 4);
        iVar3 = unaff_r7[iVar4 + 0xf];
        unaff_r7[iVar4 + 0xf] = iVar3 + uVar10;
        if ((undefined2 *)unaff_r7[3] != (undefined2 *)0x0) {
          *(undefined2 *)unaff_r7[3] = (short)(iVar3 + uVar10);
        }
      }
      piVar1 = unaff_r9 + 0x1f;
      iVar3 = in_r12;
      unaff_r9 = piVar7;
      if ((*piVar1 != 0) && (unaff_r7[3] != 0)) {
        do {
          if ((int)unaff_r6 < 0x11) {
            uVar9 = uVar9 << 8;
            uVar10 = *param_4 | uVar9;
            if (*param_4 == 0xff) {
              if (param_4[1] == 0) {
                param_4 = param_4 + 2;
                uVar9 = uVar10;
              }
              else {
                *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
              }
            }
            else {
              param_4 = param_4 + 1;
              uVar9 = uVar10;
            }
            unaff_r6 = unaff_r6 + 0x10;
            uVar9 = uVar9 << 8;
            uVar10 = *param_4 | uVar9;
            if (*param_4 == 0xff) {
              if (param_4[1] == 0) {
                param_4 = param_4 + 2;
                uVar9 = uVar10;
              }
              else {
                *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
              }
            }
            else {
              param_4 = param_4 + 1;
              uVar9 = uVar10;
            }
          }
          uVar5 = *(uint *)(unaff_r7[8] + (uVar9 >> (unaff_r6 - 8 & 0xff) & 0xff) * 4 + 0x94);
          uVar10 = (int)uVar5 >> 8;
          unaff_r6 = unaff_r6 - uVar10;
          if ((int)uVar5 < 0x900) {
            uVar5 = uVar5 & 0xff;
          }
          else {
            uVar5 = (unaff_r11 << (uVar10 & 0xff)) - 1U & uVar9 >> (unaff_r6 & 0xff);
            for (; *(int *)(unaff_r7[8] + uVar10 * 4) < (int)uVar5; uVar10 = uVar10 + 1) {
              unaff_r6 = unaff_r6 - 1;
              uVar5 = uVar9 >> (unaff_r6 & 0xff) & 1 | uVar5 << 1;
            }
            if ((int)uVar10 < 0x11) {
              uVar5 = (uint)*(byte *)(*(int *)(unaff_r7[8] + 0x90) +
                                      (uVar5 + *(int *)(unaff_r7[8] + (uVar10 + 0x12) * 4) & 0xff) +
                                     0x11);
            }
            else {
              uVar5 = 0;
            }
          }
          uVar10 = uVar5 & 0xf;
          if (uVar10 == 0) {
            if ((int)uVar5 >> 4 != 0xf) break;
            iVar4 = iVar3 + 0xf;
          }
          else {
            iVar4 = iVar3 + ((int)uVar5 >> 4);
            if ((int)unaff_r6 < 0x11) {
              uVar9 = uVar9 << 8;
              uVar5 = *param_4 | uVar9;
              if (*param_4 == 0xff) {
                if (param_4[1] == 0) {
                  param_4 = param_4 + 2;
                  uVar9 = uVar5;
                }
                else {
                  *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
                }
              }
              else {
                param_4 = param_4 + 1;
                uVar9 = uVar5;
              }
              unaff_r6 = unaff_r6 + 0x10;
              uVar9 = uVar9 << 8;
              uVar5 = *param_4 | uVar9;
              if (*param_4 == 0xff) {
                if (param_4[1] == 0) {
                  param_4 = param_4 + 2;
                  uVar9 = uVar5;
                }
                else {
                  *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
                }
              }
              else {
                param_4 = param_4 + 1;
                uVar9 = uVar5;
              }
            }
            unaff_r6 = unaff_r6 - uVar10;
            uVar5 = (unaff_r11 << uVar10) - 1U & uVar9 >> (unaff_r6 & 0xff);
            *(ushort *)(unaff_r7[3] + *(int *)(iVar4 * 4 + 0x2c63c598) * 2) =
                 ((short)(-1 << uVar10) + 1U &
                 (ushort)((int)(uVar5 - (unaff_r11 << (uVar10 - 1 & 0xff))) >> 0x1f)) + (short)uVar5
            ;
          }
          iVar3 = iVar4 + 1;
        } while (iVar4 + 1 < 0x40);
        goto LAB_0c0db67e;
      }
LAB_0c0db7c2:
      if ((int)unaff_r6 < 0x11) {
        uVar9 = uVar9 << 8;
        uVar10 = *param_4 | uVar9;
        if (*param_4 == 0xff) {
          if (param_4[1] == 0) {
            param_4 = param_4 + 2;
            uVar9 = uVar10;
          }
          else {
            *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
          }
        }
        else {
          param_4 = param_4 + 1;
          uVar9 = uVar10;
        }
        unaff_r6 = unaff_r6 + 0x10;
        uVar9 = uVar9 << 8;
        uVar10 = *param_4 | uVar9;
        if (*param_4 == 0xff) {
          if (param_4[1] == 0) {
            param_4 = param_4 + 2;
            uVar9 = uVar10;
          }
          else {
            *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
          }
        }
        else {
          param_4 = param_4 + 1;
          uVar9 = uVar10;
        }
      }
      uVar5 = *(uint *)(unaff_r7[8] + (uVar9 >> (unaff_r6 - 8 & 0xff) & 0xff) * 4 + 0x94);
      uVar10 = (int)uVar5 >> 8;
      unaff_r6 = unaff_r6 - uVar10;
      if ((int)uVar5 < 0x900) {
        uVar5 = uVar5 & 0xff;
      }
      else {
        uVar5 = (unaff_r11 << (uVar10 & 0xff)) - 1U & uVar9 >> (unaff_r6 & 0xff);
        for (; *(int *)(unaff_r7[8] + uVar10 * 4) < (int)uVar5; uVar10 = uVar10 + 1) {
          unaff_r6 = unaff_r6 - 1;
          uVar5 = uVar9 >> (unaff_r6 & 0xff) & 1 | uVar5 << 1;
        }
        if ((int)uVar10 < 0x11) {
          uVar5 = (uint)*(byte *)(*(int *)(unaff_r7[8] + 0x90) +
                                  (uVar5 + *(int *)(unaff_r7[8] + (uVar10 + 0x12) * 4) & 0xff) +
                                 0x11);
        }
        else {
          uVar5 = 0;
        }
      }
      param_3 = uVar5 & 0xf;
      if (param_3 != 0) {
        param_1 = ((int)uVar5 >> 4) + iVar3;
        if (0x10 < (int)unaff_r6) goto LAB_0c0db834;
        unaff_r4 = (uint)*param_4 | uVar9 << 8;
        if (*param_4 == 0xff) {
          if (param_4[1] == 0) {
            param_4 = param_4 + 2;
          }
          else {
            *(uint *)(unaff_r5 + 0x1a0) = (uint)param_4[1];
            unaff_r4 = uVar9 << 8;
          }
        }
        else {
          param_4 = param_4 + 1;
        }
        goto LAB_0c0db822;
      }
    } while ((int)uVar5 >> 4 != 0xf);
    param_1 = iVar3 + 0xf;
  } while( true );
LAB_0c0db43c:
  unaff_r7[8] = iVar3;
  if (*(int *)(unaff_r5 + 0x164) <= unaff_r7[8]) {
    **(int **)(unaff_r5 + 0x18) = unaff_r7[0xf];
    *(int *)(*(int *)(unaff_r5 + 0x18) + 4) = unaff_r7[0x10];
    *(uint *)(iVar11 + 0xc) = uVar10;
    *(uint *)(iVar11 + 0x10) = uVar9;
    iVar3 = unaff_r7[0xc];
    iVar4 = unaff_r7[0xd];
    iVar8 = unaff_r7[0xe];
    *(int *)(iVar11 + 0x14) = unaff_r7[0xb];
    *(int *)(iVar11 + 0x18) = iVar3;
    *(int *)(iVar11 + 0x1c) = iVar4;
    *(int *)(iVar11 + 0x20) = iVar8;
LAB_0c0db916:
    if (*(int *)(unaff_r5 + 0x114) != 0) {
      *(int *)(unaff_r7[9] + 0x24) = *(int *)(unaff_r7[9] + 0x24) + -1;
    }
    unaff_r7[6] = 1;
LAB_0c0db92a:
    return unaff_r7[6];
  }
  if (unaff_r7[5] == 0) {
    puVar12 = (undefined2 *)unaff_r7[5];
  }
  else {
    puVar12 = *(undefined2 **)(unaff_r7[5] + unaff_r7[8] * 4);
  }
  iVar3 = piVar7[1];
  iVar4 = piVar7[0xb];
  if ((int)uVar9 < 8) {
    iVar8 = FUN_0c0dab54(unaff_r7 + 0xf,uVar10,uVar9,0);
    if (iVar8 == 0) goto LAB_0c0db92a;
    uVar10 = unaff_r7[0x11];
    uVar9 = unaff_r7[0x12];
    if (7 < (int)uVar9) goto LAB_0c0db96a;
LAB_0c0dbad0:
    uVar5 = FUN_0c0dacc8(unaff_r7 + 0xf,uVar10,uVar9,iVar3);
    if ((int)uVar5 < 0) goto LAB_0c0db92a;
    uVar10 = unaff_r7[0x11];
    uVar9 = unaff_r7[0x12];
  }
  else {
LAB_0c0db96a:
    uVar5 = *(uint *)(iVar3 + (uVar10 >> (uVar9 - 8 & 0xff) & 0xff) * 4 + 0x94);
    if (0x8ff < (int)uVar5) goto LAB_0c0dbad0;
    uVar9 = uVar9 - ((int)uVar5 >> 8);
    uVar5 = uVar5 & 0xff;
  }
  if (uVar5 != 0) {
    if ((int)uVar9 < (int)uVar5) {
      iVar3 = FUN_0c0dab54(unaff_r7 + 0xf,uVar10,uVar9,uVar5);
      if (iVar3 == 0) goto LAB_0c0db92a;
      uVar10 = unaff_r7[0x11];
      uVar9 = unaff_r7[0x12];
    }
    uVar9 = uVar9 - uVar5;
    uVar6 = (1 << (uVar5 & 0xff)) - 1U & uVar10 >> (uVar9 & 0xff);
    uVar5 = ((-1 << (uVar5 & 0xff)) + 1U & (int)(uVar6 - (1 << (uVar5 - 1 & 0xff))) >> 0x1f) + uVar6
    ;
  }
  if (piVar7[0x15] != 0) {
    iVar3 = *(int *)(unaff_r5 + 0x168 + unaff_r7[8] * 4);
    iVar8 = unaff_r7[iVar3 + 0xb];
    unaff_r7[iVar3 + 0xb] = iVar8 + uVar5;
    if (puVar12 != (undefined2 *)0x0) {
      *puVar12 = (short)(iVar8 + uVar5);
    }
  }
  iVar3 = 1;
  if ((piVar7[0x1f] == 0) || (puVar12 == (undefined2 *)0x0)) {
    do {
      if ((int)uVar9 < 8) {
        iVar8 = FUN_0c0dab54(unaff_r7 + 0xf,uVar10,uVar9,0);
        if (iVar8 == 0) goto LAB_0c0db92a;
        uVar10 = unaff_r7[0x11];
        uVar9 = unaff_r7[0x12];
        if (7 < (int)uVar9) goto LAB_0c0dbb36;
LAB_0c0dbb90:
        uVar5 = FUN_0c0dacc8(unaff_r7 + 0xf,uVar10,uVar9,iVar4);
        if ((int)uVar5 < 0) goto LAB_0c0db92a;
        uVar10 = unaff_r7[0x11];
        uVar9 = unaff_r7[0x12];
      }
      else {
LAB_0c0dbb36:
        uVar5 = *(uint *)(iVar4 + (uVar10 >> (uVar9 - 8 & 0xff) & 0xff) * 4 + 0x94);
        if (0x8ff < (int)uVar5) goto LAB_0c0dbb90;
        uVar9 = uVar9 - ((int)uVar5 >> 8);
        uVar5 = uVar5 & 0xff;
      }
      uVar6 = uVar5 & 0xf;
      iVar8 = (int)uVar5 >> 4;
      if (uVar6 == 0) {
        if (iVar8 != 0xf) break;
        iVar8 = 0xf;
      }
      else {
        if ((int)uVar9 < (int)uVar6) {
          iVar2 = FUN_0c0dab54(unaff_r7 + 0xf,uVar10,uVar9,uVar6);
          if (iVar2 == 0) goto LAB_0c0db92a;
          uVar10 = unaff_r7[0x11];
          uVar9 = unaff_r7[0x12];
        }
        uVar9 = uVar9 - uVar6;
      }
      iVar3 = iVar3 + iVar8 + 1;
    } while (iVar3 < 0x40);
  }
  else {
    do {
      if ((int)uVar9 < 8) {
        iVar8 = FUN_0c0dab54(unaff_r7 + 0xf,uVar10,uVar9,0);
        if (iVar8 == 0) goto LAB_0c0db92a;
        uVar10 = unaff_r7[0x11];
        uVar9 = unaff_r7[0x12];
        if (7 < (int)uVar9) goto LAB_0c0dba3a;
LAB_0c0dbaf0:
        uVar5 = FUN_0c0dacc8(unaff_r7 + 0xf,uVar10,uVar9,iVar4);
        if ((int)uVar5 < 0) goto LAB_0c0db92a;
        uVar10 = unaff_r7[0x11];
        uVar9 = unaff_r7[0x12];
      }
      else {
LAB_0c0dba3a:
        uVar5 = *(uint *)(iVar4 + (uVar10 >> (uVar9 - 8 & 0xff) & 0xff) * 4 + 0x94);
        if (0x8ff < (int)uVar5) goto LAB_0c0dbaf0;
        uVar9 = uVar9 - ((int)uVar5 >> 8);
        uVar5 = uVar5 & 0xff;
      }
      uVar6 = uVar5 & 0xf;
      if (uVar6 == 0) {
        if ((int)uVar5 >> 4 != 0xf) break;
        iVar3 = iVar3 + 0xf;
      }
      else {
        iVar3 = iVar3 + ((int)uVar5 >> 4);
        if ((int)uVar9 < (int)uVar6) {
          unaff_r7[7] = uVar6;
          iVar8 = FUN_0c0dab54(unaff_r7 + 0xf,uVar10,uVar9);
          if (iVar8 == 0) goto LAB_0c0db92a;
          uVar10 = unaff_r7[0x11];
          uVar9 = unaff_r7[0x12];
          uVar6 = unaff_r7[7];
        }
        uVar9 = uVar9 - uVar6;
        uVar5 = (1 << (uVar6 & 0xff)) - 1U & uVar10 >> (uVar9 & 0xff);
        puVar12[*(int *)(iVar3 * 4 + 0x2c63c598)] =
             ((short)(-1 << (uVar6 & 0xff)) + 1U &
             (ushort)((int)(uVar5 - (1 << (uVar6 - 1 & 0xff))) >> 0x1f)) + (short)uVar5;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x40);
  }
  iVar3 = unaff_r7[8] + 1;
  piVar7 = piVar7 + 1;
  goto LAB_0c0db43c;
}


