// FUN_0c0db5c8 @ 0xc0db5c8  (thumb)

int FUN_0c0db5c8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  byte *in_r3;
  uint unaff_r4;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r5;
  int iVar9;
  uint unaff_r6;
  int *unaff_r7;
  int *unaff_r9;
  undefined2 *puVar10;
  int unaff_r11;
  int in_r12;
  int in_lr;
  int iVar11;
  
  do {
    uVar7 = unaff_r4 << 8;
    uVar6 = *in_r3 | uVar7;
    if (*in_r3 == 0xff) {
      if (in_r3[1] == 0) {
        in_r3 = in_r3 + 2;
        uVar7 = uVar6;
      }
      else {
        *(uint *)(unaff_r5 + 0x1a0) = (uint)in_r3[1];
      }
    }
    else {
      in_r3 = in_r3 + 1;
      uVar7 = uVar6;
    }
    unaff_r6 = unaff_r6 + 0x10;
    unaff_r4 = uVar7 << 8;
    uVar7 = *in_r3 | unaff_r4;
    if (*in_r3 == 0xff) {
      if (in_r3[1] == 0) {
        in_r3 = in_r3 + 2;
        unaff_r4 = uVar7;
      }
      else {
        *(uint *)(unaff_r5 + 0x1a0) = (uint)in_r3[1];
      }
    }
    else {
      in_r3 = in_r3 + 1;
      unaff_r4 = uVar7;
    }
    do {
      uVar6 = *(uint *)(unaff_r7[8] + (unaff_r4 >> (unaff_r6 - 8 & 0xff) & 0xff) * 4 + 0x94);
      uVar7 = (int)uVar6 >> 8;
      unaff_r6 = unaff_r6 - uVar7;
      if ((int)uVar6 < 0x900) {
        uVar6 = uVar6 & 0xff;
      }
      else {
        uVar6 = (unaff_r11 << (uVar7 & 0xff)) - 1U & unaff_r4 >> (unaff_r6 & 0xff);
        for (; *(int *)(unaff_r7[8] + uVar7 * 4) < (int)uVar6; uVar7 = uVar7 + 1) {
          unaff_r6 = unaff_r6 - 1;
          uVar6 = unaff_r4 >> (unaff_r6 & 0xff) & 1 | uVar6 << 1;
        }
        if ((int)uVar7 < 0x11) {
          uVar6 = (uint)*(byte *)(*(int *)(unaff_r7[8] + 0x90) +
                                  (uVar6 + *(int *)(unaff_r7[8] + (uVar7 + 0x12) * 4) & 0xff) + 0x11
                                 );
        }
        else {
          uVar6 = 0;
        }
      }
      uVar7 = uVar6 & 0xf;
      piVar4 = unaff_r9;
      if (uVar7 == 0) {
        if ((int)uVar6 >> 4 == 0xf) {
          iVar11 = in_lr + 0xf;
          goto LAB_0c0db674;
        }
LAB_0c0db67e:
        unaff_r7[4] = unaff_r7[4] + 1;
        if (*(int *)(unaff_r5 + 0x164) <= unaff_r7[4]) {
          if (*(int *)(unaff_r5 + 0x1a0) == 0) {
            iVar11 = unaff_r7[1];
            **(undefined4 **)(unaff_r5 + 0x18) = in_r3;
            *(int *)(*(int *)(unaff_r5 + 0x18) + 4) = unaff_r7[2] - ((int)in_r3 - iVar11);
            iVar5 = unaff_r7[7];
            *(uint *)(iVar5 + 0xc) = unaff_r4;
            *(uint *)(iVar5 + 0x10) = unaff_r6;
            iVar11 = unaff_r7[0x10];
            iVar2 = unaff_r7[0x11];
            iVar9 = unaff_r7[0x12];
            *(int *)(iVar5 + 0x14) = unaff_r7[0xf];
            *(int *)(iVar5 + 0x18) = iVar11;
            *(int *)(iVar5 + 0x1c) = iVar2;
            *(int *)(iVar5 + 0x20) = iVar9;
            goto LAB_0c0db916;
          }
          *(undefined4 *)(unaff_r5 + 0x1a0) = 0;
          piVar4 = *(int **)(unaff_r5 + 0x18);
          unaff_r7[0x13] = unaff_r5;
          iVar9 = *(int *)(unaff_r5 + 0x1bc);
          unaff_r7[0xf] = *piVar4;
          unaff_r7[0x10] = piVar4[1];
          iVar11 = *(int *)(iVar9 + 0x18);
          iVar2 = *(int *)(iVar9 + 0x1c);
          iVar5 = *(int *)(iVar9 + 0x20);
          unaff_r7[0xb] = *(int *)(iVar9 + 0x14);
          unaff_r7[0xc] = iVar11;
          unaff_r7[0xd] = iVar2;
          unaff_r7[0xe] = iVar5;
          uVar6 = *(uint *)(iVar9 + 0xc);
          uVar7 = *(uint *)(iVar9 + 0x10);
          iVar11 = 0;
          piVar4 = (int *)(iVar9 + 0x44);
          goto LAB_0c0db43c;
        }
        if (unaff_r7[5] == 0) {
          iVar11 = unaff_r7[5];
        }
        else {
          iVar11 = *(int *)(unaff_r7[5] + unaff_r7[4] * 4);
        }
        unaff_r9 = piVar4 + 1;
        iVar2 = *unaff_r9;
        unaff_r7[3] = iVar11;
        unaff_r7[8] = piVar4[0xb];
        if ((int)unaff_r6 < 0x11) {
          uVar7 = unaff_r4 << 8;
          uVar6 = *in_r3 | uVar7;
          if (*in_r3 == 0xff) {
            if (in_r3[1] == 0) {
              in_r3 = in_r3 + 2;
              uVar7 = uVar6;
            }
            else {
              *(uint *)(unaff_r5 + 0x1a0) = (uint)in_r3[1];
            }
          }
          else {
            in_r3 = in_r3 + 1;
            uVar7 = uVar6;
          }
          unaff_r6 = unaff_r6 + 0x10;
          unaff_r4 = uVar7 << 8;
          uVar7 = *in_r3 | unaff_r4;
          if (*in_r3 == 0xff) {
            if (in_r3[1] == 0) {
              in_r3 = in_r3 + 2;
              unaff_r4 = uVar7;
            }
            else {
              *(uint *)(unaff_r5 + 0x1a0) = (uint)in_r3[1];
            }
          }
          else {
            in_r3 = in_r3 + 1;
            unaff_r4 = uVar7;
          }
        }
        uVar7 = *(uint *)(iVar2 + (unaff_r4 >> (unaff_r6 - 8 & 0xff) & 0xff) * 4 + 0x94);
        uVar6 = (int)uVar7 >> 8;
        unaff_r6 = unaff_r6 - uVar6;
        if ((int)uVar7 < 0x900) {
          uVar7 = uVar7 & 0xff;
LAB_0c0db536:
          if (uVar7 != 0) {
            if ((int)unaff_r6 < 0x11) {
              uVar6 = unaff_r4 << 8;
              uVar8 = *in_r3 | uVar6;
              if (*in_r3 == 0xff) {
                if (in_r3[1] == 0) {
                  in_r3 = in_r3 + 2;
                  uVar6 = uVar8;
                }
                else {
                  *(uint *)(unaff_r5 + 0x1a0) = (uint)in_r3[1];
                }
              }
              else {
                in_r3 = in_r3 + 1;
                uVar6 = uVar8;
              }
              unaff_r6 = unaff_r6 + 0x10;
              unaff_r4 = uVar6 << 8;
              uVar6 = *in_r3 | unaff_r4;
              if (*in_r3 == 0xff) {
                if (in_r3[1] == 0) {
                  in_r3 = in_r3 + 2;
                  unaff_r4 = uVar6;
                }
                else {
                  *(uint *)(unaff_r5 + 0x1a0) = (uint)in_r3[1];
                }
              }
              else {
                in_r3 = in_r3 + 1;
                unaff_r4 = uVar6;
              }
            }
            unaff_r6 = unaff_r6 - uVar7;
            uVar6 = (unaff_r11 << uVar7) - 1U & unaff_r4 >> (unaff_r6 & 0xff);
            uVar7 = ((-1 << uVar7) + 1U & (int)(uVar6 - (unaff_r11 << (uVar7 - 1 & 0xff))) >> 0x1f)
                    + uVar6;
          }
        }
        else {
          uVar7 = (unaff_r11 << (uVar6 & 0xff)) - 1U & unaff_r4 >> (unaff_r6 & 0xff);
          for (; *(int *)(iVar2 + uVar6 * 4) < (int)uVar7; uVar6 = uVar6 + 1) {
            unaff_r6 = unaff_r6 - 1;
            uVar7 = unaff_r4 >> (unaff_r6 & 0xff) & 1 | uVar7 << 1;
          }
          if ((int)uVar6 < 0x11) {
            uVar7 = (uint)*(byte *)(*(int *)(iVar2 + 0x90) +
                                    (uVar7 + *(int *)(iVar2 + (uVar6 + 0x12) * 4) & 0xff) + 0x11);
            goto LAB_0c0db536;
          }
          uVar7 = 0;
        }
        if (piVar4[0x15] != 0) {
          iVar2 = *(int *)(*unaff_r7 + unaff_r7[4] * 4);
          iVar11 = unaff_r7[iVar2 + 0xf];
          unaff_r7[iVar2 + 0xf] = iVar11 + uVar7;
          if ((undefined2 *)unaff_r7[3] != (undefined2 *)0x0) {
            *(undefined2 *)unaff_r7[3] = (short)(iVar11 + uVar7);
          }
        }
        iVar11 = in_r12;
        if ((piVar4[0x1f] == 0) || (in_lr = in_r12, unaff_r7[3] == 0)) {
          do {
            if ((int)unaff_r6 < 0x11) {
              uVar7 = unaff_r4 << 8;
              uVar6 = *in_r3 | uVar7;
              if (*in_r3 == 0xff) {
                if (in_r3[1] == 0) {
                  in_r3 = in_r3 + 2;
                  uVar7 = uVar6;
                }
                else {
                  *(uint *)(unaff_r5 + 0x1a0) = (uint)in_r3[1];
                }
              }
              else {
                in_r3 = in_r3 + 1;
                uVar7 = uVar6;
              }
              unaff_r6 = unaff_r6 + 0x10;
              unaff_r4 = uVar7 << 8;
              uVar7 = *in_r3 | unaff_r4;
              if (*in_r3 == 0xff) {
                if (in_r3[1] == 0) {
                  in_r3 = in_r3 + 2;
                  unaff_r4 = uVar7;
                }
                else {
                  *(uint *)(unaff_r5 + 0x1a0) = (uint)in_r3[1];
                }
              }
              else {
                in_r3 = in_r3 + 1;
                unaff_r4 = uVar7;
              }
            }
            uVar6 = *(uint *)(unaff_r7[8] + (unaff_r4 >> (unaff_r6 - 8 & 0xff) & 0xff) * 4 + 0x94);
            uVar7 = (int)uVar6 >> 8;
            unaff_r6 = unaff_r6 - uVar7;
            if ((int)uVar6 < 0x900) {
              uVar6 = uVar6 & 0xff;
            }
            else {
              uVar6 = (unaff_r11 << (uVar7 & 0xff)) - 1U & unaff_r4 >> (unaff_r6 & 0xff);
              for (; *(int *)(unaff_r7[8] + uVar7 * 4) < (int)uVar6; uVar7 = uVar7 + 1) {
                unaff_r6 = unaff_r6 - 1;
                uVar6 = unaff_r4 >> (unaff_r6 & 0xff) & 1 | uVar6 << 1;
              }
              if ((int)uVar7 < 0x11) {
                uVar6 = (uint)*(byte *)(*(int *)(unaff_r7[8] + 0x90) +
                                        (uVar6 + *(int *)(unaff_r7[8] + (uVar7 + 0x12) * 4) & 0xff)
                                       + 0x11);
              }
              else {
                uVar6 = 0;
              }
            }
            iVar2 = (int)uVar6 >> 4;
            piVar4 = unaff_r9;
            if ((uVar6 & 0xf) == 0) {
              if (iVar2 != 0xf) break;
              iVar2 = 0xf;
            }
            else {
              if ((int)unaff_r6 < 0x11) {
                uVar7 = unaff_r4 << 8;
                uVar8 = *in_r3 | uVar7;
                if (*in_r3 == 0xff) {
                  if (in_r3[1] == 0) {
                    in_r3 = in_r3 + 2;
                    uVar7 = uVar8;
                  }
                  else {
                    *(uint *)(unaff_r5 + 0x1a0) = (uint)in_r3[1];
                  }
                }
                else {
                  in_r3 = in_r3 + 1;
                  uVar7 = uVar8;
                }
                unaff_r6 = unaff_r6 + 0x10;
                unaff_r4 = uVar7 << 8;
                uVar7 = *in_r3 | unaff_r4;
                if (*in_r3 == 0xff) {
                  if (in_r3[1] == 0) {
                    in_r3 = in_r3 + 2;
                    unaff_r4 = uVar7;
                  }
                  else {
                    *(uint *)(unaff_r5 + 0x1a0) = (uint)in_r3[1];
                  }
                }
                else {
                  in_r3 = in_r3 + 1;
                  unaff_r4 = uVar7;
                }
              }
              unaff_r6 = unaff_r6 - (uVar6 & 0xf);
            }
            iVar11 = iVar2 + iVar11 + 1;
          } while (iVar11 < 0x40);
          goto LAB_0c0db67e;
        }
      }
      else {
        iVar11 = in_lr + ((int)uVar6 >> 4);
        if ((int)unaff_r6 < 0x11) {
          uVar6 = unaff_r4 << 8;
          uVar8 = *in_r3 | uVar6;
          if (*in_r3 == 0xff) {
            if (in_r3[1] == 0) {
              in_r3 = in_r3 + 2;
              uVar6 = uVar8;
            }
            else {
              *(uint *)(unaff_r5 + 0x1a0) = (uint)in_r3[1];
            }
          }
          else {
            in_r3 = in_r3 + 1;
            uVar6 = uVar8;
          }
          unaff_r6 = unaff_r6 + 0x10;
          unaff_r4 = uVar6 << 8;
          uVar6 = *in_r3 | unaff_r4;
          if (*in_r3 == 0xff) {
            if (in_r3[1] == 0) {
              in_r3 = in_r3 + 2;
              unaff_r4 = uVar6;
            }
            else {
              *(uint *)(unaff_r5 + 0x1a0) = (uint)in_r3[1];
            }
          }
          else {
            in_r3 = in_r3 + 1;
            unaff_r4 = uVar6;
          }
        }
        unaff_r6 = unaff_r6 - uVar7;
        uVar6 = (unaff_r11 << uVar7) - 1U & unaff_r4 >> (unaff_r6 & 0xff);
        *(ushort *)(unaff_r7[3] + *(int *)(iVar11 * 4 + 0x2c63c598) * 2) =
             ((short)(-1 << uVar7) + 1U &
             (ushort)((int)(uVar6 - (unaff_r11 << (uVar7 - 1 & 0xff))) >> 0x1f)) + (short)uVar6;
LAB_0c0db674:
        in_lr = iVar11 + 1;
        if (0x3f < iVar11 + 1) goto LAB_0c0db67e;
      }
    } while (0x10 < (int)unaff_r6);
  } while( true );
LAB_0c0db43c:
  unaff_r7[8] = iVar11;
  if (*(int *)(unaff_r5 + 0x164) <= unaff_r7[8]) {
    **(int **)(unaff_r5 + 0x18) = unaff_r7[0xf];
    *(int *)(*(int *)(unaff_r5 + 0x18) + 4) = unaff_r7[0x10];
    *(uint *)(iVar9 + 0xc) = uVar6;
    *(uint *)(iVar9 + 0x10) = uVar7;
    iVar11 = unaff_r7[0xc];
    iVar2 = unaff_r7[0xd];
    iVar5 = unaff_r7[0xe];
    *(int *)(iVar9 + 0x14) = unaff_r7[0xb];
    *(int *)(iVar9 + 0x18) = iVar11;
    *(int *)(iVar9 + 0x1c) = iVar2;
    *(int *)(iVar9 + 0x20) = iVar5;
LAB_0c0db916:
    if (*(int *)(unaff_r5 + 0x114) != 0) {
      *(int *)(unaff_r7[9] + 0x24) = *(int *)(unaff_r7[9] + 0x24) + -1;
    }
    unaff_r7[6] = 1;
LAB_0c0db92a:
    return unaff_r7[6];
  }
  if (unaff_r7[5] == 0) {
    puVar10 = (undefined2 *)unaff_r7[5];
  }
  else {
    puVar10 = *(undefined2 **)(unaff_r7[5] + unaff_r7[8] * 4);
  }
  iVar11 = piVar4[1];
  iVar2 = piVar4[0xb];
  if ((int)uVar7 < 8) {
    iVar5 = FUN_0c0dab54(unaff_r7 + 0xf,uVar6,uVar7,0);
    if (iVar5 == 0) goto LAB_0c0db92a;
    uVar6 = unaff_r7[0x11];
    uVar7 = unaff_r7[0x12];
    if (7 < (int)uVar7) goto LAB_0c0db96a;
LAB_0c0dbad0:
    uVar8 = FUN_0c0dacc8(unaff_r7 + 0xf,uVar6,uVar7,iVar11);
    if ((int)uVar8 < 0) goto LAB_0c0db92a;
    uVar6 = unaff_r7[0x11];
    uVar7 = unaff_r7[0x12];
  }
  else {
LAB_0c0db96a:
    uVar8 = *(uint *)(iVar11 + (uVar6 >> (uVar7 - 8 & 0xff) & 0xff) * 4 + 0x94);
    if (0x8ff < (int)uVar8) goto LAB_0c0dbad0;
    uVar7 = uVar7 - ((int)uVar8 >> 8);
    uVar8 = uVar8 & 0xff;
  }
  if (uVar8 != 0) {
    if ((int)uVar7 < (int)uVar8) {
      iVar11 = FUN_0c0dab54(unaff_r7 + 0xf,uVar6,uVar7,uVar8);
      if (iVar11 == 0) goto LAB_0c0db92a;
      uVar6 = unaff_r7[0x11];
      uVar7 = unaff_r7[0x12];
    }
    uVar7 = uVar7 - uVar8;
    uVar3 = (1 << (uVar8 & 0xff)) - 1U & uVar6 >> (uVar7 & 0xff);
    uVar8 = ((-1 << (uVar8 & 0xff)) + 1U & (int)(uVar3 - (1 << (uVar8 - 1 & 0xff))) >> 0x1f) + uVar3
    ;
  }
  if (piVar4[0x15] != 0) {
    iVar11 = *(int *)(unaff_r5 + 0x168 + unaff_r7[8] * 4);
    iVar5 = unaff_r7[iVar11 + 0xb];
    unaff_r7[iVar11 + 0xb] = iVar5 + uVar8;
    if (puVar10 != (undefined2 *)0x0) {
      *puVar10 = (short)(iVar5 + uVar8);
    }
  }
  iVar11 = 1;
  if ((piVar4[0x1f] == 0) || (puVar10 == (undefined2 *)0x0)) {
    do {
      if ((int)uVar7 < 8) {
        iVar5 = FUN_0c0dab54(unaff_r7 + 0xf,uVar6,uVar7,0);
        if (iVar5 == 0) goto LAB_0c0db92a;
        uVar6 = unaff_r7[0x11];
        uVar7 = unaff_r7[0x12];
        if (7 < (int)uVar7) goto LAB_0c0dbb36;
LAB_0c0dbb90:
        uVar8 = FUN_0c0dacc8(unaff_r7 + 0xf,uVar6,uVar7,iVar2);
        if ((int)uVar8 < 0) goto LAB_0c0db92a;
        uVar6 = unaff_r7[0x11];
        uVar7 = unaff_r7[0x12];
      }
      else {
LAB_0c0dbb36:
        uVar8 = *(uint *)(iVar2 + (uVar6 >> (uVar7 - 8 & 0xff) & 0xff) * 4 + 0x94);
        if (0x8ff < (int)uVar8) goto LAB_0c0dbb90;
        uVar7 = uVar7 - ((int)uVar8 >> 8);
        uVar8 = uVar8 & 0xff;
      }
      uVar3 = uVar8 & 0xf;
      iVar5 = (int)uVar8 >> 4;
      if (uVar3 == 0) {
        if (iVar5 != 0xf) break;
        iVar5 = 0xf;
      }
      else {
        if ((int)uVar7 < (int)uVar3) {
          iVar1 = FUN_0c0dab54(unaff_r7 + 0xf,uVar6,uVar7,uVar3);
          if (iVar1 == 0) goto LAB_0c0db92a;
          uVar6 = unaff_r7[0x11];
          uVar7 = unaff_r7[0x12];
        }
        uVar7 = uVar7 - uVar3;
      }
      iVar11 = iVar11 + iVar5 + 1;
    } while (iVar11 < 0x40);
  }
  else {
    do {
      if ((int)uVar7 < 8) {
        iVar5 = FUN_0c0dab54(unaff_r7 + 0xf,uVar6,uVar7,0);
        if (iVar5 == 0) goto LAB_0c0db92a;
        uVar6 = unaff_r7[0x11];
        uVar7 = unaff_r7[0x12];
        if (7 < (int)uVar7) goto LAB_0c0dba3a;
LAB_0c0dbaf0:
        uVar8 = FUN_0c0dacc8(unaff_r7 + 0xf,uVar6,uVar7,iVar2);
        if ((int)uVar8 < 0) goto LAB_0c0db92a;
        uVar6 = unaff_r7[0x11];
        uVar7 = unaff_r7[0x12];
      }
      else {
LAB_0c0dba3a:
        uVar8 = *(uint *)(iVar2 + (uVar6 >> (uVar7 - 8 & 0xff) & 0xff) * 4 + 0x94);
        if (0x8ff < (int)uVar8) goto LAB_0c0dbaf0;
        uVar7 = uVar7 - ((int)uVar8 >> 8);
        uVar8 = uVar8 & 0xff;
      }
      uVar3 = uVar8 & 0xf;
      if (uVar3 == 0) {
        if ((int)uVar8 >> 4 != 0xf) break;
        iVar11 = iVar11 + 0xf;
      }
      else {
        iVar11 = iVar11 + ((int)uVar8 >> 4);
        if ((int)uVar7 < (int)uVar3) {
          unaff_r7[7] = uVar3;
          iVar5 = FUN_0c0dab54(unaff_r7 + 0xf,uVar6,uVar7);
          if (iVar5 == 0) goto LAB_0c0db92a;
          uVar6 = unaff_r7[0x11];
          uVar7 = unaff_r7[0x12];
          uVar3 = unaff_r7[7];
        }
        uVar7 = uVar7 - uVar3;
        uVar8 = (1 << (uVar3 & 0xff)) - 1U & uVar6 >> (uVar7 & 0xff);
        puVar10[*(int *)(iVar11 * 4 + 0x2c63c598)] =
             ((short)(-1 << (uVar3 & 0xff)) + 1U &
             (ushort)((int)(uVar8 - (1 << (uVar3 - 1 & 0xff))) >> 0x1f)) + (short)uVar8;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < 0x40);
  }
  iVar11 = unaff_r7[8] + 1;
  piVar4 = piVar4 + 1;
  goto LAB_0c0db43c;
}


