// FUN_0c320f78 @ 0xc320f78  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c320f78(uint *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  undefined1 uVar6;
  short sVar7;
  ushort uVar8;
  ushort uVar9;
  byte bVar10;
  byte bVar11;
  uint *puVar12;
  int iVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  byte *pbVar17;
  ushort *puVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint *puVar22;
  byte *pbVar23;
  undefined2 *puVar24;
  uint *puVar25;
  undefined1 *puVar26;
  int extraout_r1;
  uint *puVar27;
  uint extraout_r1_00;
  byte *pbVar28;
  uint *puVar29;
  uint extraout_r1_01;
  uint *puVar30;
  undefined2 *puVar31;
  uint *puVar32;
  uint *puVar33;
  undefined1 uVar34;
  undefined2 uVar35;
  char *pcVar36;
  undefined4 *puVar37;
  ushort *puVar38;
  undefined1 *puVar39;
  ushort *puVar40;
  undefined4 uVar41;
  uint unaff_r6;
  byte *pbVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  int iVar49;
  char cVar50;
  bool bVar51;
  undefined8 uVar52;
  uint auStack_48 [5];
  undefined4 uStack_34;
  
  puVar30 = (uint *)param_1[0x2a];
  if ((int)puVar30 << 0x13 < 0) {
    bVar10 = *(byte *)((int)param_2 + 0x19);
    if (bVar10 != 3) {
      if ((short)param_1[0x5d] != 0) {
        bVar51 = (int)puVar30 << 6 < 0;
        if (bVar51) {
          bVar10 = bVar10 | 4;
        }
        if (bVar51) {
          *(byte *)((int)param_2 + 0x19) = bVar10;
        }
      }
      bVar10 = *(byte *)(param_2 + 6);
      if (7 < bVar10) {
        *(undefined2 *)((int)param_2 + 0x16) = 0;
        goto LAB_0c320f8a;
      }
      *(undefined1 *)(param_2 + 6) = 8;
      *(undefined2 *)((int)param_2 + 0x16) = 0;
      if (-1 < (int)puVar30 << 0x18) goto LAB_0c321050;
LAB_0c321128:
      bVar10 = 8;
      goto LAB_0c320f8e;
    }
    if ((short)param_1[0x5d] == 0) {
      uVar41 = 2;
    }
    else {
      uVar41 = 6;
    }
    *(undefined1 *)(param_2 + 6) = 8;
    uVar20 = param_1[0x5a];
    *(undefined2 *)((int)param_2 + 0x16) = 0;
    *(char *)((int)param_2 + 0x19) = (char)uVar41;
    if (uVar20 != 0) {
      if ((int)puVar30 << 0x18 < 0) goto LAB_0c321128;
LAB_0c321050:
      param_2[10] = param_1[0xc6];
      goto joined_r0x0c3210ee;
    }
    uVar52 = FUN_0c31bab8(param_1,0x2cbf7240);
    puVar22 = (uint *)((ulonglong)uVar52 >> 0x20);
    puVar12 = (uint *)uVar52;
    *(byte *)((int)puVar12 + 9) = (byte)uVar52;
    uStack_34 = uVar41;
    uVar20 = puVar12[0x54];
    if (uVar20 == 0) {
      FUN_0c31bab8(puVar12,0x2cbf7264);
      uVar20 = extraout_r1_01;
LAB_0c323a2a:
      pbVar42 = (byte *)(uVar20 + (int)puVar30);
LAB_0c3233f6:
      uVar19 = unaff_r6 & 0xff;
      puVar15 = (undefined1 *)(uVar20 + (int)puVar30 * 2);
      if (puVar30 == (uint *)0x0) {
LAB_0c322f26:
        pbVar42 = (byte *)0x4;
        uVar20 = 0x10;
        uVar19 = puVar12[0x2a];
        *(byte *)(puVar22 + 2) = 4;
        ((byte *)((int)puVar22 + 10))[0] = 2;
        ((byte *)((int)puVar22 + 10))[1] = 0x10;
LAB_0c322f3a:
        uVar20 = (int)puVar30 * (uVar20 >> 3);
      }
      else {
        iVar21 = 1 - (int)puVar30;
LAB_0c321b96:
        pbVar23 = pbVar42 + 1;
        param_1 = (uint *)0xff;
        do {
          pbVar23 = pbVar23 + -1;
          if (uVar19 == *pbVar23) {
            *puVar15 = 0;
          }
          else {
            *puVar15 = 0xff;
          }
          puVar15[-1] = *pbVar23;
          puVar15 = puVar15 + -2;
        } while (pbVar23 != pbVar42 + iVar21);
LAB_0c321bbc:
        uVar44 = (uint)*(byte *)((int)puVar22 + 9);
        uVar19 = puVar12[0x2a];
LAB_0c321bc6:
        pbVar42 = (byte *)0x2;
        uVar20 = uVar44 << 1 & 0xff;
        *(byte *)((int)puVar22 + 0xb) = (byte)(uVar44 << 1);
        *(byte *)((int)puVar22 + 10) = 2;
        *(byte *)(puVar22 + 2) = 4;
        if (7 < uVar20) goto LAB_0c322f3a;
        uVar20 = (int)puVar30 * uVar20 + 7 >> 3;
      }
      puVar22[1] = uVar20;
joined_r0x0c321bf0:
      if ((uVar19 & 0x40080) != 0x40000) goto LAB_0c321214;
    }
    else {
      if ((puVar12[0x29] & 0x4040) == 0x4000) {
        uVar52 = FUN_0c31bab8(puVar12,0x2cbf7274);
        goto LAB_0c3214a4;
      }
      uVar19 = puVar12[0x2a];
      pbVar42 = (byte *)(uVar19 << 0x13);
      if ((int)pbVar42 < 0) {
        pbVar42 = (byte *)(uint)(ushort)puVar12[0x5d];
        bVar10 = (byte)puVar22[2];
        puVar30 = (uint *)*puVar22;
        if (bVar10 == 3) {
          bVar10 = *(byte *)((int)puVar22 + 9);
          param_1 = (uint *)puVar12[0x5a];
          uVar44 = puVar12[0x77];
          if (bVar10 < 8) {
            if (bVar10 == 2) {
              pbVar23 = (byte *)(uVar20 + ((uint)((int)puVar30 + -1) >> 2) + 1);
              uVar19 = (-(int)puVar30 & 3U) << 1;
              if (puVar30 != (uint *)0x0) {
                pbVar17 = (byte *)((int)puVar30 + uVar20 + 1);
                do {
                  pbVar17 = pbVar17 + -1;
                  *pbVar17 = (byte)((int)(uint)*pbVar23 >> (uVar19 & 0xff)) & 3;
                  if (uVar19 == 6) {
                    uVar19 = 0;
                    pbVar23 = pbVar23 + -1;
                  }
                  else {
                    uVar19 = uVar19 + 2;
                  }
                } while (pbVar17 != (byte *)(uVar20 + 1));
              }
            }
            else if (bVar10 == 4) {
              pbVar23 = (byte *)(uVar20 + ((uint)((int)puVar30 + -1) >> 1) + 1);
              uVar19 = ((uint)puVar30 & 1) << 2;
              if (puVar30 != (uint *)0x0) {
                pbVar17 = (byte *)((int)puVar30 + uVar20 + 1);
                do {
                  pbVar17 = pbVar17 + -1;
                  *pbVar17 = (byte)((int)(uint)*pbVar23 >> (uVar19 & 0xff)) & 0xf;
                  if (uVar19 == 4) {
                    uVar19 = 0;
                    pbVar23 = pbVar23 + -1;
                  }
                  else {
                    uVar19 = uVar19 + 4;
                  }
                } while (pbVar17 != (byte *)(uVar20 + 1));
              }
            }
            else if (bVar10 == 1) {
              pbVar23 = (byte *)(uVar20 + ((uint)((int)puVar30 + -1) >> 3) + 1);
              uVar19 = ~(uint)((int)puVar30 + 7) & 7;
              if (puVar30 != (uint *)0x0) {
                pbVar17 = (byte *)((int)puVar30 + uVar20 + 1);
                do {
                  pbVar17 = pbVar17 + -1;
                  *pbVar17 = (byte)((int)(uint)*pbVar23 >> (uVar19 & 0xff)) & 1;
                  if (uVar19 == 7) {
                    uVar19 = 0;
                    pbVar23 = pbVar23 + -1;
                  }
                  else {
                    uVar19 = uVar19 + 1;
                  }
                } while (pbVar17 != (byte *)(uVar20 + 1));
              }
            }
            puVar22[1] = (uint)puVar30;
            *(byte *)((int)puVar22 + 9) = 8;
            *(byte *)((int)puVar22 + 0xb) = 8;
          }
          else if (bVar10 != 8) goto LAB_0c321208;
          pbVar23 = (byte *)(uVar20 + (int)puVar30);
          if (pbVar42 == (byte *)0x0) goto LAB_0c323500;
          if (puVar30 != (uint *)0x0) {
            pbVar17 = pbVar23 + 1;
            iVar21 = uVar20 + ((int)puVar30 * 4 - 4U);
            do {
              pbVar17 = pbVar17 + -1;
              if ((byte *)(uint)*pbVar17 < pbVar42) {
                bVar10 = ((byte *)(uint)*pbVar17)[uVar44];
              }
              else {
                bVar10 = 0xff;
              }
              *(byte *)(iVar21 + 4) = bVar10;
              *(byte *)(iVar21 + 3) = *(byte *)((int)param_1 + (uint)*pbVar17 * 3 + 2);
              *(byte *)(iVar21 + 2) = *(byte *)((int)param_1 + (uint)*pbVar17 * 3 + 1);
              *(byte *)(iVar21 + 1) = *(byte *)((int)param_1 + (uint)*pbVar17 * 3);
              iVar21 = iVar21 + -4;
            } while (pbVar17 != pbVar23 + (1 - (int)puVar30));
          }
          uVar19 = puVar12[0x2a];
          puVar22[1] = (int)puVar30 * 4;
          puVar22[2] = 0x20040806;
        }
        else {
          if ((pbVar42 == (byte *)0x0) || (-1 < (int)(uVar19 << 6))) {
            if (bVar10 == 0) {
              bVar10 = *(byte *)((int)puVar22 + 9);
              if (7 < bVar10) goto LAB_0c321214;
              if (bVar10 == 2) {
                pbVar42 = (byte *)(uVar20 + ((uint)((int)puVar30 + -1) >> 2) + 1);
                param_1 = (uint *)((-(int)puVar30 & 3U) << 1);
                if (puVar30 != (uint *)0x0) {
                  pbVar23 = (byte *)((int)puVar30 + uVar20 + 1);
                  do {
                    pbVar23 = pbVar23 + -1;
                    *pbVar23 = ((byte)((int)(uint)*pbVar42 >> ((uint)param_1 & 0xff)) & 3) * 'U';
                    if (param_1 == (uint *)0x6) {
                      param_1 = (uint *)0x0;
                      pbVar42 = pbVar42 + -1;
                    }
                    else {
                      param_1 = (uint *)((int)param_1 + 2);
                    }
                  } while ((byte *)(uVar20 + 1) != pbVar23);
LAB_0c3211f8:
                  uVar19 = puVar12[0x2a];
                }
              }
              else if (bVar10 == 4) {
                param_1 = (uint *)(uVar20 + ((uint)((int)puVar30 + -1) >> 1) + 1);
                pbVar42 = (byte *)(((uint)puVar30 & 1) << 2);
                if (puVar30 != (uint *)0x0) {
                  pbVar23 = (byte *)((int)puVar30 + uVar20 + 1);
                  do {
                    uVar19 = (int)(uint)(byte)*param_1 >> (int)pbVar42 & 0xf;
                    pbVar23 = pbVar23 + -1;
                    *pbVar23 = (char)uVar19 + (char)(uVar19 << 4);
                    if (pbVar42 == (byte *)0x0) {
                      pbVar42 = (byte *)0x4;
                    }
                    else {
                      pbVar42 = (byte *)0x0;
                      param_1 = (uint *)((int)param_1 + -1);
                    }
                  } while ((byte *)(uVar20 + 1) != pbVar23);
                  goto LAB_0c3211f8;
                }
              }
              else if (bVar10 == 1) {
                param_1 = (uint *)(uVar20 + ((uint)((int)puVar30 + -1) >> 3) + 1);
                pbVar42 = (byte *)(~(uint)((int)puVar30 + 7) & 7);
                if (puVar30 != (uint *)0x0) {
                  pbVar23 = (byte *)((int)puVar30 + uVar20 + 1);
                  do {
                    pbVar23 = pbVar23 + -1;
                    *pbVar23 = (byte)((((int)(uint)(byte)*param_1 >> ((uint)pbVar42 & 0xff)) << 0x1f
                                      ) >> 0x1f);
                    if (pbVar42 == (byte *)0x7) {
                      pbVar42 = (byte *)0x0;
                      param_1 = (uint *)((int)param_1 + -1);
                    }
                    else {
                      pbVar42 = pbVar42 + 1;
                    }
                  } while ((byte *)(uVar20 + 1) != pbVar23);
                  goto LAB_0c3211f8;
                }
              }
              puVar22[1] = (uint)puVar30;
              *(byte *)((int)puVar22 + 9) = 8;
              *(byte *)((int)puVar22 + 0xb) = 8;
            }
            goto LAB_0c321208;
          }
          if (bVar10 == 0) {
            unaff_r6 = (uint)(ushort)puVar12[0x7a];
            uVar44 = (uint)*(byte *)((int)puVar22 + 9);
            if (uVar44 < 8) {
              pbVar42 = (byte *)(uVar20 + (int)puVar30);
              if (uVar44 == 2) {
                uVar19 = (unaff_r6 & 3) * 0x55;
                pbVar23 = (byte *)(uVar20 + ((uint)((int)puVar30 + -1) >> 2) + 1);
                param_1 = (uint *)((-(int)puVar30 & 3U) << 1);
                if (puVar30 == (uint *)0x0) {
LAB_0c322f20:
                  *(byte *)((int)puVar22 + 9) = 8;
                  goto LAB_0c322f26;
                }
                pbVar17 = pbVar42 + 1;
                iVar21 = 1 - (int)puVar30;
                do {
                  pbVar17 = pbVar17 + -1;
                  *pbVar17 = ((byte)((int)(uint)*pbVar23 >> ((uint)param_1 & 0xff)) & 3) * 'U';
                  if (param_1 == (uint *)0x6) {
                    param_1 = (uint *)0x0;
                    pbVar23 = pbVar23 + -1;
                  }
                  else {
                    param_1 = (uint *)((int)param_1 + 2);
                  }
                } while (pbVar17 != pbVar42 + iVar21);
              }
              else if (uVar44 == 4) {
                uVar19 = (unaff_r6 & 0xf) * 0x11;
                pbVar23 = (byte *)(uVar20 + ((uint)((int)puVar30 + -1) >> 1) + 1);
                param_1 = (uint *)(((uint)puVar30 & 1) << 2);
                if (puVar30 == (uint *)0x0) goto LAB_0c322f20;
                pbVar17 = pbVar42 + 1;
                iVar21 = 1 - (int)puVar30;
                do {
                  uVar44 = (int)(uint)*pbVar23 >> (int)param_1 & 0xf;
                  pbVar17 = pbVar17 + -1;
                  *pbVar17 = (char)uVar44 + (char)(uVar44 << 4);
                  if (param_1 == (uint *)0x0) {
                    param_1 = (uint *)0x4;
                  }
                  else {
                    param_1 = (uint *)0x0;
                    pbVar23 = pbVar23 + -1;
                  }
                } while (pbVar17 != pbVar42 + iVar21);
              }
              else {
                if (uVar44 != 1) {
                  puVar22[1] = (uint)puVar30;
                  *(byte *)((int)puVar22 + 9) = 8;
                  *(byte *)((int)puVar22 + 0xb) = 8;
                  goto LAB_0c3233f6;
                }
                uVar19 = (unaff_r6 & 1) * 0xff;
                pbVar23 = (byte *)(uVar20 + ((uint)((int)puVar30 + -1) >> 3) + 1);
                param_1 = (uint *)(~(uint)((int)puVar30 + 7) & 7);
                if (puVar30 == (uint *)0x0) goto LAB_0c322f20;
                pbVar17 = pbVar42 + 1;
                iVar21 = 1 - (int)puVar30;
                do {
                  pbVar17 = pbVar17 + -1;
                  *pbVar17 = (byte)((((int)(uint)*pbVar23 >> ((uint)param_1 & 0xff)) << 0x1f) >>
                                   0x1f);
                  if (param_1 == (uint *)0x7) {
                    param_1 = (uint *)0x0;
                    pbVar23 = pbVar23 + -1;
                  }
                  else {
                    param_1 = (uint *)((int)param_1 + 1);
                  }
                } while (pbVar17 != pbVar42 + iVar21);
              }
              puVar15 = (undefined1 *)(uVar20 + (int)puVar30 * 2);
              puVar22[1] = (uint)puVar30;
              *(byte *)((int)puVar22 + 9) = 8;
              *(byte *)((int)puVar22 + 0xb) = 8;
              goto LAB_0c321b96;
            }
            if (uVar44 == 8) goto LAB_0c323a2a;
            if (uVar44 == 0x10) {
              param_1 = (uint *)(uint)(ushort)((ushort)puVar12[0x7a] >> 8);
              if (puVar30 == (uint *)0x0) {
                pbVar42 = (byte *)0x4;
                uVar20 = 0x20;
                *(byte *)(puVar22 + 2) = 4;
                ((byte *)((int)puVar22 + 10))[0] = 2;
                ((byte *)((int)puVar22 + 10))[1] = 0x20;
                goto LAB_0c322f3a;
              }
              iVar21 = puVar22[1] * 2 + -4 + uVar20;
              puVar25 = (uint *)0x0;
              iVar49 = uVar20 + (puVar22[1] - 2);
              do {
                if (param_1 == (uint *)(uint)*(byte *)(iVar49 + 1)) {
                  iVar13 = (uint)*(byte *)(iVar49 + 2) - (unaff_r6 & 0xff);
                  if (iVar13 != 0) {
                    iVar13 = -1;
                  }
                  uVar34 = (undefined1)iVar13;
                }
                else {
                  uVar34 = 0xff;
                }
                *(undefined1 *)(iVar21 + 3) = uVar34;
                *(undefined1 *)(iVar21 + 4) = uVar34;
                puVar25 = (uint *)((int)puVar25 + 1);
                *(undefined1 *)(iVar21 + 2) = *(undefined1 *)(iVar49 + 2);
                *(undefined1 *)(iVar21 + 1) = *(undefined1 *)(iVar49 + 1);
                iVar49 = iVar49 + -2;
                iVar21 = iVar21 + -4;
              } while (puVar25 != puVar30);
              goto LAB_0c321bbc;
            }
            goto LAB_0c321bc6;
          }
          if (bVar10 != 2) goto LAB_0c321208;
          uVar44 = (uint)*(byte *)((int)puVar22 + 9);
          if (uVar44 == 8) {
            uVar46 = puVar22[1];
            param_1 = (uint *)(uint)(byte)puVar12[0x79];
            bVar10 = *(byte *)((int)puVar12 + 0x1e2);
            bVar11 = *(byte *)((int)puVar12 + 0x1e6);
            if (puVar30 != (uint *)0x0) {
              iVar21 = uVar20 + (int)puVar30 * 4 + -4;
              iVar49 = uVar20 + uVar46 + -3;
              do {
                if ((*(byte *)(iVar49 + 1) == bVar10) &&
                   ((uint *)(uint)*(byte *)(iVar49 + 2) == param_1)) {
                  iVar13 = (uint)*(byte *)(iVar49 + 3) - (uint)bVar11;
                  if (iVar13 != 0) {
                    iVar13 = -1;
                  }
                  uVar34 = (undefined1)iVar13;
                }
                else {
                  uVar34 = 0xff;
                }
                *(undefined1 *)(iVar21 + 4) = uVar34;
                iVar13 = iVar49 + -3;
                *(undefined1 *)(iVar21 + 3) = *(undefined1 *)(iVar49 + 3);
                *(undefined1 *)(iVar21 + 2) = *(undefined1 *)(iVar49 + 2);
                *(undefined1 *)(iVar21 + 1) = *(undefined1 *)(iVar49 + 1);
                iVar21 = iVar21 + -4;
                iVar49 = iVar13;
              } while (iVar13 != uVar20 + uVar46 + (int)puVar30 * -3 + -3);
              goto LAB_0c323770;
            }
LAB_0c3234d0:
            uVar20 = uVar44 << 2 & 0xff;
            *(byte *)((int)puVar22 + 0xb) = (byte)(uVar44 << 2);
            *(byte *)((int)puVar22 + 10) = 4;
            *(byte *)(puVar22 + 2) = 6;
LAB_0c3234e0:
            uVar20 = (int)puVar30 * (uVar20 >> 3);
          }
          else {
            if (uVar44 == 0x10) {
              uVar4 = *(ushort *)((int)puVar12 + 0x1e6);
              uVar5 = *(ushort *)((int)puVar12 + 0x1e2);
              uVar46 = puVar12[0x79];
              uVar8 = uVar4 >> 8;
              param_1 = (uint *)puVar22[1];
              uVar9 = uVar5 >> 8;
              if (puVar30 == (uint *)0x0) goto LAB_0c3234d0;
              puVar25 = (uint *)0x0;
              pbVar42 = (byte *)((int)param_1 + (uVar20 - 6));
              puVar38 = (ushort *)(uVar20 + (int)puVar30 * 8 + -1);
              do {
                uVar20 = (uint)pbVar42[6] - (uint)(byte)uVar4;
                if (uVar20 != 0) {
                  uVar20 = 1;
                }
                if (uVar8 != pbVar42[5]) {
                  uVar20 = 0;
                }
                puVar27 = (uint *)(uint)(uVar9 == pbVar42[1]);
                if ((byte)uVar5 == pbVar42[2]) {
                  puVar29 = (uint *)0x0;
                  puVar32 = puVar27;
                }
                else {
                  puVar32 = (uint *)0x0;
                  puVar29 = puVar27;
                }
                if (uVar9 != pbVar42[1]) {
                  puVar29 = (uint *)0x1;
                }
                if ((ushort)((ushort)uVar46 >> 8) == (ushort)pbVar42[3]) {
                  puVar33 = (uint *)0x0;
                  puVar27 = puVar32;
                }
                else {
                  puVar27 = (uint *)0x0;
                  puVar33 = puVar32;
                }
                if ((byte)(ushort)uVar46 == pbVar42[4]) {
                  param_1 = (uint *)0x0;
                  puVar32 = puVar27;
                }
                else {
                  puVar32 = (uint *)0x0;
                  param_1 = puVar27;
                }
                puVar27 = puVar32;
                if (uVar8 == pbVar42[5]) {
                  puVar27 = (uint *)0x0;
                }
                uVar20 = -((uint)puVar33 | (uint)puVar29 | (uint)param_1 | (uint)puVar27 |
                          (uint)puVar32 & uVar20) & 0xff;
                *puVar38 = (ushort)uVar20 | (ushort)(uVar20 << 8);
                puVar25 = (uint *)((int)puVar25 + 1);
                *(byte *)((int)puVar38 + -1) = pbVar42[6];
                *(byte *)(puVar38 + -1) = pbVar42[5];
                *(byte *)((int)puVar38 + -3) = pbVar42[4];
                *(byte *)(puVar38 + -2) = pbVar42[3];
                *(byte *)((int)puVar38 + -5) = pbVar42[2];
                *(byte *)(puVar38 + -3) = pbVar42[1];
                pbVar42 = pbVar42 + -6;
                puVar38 = puVar38 + -4;
              } while (puVar25 != puVar30);
LAB_0c323770:
              uVar44 = (uint)*(byte *)((int)puVar22 + 9);
              uVar19 = puVar12[0x2a];
            }
            uVar20 = uVar44 << 2 & 0xff;
            *(byte *)((int)puVar22 + 0xb) = (byte)(uVar44 << 2);
            *(byte *)((int)puVar22 + 10) = 4;
            *(byte *)(puVar22 + 2) = 6;
            if (7 < uVar20) goto LAB_0c3234e0;
            uVar20 = (int)puVar30 * uVar20 + 7 >> 3;
          }
          pbVar42 = (byte *)0x4;
          puVar22[1] = uVar20;
        }
        goto joined_r0x0c321bf0;
      }
LAB_0c321208:
      if (((uVar19 & 0x40080) != 0x40000) || ((puVar22[2] & 0xfd) != 4)) goto LAB_0c321214;
    }
    FUN_0c3287d8(puVar22,puVar12[0x54] + 1,0);
    uVar19 = puVar12[0x2a];
LAB_0c321214:
    do {
      if ((uVar19 & 0x600000) != 0) {
        iVar21 = FUN_0c31fb6c(puVar12,puVar22,puVar12[0x54] + 1);
        if (iVar21 == 0) {
          uVar19 = puVar12[0x2a];
        }
        else {
          uVar19 = puVar12[0x2a];
          *(byte *)(puVar12 + 0x9d) = 1;
          uVar20 = uVar19 & 0x600000;
          if (uVar20 == 0x400000) {
            FUN_0c31b824(puVar12,0x2cbf7288);
            uVar19 = puVar12[0x2a];
            uVar20 = uVar19 & 0x600000;
          }
          if (uVar20 == 0x200000) {
            bVar10 = FUN_0c31bab8(puVar12,0x2cbf7288);
            pbVar42[10] = bVar10;
            *(byte *)(extraout_r1 + 10) = bVar10;
            goto LAB_0c321774;
          }
        }
      }
      if ((-1 < (int)(uVar19 << 0x11)) || ((int)(puVar12[0x28] << 0x14) < 0)) {
        puVar30 = (uint *)(uVar19 << 0x18);
        if (-1 < (int)puVar30) goto LAB_0c321228;
LAB_0c32159a:
        uVar20 = puVar12[0x70];
        puVar25 = (uint *)puVar12[0x54];
        uVar47 = puVar12[0x72];
        uVar44 = puVar12[0x73];
        param_1 = (uint *)puVar12[0x6e];
        uVar43 = puVar12[0x71];
        uVar48 = puVar12[0x6f];
        uVar45 = puVar12[0x6c];
        puVar30 = (uint *)*puVar22;
        puVar38 = (ushort *)((int)puVar25 + 1);
        uVar46 = puVar12[0x29] & 0x2000;
        switch((byte)puVar22[2]) {
        case 0:
          switch(*(byte *)((int)puVar22 + 9)) {
          case 1:
            if (puVar30 != (uint *)0x0) {
              puVar25 = (uint *)0x0;
              uVar20 = 7;
              param_1 = (uint *)(uint)(ushort)puVar12[0x7a];
              do {
                if ((uint *)((int)(uint)(byte)*puVar38 >> (uVar20 & 0xff) & 1U) == param_1) {
                  *(byte *)puVar38 =
                       (byte)(0x7f7f >> (7 - uVar20 & 0xff)) & (byte)*puVar38 |
                       (char)(short)puVar12[0x66] << (uVar20 & 0xff);
                }
                if (uVar20 == 0) {
                  uVar20 = 7;
                  puVar38 = (ushort *)((int)puVar38 + 1);
                }
                else {
                  uVar20 = uVar20 - 1;
                }
                puVar25 = (uint *)((int)puVar25 + 1);
              } while (puVar30 != puVar25);
              goto code_r0x0c3218da;
            }
            break;
          case 2:
            if (param_1 == (uint *)0x0) {
              if (puVar30 != (uint *)0x0) {
                uVar19 = 6;
                uVar20 = puVar12[0x7a];
                param_1 = (uint *)0x0;
                do {
                  if (((int)(uint)(byte)*puVar38 >> (uVar19 & 0xff) & 3U) == (uint)(ushort)uVar20) {
                    *(byte *)puVar38 =
                         (char)(short)puVar12[0x66] << (uVar19 & 0xff) |
                         (byte)*puVar38 & (byte)(0x3f3f >> (6 - uVar19 & 0xff));
                  }
                  if (uVar19 == 0) {
                    uVar19 = 6;
                    puVar38 = (ushort *)((int)puVar38 + 1);
                  }
                  else {
                    uVar19 = uVar19 - 2;
                  }
                  param_1 = (uint *)((int)param_1 + 1);
                } while (puVar30 != param_1);
                goto code_r0x0c3218da;
              }
              break;
            }
            if (puVar30 == (uint *)0x0) break;
            puVar25 = (uint *)0x0;
            uVar19 = 6;
            uVar20 = puVar12[0x7a];
            do {
              uVar44 = (int)(uint)(byte)*puVar38 >> (uVar19 & 0xff) & 3;
              if (uVar44 == (ushort)uVar20) {
                bVar10 = (char)(short)puVar12[0x66] << (uVar19 & 0xff);
              }
              else {
                bVar10 = (*(byte *)((int)param_1 + uVar44 * 0x55) >> 6) << (uVar19 & 0xff);
              }
              *(byte *)puVar38 = bVar10 | (byte)(0x3f3f >> (6 - uVar19 & 0xff)) & (byte)*puVar38;
              if (uVar19 == 0) {
                uVar19 = 6;
                puVar38 = (ushort *)((int)puVar38 + 1);
              }
              else {
                uVar19 = uVar19 - 2;
              }
              puVar25 = (uint *)((int)puVar25 + 1);
            } while (puVar30 != puVar25);
code_r0x0c3218da:
            uVar19 = puVar12[0x2a];
            if ((uVar19 & 0x602000) == 0x2000) {
              if (-1 < (int)(uVar19 << 0x18)) goto LAB_0c3218f2;
              goto code_r0x0c321f66;
            }
            goto FUN_0c321f78;
          case 4:
            if (param_1 == (uint *)0x0) {
              if (puVar30 != (uint *)0x0) {
                uVar19 = 4;
                uVar20 = puVar12[0x7a];
                param_1 = (uint *)0x0;
                do {
                  if (((int)(uint)(byte)*puVar38 >> (uVar19 & 0xff) & 0xfU) == (uint)(ushort)uVar20)
                  {
                    *(byte *)puVar38 =
                         (byte)(0xf0f >> (4 - uVar19 & 0xff)) & (byte)*puVar38 |
                         (char)(short)puVar12[0x66] << (uVar19 & 0xff);
                  }
                  if (uVar19 == 0) {
                    uVar19 = 4;
                    puVar38 = (ushort *)((int)puVar38 + 1);
                  }
                  else {
                    uVar19 = uVar19 - 4;
                  }
                  param_1 = (uint *)((int)param_1 + 1);
                } while (puVar30 != param_1);
                goto code_r0x0c3218da;
              }
            }
            else if (puVar30 != (uint *)0x0) {
              puVar25 = (uint *)0x0;
              uVar19 = 4;
              uVar20 = puVar12[0x7a];
              do {
                uVar44 = (int)(uint)(byte)*puVar38 >> (uVar19 & 0xff) & 0xf;
                if (uVar44 == (ushort)uVar20) {
                  uVar44 = (uint)(ushort)puVar12[0x66];
                }
                else {
                  uVar44 = (uint)(*(byte *)((int)param_1 + uVar44 * 0x11) >> 4);
                }
                *(byte *)puVar38 =
                     (byte)(uVar44 << (uVar19 & 0xff)) |
                     (byte)(0xf0f >> (4 - uVar19 & 0xff)) & (byte)*puVar38;
                if (uVar19 == 0) {
                  uVar19 = 4;
                  puVar38 = (ushort *)((int)puVar38 + 1);
                }
                else {
                  uVar19 = uVar19 - 4;
                }
                puVar25 = (uint *)((int)puVar25 + 1);
              } while (puVar30 != puVar25);
              goto code_r0x0c3218da;
            }
            break;
          case 8:
            if (param_1 == (uint *)0x0) {
              if (puVar30 != (uint *)0x0) {
                puVar30 = (uint *)((int)puVar30 + (int)puVar25);
                uVar20 = puVar12[0x7a];
                do {
                  puVar25 = (uint *)((int)puVar25 + 1);
                  if ((ushort)*(byte *)puVar25 == (ushort)uVar20) {
                    *(byte *)puVar25 = (byte)(short)puVar12[0x66];
                  }
                } while (puVar25 != puVar30);
                goto code_r0x0c3218da;
              }
            }
            else if (puVar30 != (uint *)0x0) {
              puVar30 = (uint *)((int)puVar30 + (int)puVar25);
              uVar20 = puVar12[0x7a];
              do {
                while( true ) {
                  puVar25 = (uint *)((int)puVar25 + 1);
                  if ((uint)*(byte *)puVar25 == (uint)(ushort)uVar20) break;
                  *(byte *)puVar25 = *(byte *)((int)param_1 + (uint)*(byte *)puVar25);
                  if (puVar30 == puVar25) goto code_r0x0c3218da;
                }
                *(byte *)puVar25 = (byte)(short)puVar12[0x66];
              } while (puVar30 != puVar25);
              goto code_r0x0c3218da;
            }
            break;
          case 0x10:
            if (uVar48 == 0) {
              if (puVar30 != (uint *)0x0) {
                param_1 = (uint *)(uint)(ushort)puVar12[0x7a];
                puVar25 = (uint *)0x0;
                puVar18 = puVar38;
                do {
                  if ((uint *)((*puVar18 & 0xff) << 8 | (uint)(*puVar18 >> 8)) == param_1) {
                    uVar20 = puVar12[0x66];
                    *(byte *)(puVar38 + (int)puVar25) = (byte)((ushort)(short)uVar20 >> 8);
                    *(byte *)((int)puVar18 + 1) = (byte)(short)uVar20;
                  }
                  puVar25 = (uint *)((int)puVar25 + 1);
                  puVar18 = puVar18 + 1;
                } while (puVar30 != puVar25);
                goto code_r0x0c3218da;
              }
            }
            else if (puVar30 != (uint *)0x0) {
              pbVar42 = (byte *)((int)puVar25 + 3);
              puVar25 = (uint *)0x0;
              uVar20 = puVar12[0x7a];
              do {
                if (((*(ushort *)(pbVar42 + -2) & 0xff) << 8 |
                    (uint)(*(ushort *)(pbVar42 + -2) >> 8)) == (uint)(ushort)uVar20) {
                  uVar35 = (undefined2)puVar12[0x66];
                }
                else {
                  uVar35 = *(undefined2 *)
                            (*(int *)(uVar48 + ((int)(uint)pbVar42[-1] >> (uVar45 & 0xff)) * 4) +
                            (uint)pbVar42[-2] * 2);
                }
                puVar25 = (uint *)((int)puVar25 + 1);
                pbVar42[-1] = (byte)uVar35;
                pbVar42[-2] = (byte)((ushort)uVar35 >> 8);
                pbVar42 = pbVar42 + 2;
              } while (puVar30 != puVar25);
              goto code_r0x0c3218da;
            }
          }
          break;
        case 2:
          if (*(byte *)((int)puVar22 + 9) == 8) {
            if (param_1 == (uint *)0x0) {
              if (puVar30 != (uint *)0x0) {
                uVar4 = *(ushort *)((int)puVar12 + 0x1e2);
                puVar27 = (uint *)((int)puVar25 + (int)puVar30 * 3);
                do {
                  puVar30 = (uint *)(uint)*(byte *)((int)puVar25 + 1);
                  if (((puVar30 == (uint *)(uint)uVar4) &&
                      (puVar30 = (uint *)(uint)(ushort)puVar12[0x79],
                      (uint *)(uint)*(byte *)((int)puVar25 + 2) == puVar30)) &&
                     (puVar30 = (uint *)(uint)*(ushort *)((int)puVar12 + 0x1e6),
                     (uint *)(uint)*(byte *)((int)puVar25 + 3) == puVar30)) {
                    *(byte *)((int)puVar25 + 1) = (byte)*(undefined2 *)((int)puVar12 + 0x192);
                    *(byte *)((int)puVar25 + 2) = (byte)(short)puVar12[0x65];
                    puVar30 = (uint *)(uint)*(ushort *)((int)puVar12 + 0x196);
                    *(byte *)((int)puVar25 + 3) = (byte)*(ushort *)((int)puVar12 + 0x196);
                  }
                  puVar25 = (uint *)((int)puVar25 + 3);
                } while (puVar25 != puVar27);
                goto code_r0x0c3218da;
              }
            }
            else if (puVar30 != (uint *)0x0) {
              uVar4 = *(ushort *)((int)puVar12 + 0x1e2);
              puVar27 = (uint *)((int)puVar25 + (int)puVar30 * 3);
              do {
                if ((((uint)*(byte *)((int)puVar25 + 1) == (uint)uVar4) &&
                    ((uint)(ushort)puVar12[0x79] == (uint)*(byte *)((int)puVar25 + 2))) &&
                   ((uint)*(ushort *)((int)puVar12 + 0x1e6) == (uint)*(byte *)((int)puVar25 + 3))) {
                  *(byte *)((int)puVar25 + 1) = (byte)*(undefined2 *)((int)puVar12 + 0x192);
                  *(byte *)((int)puVar25 + 2) = (byte)(short)puVar12[0x65];
                  bVar10 = *(byte *)((int)puVar12 + 0x196);
                }
                else {
                  *(byte *)((int)puVar25 + 1) =
                       *(byte *)((int)param_1 + (uint)*(byte *)((int)puVar25 + 1));
                  *(byte *)((int)puVar25 + 2) =
                       *(byte *)((int)param_1 + (uint)*(byte *)((int)puVar25 + 2));
                  bVar10 = *(byte *)((int)param_1 + (uint)*(byte *)((int)puVar25 + 3));
                }
                puVar30 = (uint *)(uint)bVar10;
                puVar25 = (uint *)((int)puVar25 + 3);
                *(byte *)puVar25 = bVar10;
              } while (puVar27 != puVar25);
              goto code_r0x0c3218da;
            }
          }
          else if (uVar48 == 0) {
            if (puVar30 != (uint *)0x0) {
              param_1 = (uint *)(uint)*(ushort *)((int)puVar12 + 0x1e2);
              puVar25 = (uint *)0x0;
              do {
                if ((((uint *)((*puVar38 & 0xff) << 8 | (uint)(*puVar38 >> 8)) == param_1) &&
                    (((puVar38[1] & 0xff) << 8 | (uint)(puVar38[1] >> 8)) ==
                     (uint)(ushort)puVar12[0x79])) &&
                   (((puVar38[2] & 0xff) << 8 | (uint)(puVar38[2] >> 8)) ==
                    (uint)*(ushort *)((int)puVar12 + 0x1e6))) {
                  uVar35 = *(undefined2 *)((int)puVar12 + 0x192);
                  *(byte *)((int)puVar38 + 1) = (byte)uVar35;
                  *(byte *)puVar38 = (byte)((ushort)uVar35 >> 8);
                  uVar20 = puVar12[0x65];
                  *(byte *)((int)puVar38 + 3) = (byte)(short)uVar20;
                  *(byte *)(puVar38 + 1) = (byte)((ushort)(short)uVar20 >> 8);
                  uVar35 = *(undefined2 *)((int)puVar12 + 0x196);
                  *(byte *)((int)puVar38 + 5) = (byte)uVar35;
                  *(byte *)(puVar38 + 2) = (byte)((ushort)uVar35 >> 8);
                }
                puVar25 = (uint *)((int)puVar25 + 1);
                puVar38 = puVar38 + 3;
              } while (puVar30 != puVar25);
              goto code_r0x0c3218da;
            }
          }
          else if (puVar30 != (uint *)0x0) {
            pbVar42 = (byte *)((int)puVar25 + 7);
            puVar25 = (uint *)0x0;
            uVar4 = *(ushort *)((int)puVar12 + 0x1e2);
            do {
              param_1 = (uint *)(uint)pbVar42[-4];
              if (((((*(ushort *)(pbVar42 + -6) & 0xff) << 8 |
                    (uint)(*(ushort *)(pbVar42 + -6) >> 8)) == (uint)uVar4) &&
                  (((*(ushort *)(pbVar42 + -4) & 0xff) << 8 | (uint)(*(ushort *)(pbVar42 + -4) >> 8)
                   ) == (uint)(ushort)puVar12[0x79])) &&
                 (((*(ushort *)(pbVar42 + -2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar42 + -2) >> 8))
                  == (uint)*(ushort *)((int)puVar12 + 0x1e6))) {
                uVar35 = *(undefined2 *)((int)puVar12 + 0x192);
                pbVar42[-5] = (byte)uVar35;
                pbVar42[-6] = (byte)((ushort)uVar35 >> 8);
                uVar20 = puVar12[0x65];
                pbVar42[-3] = (byte)(short)uVar20;
                pbVar42[-4] = (byte)((ushort)(short)uVar20 >> 8);
                bVar11 = (byte)((ushort)*(undefined2 *)((int)puVar12 + 0x196) >> 8);
                bVar10 = (byte)*(undefined2 *)((int)puVar12 + 0x196);
              }
              else {
                uVar35 = *(undefined2 *)
                          (*(int *)(uVar48 + ((int)(uint)pbVar42[-5] >> (uVar45 & 0xff)) * 4) +
                          (uint)pbVar42[-6] * 2);
                pbVar42[-5] = (byte)uVar35;
                pbVar42[-6] = (byte)((ushort)uVar35 >> 8);
                uVar35 = *(undefined2 *)
                          (*(int *)(uVar48 + ((int)(uint)pbVar42[-3] >> (uVar45 & 0xff)) * 4) +
                          (int)param_1 * 2);
                pbVar42[-3] = (byte)uVar35;
                pbVar42[-4] = (byte)((ushort)uVar35 >> 8);
                uVar35 = *(undefined2 *)
                          (*(int *)(uVar48 + ((int)(uint)pbVar42[-1] >> (uVar45 & 0xff)) * 4) +
                          (uint)pbVar42[-2] * 2);
                bVar11 = (byte)((ushort)uVar35 >> 8);
                bVar10 = (byte)uVar35;
              }
              pbVar42[-1] = bVar10;
              puVar25 = (uint *)((int)puVar25 + 1);
              pbVar42[-2] = bVar11;
              pbVar42 = pbVar42 + 6;
            } while (puVar30 != puVar25);
            goto code_r0x0c3218da;
          }
          break;
        case 4:
          if (*(byte *)((int)puVar22 + 9) == 8) {
            if (((uVar43 == 0) || (uVar20 == 0)) || (param_1 == (uint *)0x0)) {
              if (puVar30 != (uint *)0x0) {
                puVar27 = (uint *)0x0;
                pbVar42 = (byte *)((int)puVar25 + 3);
                do {
                  uVar20 = (uint)pbVar42[-1];
                  if (uVar20 == 0) {
                    pbVar42[-2] = (byte)(short)puVar12[0x66];
                  }
                  else if (uVar20 != 0xff) {
                    uVar20 = (int)(short)puVar12[0x66] * (0xff - uVar20) +
                             (int)(short)(ushort)pbVar42[-2] * (int)(short)(ushort)pbVar42[-1] +
                             0x80;
                    pbVar42[-2] = (byte)((uVar20 * 0x10000 >> 0x18) + (uVar20 & 0xffff) >> 8);
                  }
                  puVar27 = (uint *)((int)puVar27 + 1);
                  pbVar42 = pbVar42 + 2;
                } while (puVar30 != puVar27);
                goto code_r0x0c3218da;
              }
            }
            else if (puVar30 != (uint *)0x0) {
              if (uVar46 == 0) {
                pbVar42 = (byte *)((int)puVar25 + 3);
                puVar25 = (uint *)0x0;
                do {
                  uVar19 = (uint)pbVar42[-1];
                  if (uVar19 == 0xff) {
                    bVar10 = *(byte *)((int)param_1 + (uint)pbVar42[-2]);
                  }
                  else if (uVar19 == 0) {
                    bVar10 = (byte)puVar12[0x66];
                  }
                  else {
                    uVar19 = *(byte *)(uVar43 + pbVar42[-2]) * uVar19 +
                             (int)*(short *)((int)puVar12 + 0x1a2) *
                             (int)(short)(0xff - (ushort)pbVar42[-1]) + 0x80;
                    bVar10 = *(byte *)(uVar20 + (((uVar19 * 0x10000 >> 0x18) + (uVar19 & 0xffff)) *
                                                 0x10000 >> 0x18));
                  }
                  puVar25 = (uint *)((int)puVar25 + 1);
                  pbVar42[-2] = bVar10;
                  pbVar42 = pbVar42 + 2;
                } while (puVar30 != puVar25);
              }
              else {
                pbVar42 = (byte *)((int)puVar25 + 3);
                puVar25 = (uint *)0x0;
                do {
                  uVar20 = (uint)pbVar42[-1];
                  if (uVar20 == 0xff) {
                    bVar10 = *(byte *)((int)param_1 + (uint)pbVar42[-2]);
                  }
                  else if (uVar20 == 0) {
                    bVar10 = (byte)puVar12[0x66];
                  }
                  else {
                    uVar20 = *(byte *)(uVar43 + pbVar42[-2]) * uVar20 +
                             (int)*(short *)((int)puVar12 + 0x1a2) *
                             (int)(short)(0xff - (ushort)pbVar42[-1]) + 0x80;
                    bVar10 = (byte)((uVar20 * 0x10000 >> 0x18) + (uVar20 & 0xffff) >> 8);
                  }
                  puVar25 = (uint *)((int)puVar25 + 1);
                  pbVar42[-2] = bVar10;
                  pbVar42 = pbVar42 + 2;
                } while (puVar30 != puVar25);
              }
              goto code_r0x0c3218da;
            }
          }
          else if (((uVar48 == 0) || (uVar47 == 0)) || (uVar44 == 0)) {
            if (puVar30 != (uint *)0x0) {
              puVar27 = (uint *)0x0;
              param_1 = (uint *)0xffff;
              pbVar42 = (byte *)((int)puVar25 + 5);
              do {
                uVar20 = (uint)*(ushort *)(pbVar42 + -2);
                if (uVar20 == 0) {
                  uVar20 = puVar12[0x66];
                  pbVar42[-3] = (byte)(short)uVar20;
                  pbVar42[-4] = (byte)((ushort)(short)uVar20 >> 8);
                }
                else if (uVar20 != 0xffff) {
                  uVar20 = (uVar20 & 0xff) << 8 | (uint)(*(ushort *)(pbVar42 + -2) >> 8);
                  uVar20 = (0xffff - uVar20) * (uint)(ushort)puVar12[0x66] +
                           uVar20 * ((*(ushort *)(pbVar42 + -4) & 0xff) << 8 |
                                    (uint)(*(ushort *)(pbVar42 + -4) >> 8)) + 0x8000;
                  iVar21 = uVar20 + (uVar20 >> 0x10);
                  pbVar42[-3] = (byte)((uint)iVar21 >> 0x10);
                  pbVar42[-4] = (byte)((uint)iVar21 >> 0x18);
                }
                puVar27 = (uint *)((int)puVar27 + 1);
                pbVar42 = pbVar42 + 4;
              } while (puVar30 != puVar27);
              goto code_r0x0c3218da;
            }
          }
          else if (puVar30 != (uint *)0x0) {
            pbVar42 = (byte *)((int)puVar25 + 5);
            if (uVar46 == 0) {
              param_1 = (uint *)0xffff;
              puVar25 = (uint *)0x0;
              do {
                uVar20 = (uint)*(ushort *)(pbVar42 + -2);
                if (uVar20 == 0xffff) {
                  uVar35 = *(undefined2 *)
                            (*(int *)(uVar48 + ((int)(uint)pbVar42[-3] >> (uVar45 & 0xff)) * 4) +
                            (uint)pbVar42[-4] * 2);
                  bVar11 = (byte)((ushort)uVar35 >> 8);
                  bVar10 = (byte)uVar35;
                }
                else if (uVar20 == 0) {
                  bVar11 = (byte)((ushort)(short)puVar12[0x66] >> 8);
                  bVar10 = (byte)(short)puVar12[0x66];
                }
                else {
                  uVar20 = (uVar20 & 0xff) << 8 | (uint)(*(ushort *)(pbVar42 + -2) >> 8);
                  uVar20 = uVar20 * *(ushort *)
                                     (*(int *)(uVar44 + ((int)(uint)pbVar42[-3] >> (uVar45 & 0xff))
                                                        * 4) + (uint)pbVar42[-4] * 2) +
                           (0xffff - uVar20) * (uint)*(ushort *)((int)puVar12 + 0x1a2) + 0x8000;
                  uVar20 = uVar20 + (uVar20 >> 0x10);
                  uVar35 = *(undefined2 *)
                            (*(int *)(uVar47 + ((int)(uVar20 * 0x100 >> 0x18) >> (uVar45 & 0xff)) *
                                               4) + (uVar20 >> 0x18) * 2);
                  bVar11 = (byte)((ushort)uVar35 >> 8);
                  bVar10 = (byte)uVar35;
                }
                puVar25 = (uint *)((int)puVar25 + 1);
                pbVar42[-4] = bVar11;
                pbVar42[-3] = bVar10;
                pbVar42 = pbVar42 + 4;
              } while (puVar30 != puVar25);
            }
            else {
              puVar25 = (uint *)0x0;
              do {
                uVar20 = (uint)*(ushort *)(pbVar42 + -2);
                if (uVar20 == 0xffff) {
                  uVar4 = *(ushort *)
                           (*(int *)(uVar48 + ((int)(uint)pbVar42[-3] >> (uVar45 & 0xff)) * 4) +
                           (uint)pbVar42[-4] * 2);
                  param_1 = (uint *)(uint)(uVar4 >> 8);
                  bVar10 = (byte)uVar4;
                }
                else if (uVar20 == 0) {
                  param_1 = (uint *)(uint)(ushort)((ushort)puVar12[0x66] >> 8);
                  bVar10 = (byte)(ushort)puVar12[0x66];
                }
                else {
                  uVar20 = (uVar20 & 0xff) << 8 | (uint)(*(ushort *)(pbVar42 + -2) >> 8);
                  uVar20 = uVar20 * *(ushort *)
                                     (*(int *)(uVar44 + ((int)(uint)pbVar42[-3] >> (uVar45 & 0xff))
                                                        * 4) + (uint)pbVar42[-4] * 2) +
                           (0xffff - uVar20) * (uint)*(ushort *)((int)puVar12 + 0x1a2) + 0x8000;
                  uVar20 = uVar20 + (uVar20 >> 0x10);
                  param_1 = (uint *)(uVar20 >> 0x18);
                  bVar10 = (byte)(uVar20 >> 0x10);
                }
                puVar25 = (uint *)((int)puVar25 + 1);
                pbVar42[-4] = (byte)param_1;
                pbVar42[-3] = bVar10;
                pbVar42 = pbVar42 + 4;
              } while (puVar30 != puVar25);
            }
            goto code_r0x0c3218da;
          }
          break;
        case 6:
          if (*(byte *)((int)puVar22 + 9) == 8) {
            if (((uVar43 == 0) || (uVar20 == 0)) || (param_1 == (uint *)0x0)) {
              if (puVar30 != (uint *)0x0) {
                puVar27 = (uint *)0x0;
                pbVar42 = (byte *)((int)puVar25 + 5);
                do {
                  bVar10 = pbVar42[-1];
                  if (bVar10 == 0) {
                    pbVar42[-4] = (byte)*(undefined2 *)((int)puVar12 + 0x192);
                    pbVar42[-3] = (byte)(short)puVar12[0x65];
                    pbVar42[-2] = (byte)*(undefined2 *)((int)puVar12 + 0x196);
                  }
                  else if (bVar10 != 0xff) {
                    sVar3 = 0xff - (ushort)bVar10;
                    uVar44 = (int)*(short *)((int)puVar12 + 0x192) * (int)sVar3 +
                             (int)(short)(ushort)pbVar42[-4] * (int)(short)(ushort)bVar10 + 0x80;
                    uVar19 = (int)(short)puVar12[0x65] * (int)sVar3 +
                             (int)(short)(ushort)pbVar42[-3] * (int)(short)(ushort)bVar10 + 0x80;
                    uVar20 = (int)*(short *)((int)puVar12 + 0x196) * (int)sVar3 +
                             (int)(short)(ushort)pbVar42[-2] * (int)(short)(ushort)bVar10 + 0x80;
                    param_1 = (uint *)(uVar44 * 0x10000 >> 0x18);
                    pbVar42[-4] = (byte)((uint)((int)param_1 + (uVar44 & 0xffff)) >> 8);
                    pbVar42[-3] = (byte)((uVar19 * 0x10000 >> 0x18) + (uVar19 & 0xffff) >> 8);
                    pbVar42[-2] = (byte)((uVar20 * 0x10000 >> 0x18) + (uVar20 & 0xffff) >> 8);
                  }
                  puVar27 = (uint *)((int)puVar27 + 1);
                  pbVar42 = pbVar42 + 4;
                } while (puVar30 != puVar27);
                goto code_r0x0c3218da;
              }
            }
            else if (puVar30 != (uint *)0x0) {
              if (uVar46 == 0) {
                pbVar42 = (byte *)((int)puVar25 + 5);
                puVar25 = (uint *)0x0;
                do {
                  uVar19 = (uint)pbVar42[-1];
                  if (uVar19 == 0xff) {
                    pbVar42[-4] = *(byte *)((int)param_1 + (uint)pbVar42[-4]);
                    pbVar42[-3] = *(byte *)((int)param_1 + (uint)pbVar42[-3]);
                    bVar10 = *(byte *)((int)param_1 + (uint)pbVar42[-2]);
                  }
                  else if (uVar19 == 0) {
                    pbVar42[-4] = (byte)*(undefined2 *)((int)puVar12 + 0x192);
                    pbVar42[-3] = (byte)(short)puVar12[0x65];
                    bVar10 = *(byte *)((int)puVar12 + 0x196);
                  }
                  else {
                    sVar7 = 0xff - (ushort)pbVar42[-1];
                    uVar44 = *(byte *)(uVar43 + pbVar42[-4]) * uVar19 +
                             (int)(short)puVar12[0x67] * (int)sVar7 + 0x80;
                    sVar3 = *(short *)((int)puVar12 + 0x19e);
                    pbVar42[-4] = *(byte *)(uVar20 + (((uVar44 * 0x10000 >> 0x18) +
                                                      (uVar44 & 0xffff)) * 0x10000 >> 0x18));
                    uVar46 = *(byte *)(uVar43 + pbVar42[-3]) * uVar19 +
                             (int)sVar3 * (int)sVar7 + 0x80;
                    uVar44 = puVar12[0x68];
                    pbVar42[-3] = *(byte *)(uVar20 + (((uVar46 * 0x10000 >> 0x18) +
                                                      (uVar46 & 0xffff)) * 0x10000 >> 0x18));
                    uVar19 = *(byte *)(uVar43 + pbVar42[-2]) * uVar19 +
                             (int)(short)uVar44 * (int)sVar7 + 0x80;
                    bVar10 = *(byte *)(uVar20 + (((uVar19 * 0x10000 >> 0x18) + (uVar19 & 0xffff)) *
                                                 0x10000 >> 0x18));
                  }
                  puVar25 = (uint *)((int)puVar25 + 1);
                  pbVar42[-2] = bVar10;
                  pbVar42 = pbVar42 + 4;
                } while (puVar30 != puVar25);
              }
              else {
                pbVar42 = (byte *)((int)puVar25 + 5);
                puVar25 = (uint *)0x0;
                do {
                  uVar20 = (uint)pbVar42[-1];
                  if (uVar20 == 0xff) {
                    pbVar42[-4] = *(byte *)((int)param_1 + (uint)pbVar42[-4]);
                    pbVar42[-3] = *(byte *)((int)param_1 + (uint)pbVar42[-3]);
                    bVar10 = *(byte *)((int)param_1 + (uint)pbVar42[-2]);
                  }
                  else if (uVar20 == 0) {
                    pbVar42[-4] = (byte)*(undefined2 *)((int)puVar12 + 0x192);
                    pbVar42[-3] = (byte)(short)puVar12[0x65];
                    bVar10 = *(byte *)((int)puVar12 + 0x196);
                  }
                  else {
                    sVar7 = 0xff - (ushort)pbVar42[-1];
                    uVar19 = *(byte *)(uVar43 + pbVar42[-4]) * uVar20 +
                             (int)(short)puVar12[0x67] * (int)sVar7 + 0x80;
                    sVar3 = *(short *)((int)puVar12 + 0x19e);
                    pbVar42[-4] = (byte)((uVar19 * 0x10000 >> 0x18) + (uVar19 & 0xffff) >> 8);
                    uVar44 = *(byte *)(uVar43 + pbVar42[-3]) * uVar20 +
                             (int)sVar3 * (int)sVar7 + 0x80;
                    uVar19 = puVar12[0x68];
                    pbVar42[-3] = (byte)((uVar44 * 0x10000 >> 0x18) + (uVar44 & 0xffff) >> 8);
                    uVar20 = *(byte *)(uVar43 + pbVar42[-2]) * uVar20 +
                             (int)(short)uVar19 * (int)sVar7 + 0x80;
                    bVar10 = (byte)((uVar20 * 0x10000 >> 0x18) + (uVar20 & 0xffff) >> 8);
                  }
                  puVar25 = (uint *)((int)puVar25 + 1);
                  pbVar42[-2] = bVar10;
                  pbVar42 = pbVar42 + 4;
                } while (puVar30 != puVar25);
              }
              goto code_r0x0c3218da;
            }
          }
          else if (((uVar48 == 0) || (uVar47 == 0)) || (uVar44 == 0)) {
            if (puVar30 != (uint *)0x0) {
              puVar27 = (uint *)0x0;
              param_1 = (uint *)0xffff;
              pbVar42 = (byte *)((int)puVar25 + 9);
              do {
                uVar20 = (uint)*(ushort *)(pbVar42 + -2);
                if (uVar20 == 0) {
                  uVar35 = *(undefined2 *)((int)puVar12 + 0x192);
                  pbVar42[-7] = (byte)uVar35;
                  pbVar42[-8] = (byte)((ushort)uVar35 >> 8);
                  uVar20 = puVar12[0x65];
                  pbVar42[-5] = (byte)(short)uVar20;
                  pbVar42[-6] = (byte)((ushort)(short)uVar20 >> 8);
                  uVar35 = *(undefined2 *)((int)puVar12 + 0x196);
                  pbVar42[-3] = (byte)uVar35;
                  pbVar42[-4] = (byte)((ushort)uVar35 >> 8);
                }
                else if (uVar20 != 0xffff) {
                  uVar20 = (uVar20 & 0xff) << 8 | (uint)(*(ushort *)(pbVar42 + -2) >> 8);
                  iVar21 = 0xffff - uVar20;
                  uVar19 = iVar21 * (uint)*(ushort *)((int)puVar12 + 0x192) +
                           uVar20 * ((*(ushort *)(pbVar42 + -8) & 0xff) << 8 |
                                    (uint)(*(ushort *)(pbVar42 + -8) >> 8)) + 0x8000;
                  uVar44 = iVar21 * (uint)(ushort)puVar12[0x65] +
                           uVar20 * ((*(ushort *)(pbVar42 + -6) & 0xff) << 8 |
                                    (uint)(*(ushort *)(pbVar42 + -6) >> 8)) + 0x8000;
                  iVar49 = uVar19 + (uVar19 >> 0x10);
                  uVar20 = iVar21 * (uint)*(ushort *)((int)puVar12 + 0x196) +
                           uVar20 * ((*(ushort *)(pbVar42 + -4) & 0xff) << 8 |
                                    (uint)(*(ushort *)(pbVar42 + -4) >> 8)) + 0x8000;
                  iVar13 = uVar44 + (uVar44 >> 0x10);
                  iVar21 = uVar20 + (uVar20 >> 0x10);
                  pbVar42[-8] = (byte)((uint)iVar49 >> 0x18);
                  pbVar42[-5] = (byte)((uint)iVar13 >> 0x10);
                  pbVar42[-7] = (byte)((uint)iVar49 >> 0x10);
                  pbVar42[-6] = (byte)((uint)iVar13 >> 0x18);
                  pbVar42[-3] = (byte)((uint)iVar21 >> 0x10);
                  pbVar42[-4] = (byte)((uint)iVar21 >> 0x18);
                }
                puVar27 = (uint *)((int)puVar27 + 1);
                pbVar42 = pbVar42 + 8;
              } while (puVar30 != puVar27);
              goto code_r0x0c3218da;
            }
          }
          else if (puVar30 != (uint *)0x0) {
            pbVar42 = (byte *)((int)puVar25 + 9);
            if (uVar46 == 0) {
              puVar25 = (uint *)0x0;
              do {
                uVar20 = (uint)*(ushort *)(pbVar42 + -2);
                if (uVar20 == 0xffff) {
                  uVar35 = *(undefined2 *)
                            (*(int *)(uVar48 + ((int)(uint)pbVar42[-7] >> (uVar45 & 0xff)) * 4) +
                            (uint)pbVar42[-8] * 2);
                  pbVar42[-7] = (byte)uVar35;
                  pbVar42[-8] = (byte)((ushort)uVar35 >> 8);
                  uVar35 = *(undefined2 *)
                            (*(int *)(uVar48 + ((int)(uint)pbVar42[-5] >> (uVar45 & 0xff)) * 4) +
                            (uint)pbVar42[-6] * 2);
                  pbVar42[-5] = (byte)uVar35;
                  pbVar42[-6] = (byte)((ushort)uVar35 >> 8);
                  uVar35 = *(undefined2 *)
                            (*(int *)(uVar48 + ((int)(uint)pbVar42[-3] >> (uVar45 & 0xff)) * 4) +
                            (uint)pbVar42[-4] * 2);
                  bVar11 = (byte)((ushort)uVar35 >> 8);
                  bVar10 = (byte)uVar35;
                }
                else if (uVar20 == 0) {
                  uVar35 = *(undefined2 *)((int)puVar12 + 0x192);
                  pbVar42[-7] = (byte)uVar35;
                  pbVar42[-8] = (byte)((ushort)uVar35 >> 8);
                  uVar20 = puVar12[0x65];
                  pbVar42[-5] = (byte)(short)uVar20;
                  pbVar42[-6] = (byte)((ushort)(short)uVar20 >> 8);
                  bVar11 = (byte)((ushort)*(undefined2 *)((int)puVar12 + 0x196) >> 8);
                  bVar10 = (byte)*(undefined2 *)((int)puVar12 + 0x196);
                }
                else {
                  uVar19 = (uVar20 & 0xff) << 8 | (uint)(*(ushort *)(pbVar42 + -2) >> 8);
                  iVar21 = 0xffff - uVar19;
                  uVar20 = uVar19 * *(ushort *)
                                     (*(int *)(uVar44 + ((int)(uint)pbVar42[-7] >> (uVar45 & 0xff))
                                                        * 4) + (uint)pbVar42[-8] * 2) +
                           iVar21 * (uint)(ushort)puVar12[0x67] + 0x8000;
                  uVar20 = uVar20 + (uVar20 >> 0x10);
                  uVar35 = *(undefined2 *)
                            (*(int *)(uVar47 + ((int)(uVar20 * 0x100 >> 0x18) >> (uVar45 & 0xff)) *
                                               4) + (uVar20 >> 0x18) * 2);
                  pbVar42[-7] = (byte)uVar35;
                  pbVar42[-8] = (byte)((ushort)uVar35 >> 8);
                  uVar20 = uVar19 * *(ushort *)
                                     (*(int *)(uVar44 + ((int)(uint)pbVar42[-5] >> (uVar45 & 0xff))
                                                        * 4) + (uint)pbVar42[-6] * 2) +
                           iVar21 * (uint)*(ushort *)((int)puVar12 + 0x19e) + 0x8000;
                  uVar20 = uVar20 + (uVar20 >> 0x10);
                  uVar35 = *(undefined2 *)
                            (*(int *)(uVar47 + ((int)(uVar20 * 0x100 >> 0x18) >> (uVar45 & 0xff)) *
                                               4) + (uVar20 >> 0x18) * 2);
                  pbVar42[-5] = (byte)uVar35;
                  pbVar42[-6] = (byte)((ushort)uVar35 >> 8);
                  param_1 = (uint *)(uint)*(ushort *)
                                           (*(int *)(uVar44 + ((int)(uint)pbVar42[-3] >>
                                                              (uVar45 & 0xff)) * 4) +
                                           (uint)pbVar42[-4] * 2);
                  uVar20 = uVar19 * (int)param_1 + iVar21 * (uint)(ushort)puVar12[0x68] + 0x8000;
                  uVar20 = uVar20 + (uVar20 >> 0x10);
                  uVar35 = *(undefined2 *)
                            (*(int *)(uVar47 + ((int)(uVar20 * 0x100 >> 0x18) >> (uVar45 & 0xff)) *
                                               4) + (uVar20 >> 0x18) * 2);
                  bVar11 = (byte)((ushort)uVar35 >> 8);
                  bVar10 = (byte)uVar35;
                }
                puVar25 = (uint *)((int)puVar25 + 1);
                pbVar42[-4] = bVar11;
                pbVar42[-3] = bVar10;
                pbVar42 = pbVar42 + 8;
              } while (puVar30 != puVar25);
            }
            else {
              param_1 = (uint *)0x0;
              do {
                uVar20 = (uint)*(ushort *)(pbVar42 + -2);
                if (uVar20 == 0xffff) {
                  uVar35 = *(undefined2 *)
                            (*(int *)(uVar48 + ((int)(uint)pbVar42[-7] >> (uVar45 & 0xff)) * 4) +
                            (uint)pbVar42[-8] * 2);
                  pbVar42[-7] = (byte)uVar35;
                  pbVar42[-8] = (byte)((ushort)uVar35 >> 8);
                  uVar35 = *(undefined2 *)
                            (*(int *)(uVar48 + ((int)(uint)pbVar42[-5] >> (uVar45 & 0xff)) * 4) +
                            (uint)pbVar42[-6] * 2);
                  pbVar42[-5] = (byte)uVar35;
                  pbVar42[-6] = (byte)((ushort)uVar35 >> 8);
                  uVar35 = *(undefined2 *)
                            (*(int *)(uVar48 + ((int)(uint)pbVar42[-3] >> (uVar45 & 0xff)) * 4) +
                            (uint)pbVar42[-4] * 2);
                  bVar11 = (byte)((ushort)uVar35 >> 8);
                  bVar10 = (byte)uVar35;
                }
                else if (uVar20 == 0) {
                  uVar35 = *(undefined2 *)((int)puVar12 + 0x192);
                  pbVar42[-7] = (byte)uVar35;
                  pbVar42[-8] = (byte)((ushort)uVar35 >> 8);
                  uVar20 = puVar12[0x65];
                  pbVar42[-5] = (byte)(short)uVar20;
                  pbVar42[-6] = (byte)((ushort)(short)uVar20 >> 8);
                  bVar11 = (byte)((ushort)*(undefined2 *)((int)puVar12 + 0x196) >> 8);
                  bVar10 = (byte)*(undefined2 *)((int)puVar12 + 0x196);
                }
                else {
                  uVar46 = (uVar20 & 0xff) << 8 | (uint)(*(ushort *)(pbVar42 + -2) >> 8);
                  iVar49 = 0xffff - uVar46;
                  uVar20 = uVar46 * *(ushort *)
                                     (*(int *)(uVar44 + ((int)(uint)pbVar42[-7] >> (uVar45 & 0xff))
                                                        * 4) + (uint)pbVar42[-8] * 2) +
                           iVar49 * (uint)(ushort)puVar12[0x67] + 0x8000;
                  uVar4 = *(ushort *)((int)puVar12 + 0x19e);
                  iVar21 = uVar20 + (uVar20 >> 0x10);
                  pbVar42[-7] = (byte)((uint)iVar21 >> 0x10);
                  pbVar42[-8] = (byte)((uint)iVar21 >> 0x18);
                  uVar19 = uVar46 * *(ushort *)
                                     (*(int *)(uVar44 + ((int)(uint)pbVar42[-5] >> (uVar45 & 0xff))
                                                        * 4) + (uint)pbVar42[-6] * 2) +
                           iVar49 * (uint)uVar4 + 0x8000;
                  uVar20 = puVar12[0x68];
                  iVar21 = uVar19 + (uVar19 >> 0x10);
                  pbVar42[-5] = (byte)((uint)iVar21 >> 0x10);
                  pbVar42[-6] = (byte)((uint)iVar21 >> 0x18);
                  uVar20 = uVar46 * *(ushort *)
                                     (*(int *)(uVar44 + ((int)(uint)pbVar42[-3] >> (uVar45 & 0xff))
                                                        * 4) + (uint)pbVar42[-4] * 2) +
                           iVar49 * (uint)(ushort)uVar20 + 0x8000;
                  iVar21 = uVar20 + (uVar20 >> 0x10);
                  bVar11 = (byte)((uint)iVar21 >> 0x18);
                  bVar10 = (byte)((uint)iVar21 >> 0x10);
                }
                param_1 = (uint *)((int)param_1 + 1);
                pbVar42[-4] = bVar11;
                pbVar42[-3] = bVar10;
                pbVar42 = pbVar42 + 8;
              } while (puVar30 != param_1);
            }
            goto code_r0x0c3218da;
          }
        }
        if ((uVar19 & 0x602000) == 0x2000) {
code_r0x0c321f66:
          puVar30 = puVar12;
          if (((short)puVar12[0x5d] == 0) &&
             (uVar20 = (uint)*(byte *)((int)puVar12 + 0x17b), -1 < (int)(uVar20 << 0x1d)))
          goto LAB_0c3218f8;
        }
        goto FUN_0c321f78;
      }
      FUN_0c31f7d8(puVar22,puVar12[0x54] + 1);
      uVar19 = puVar12[0x2a];
      puVar30 = (uint *)(uVar19 << 0x18);
      if ((int)puVar30 < 0) goto LAB_0c32159a;
LAB_0c321228:
      if ((uVar19 & 0x602000) != 0x2000) {
LAB_0c321234:
        if (-1 < (int)(uVar19 << 8)) goto joined_r0x0c32148e;
LAB_0c32145c:
        bVar10 = (byte)puVar22[2];
        if (-1 < (int)((uint)bVar10 << 0x1d)) goto joined_r0x0c32148e;
        puVar15 = (undefined1 *)puVar12[0x54];
        uVar52 = CONCAT44(puVar15,uVar19);
        puVar30 = (uint *)*puVar22;
        if (*(byte *)((int)puVar22 + 9) == 8) {
          uVar20 = puVar12[0x70];
          if (uVar20 == 0) goto LAB_0c32147e;
          if ((bVar10 & 2) == 0) {
            param_1 = (uint *)0x2;
          }
          else {
            param_1 = (uint *)0x4;
          }
          if (puVar30 != (uint *)0x0) {
            pbVar42 = (byte *)0x0;
            do {
              puVar30 = (uint *)((int)puVar30 + -1);
              (puVar15 + (int)param_1)[(int)pbVar42] =
                   *(undefined1 *)(uVar20 + (byte)(puVar15 + (int)param_1)[(int)pbVar42]);
              pbVar42 = pbVar42 + (int)param_1;
            } while (puVar30 != (uint *)0x0);
            puVar30 = (uint *)0x0;
            goto LAB_0c32237a;
          }
          goto joined_r0x0c32148e;
        }
        if ((*(byte *)((int)puVar22 + 9) != 0x10) ||
           (param_1 = (uint *)puVar12[0x72], param_1 == (uint *)0x0)) {
LAB_0c32147e:
          FUN_0c31b824(puVar12,0x2cbf72b0);
          uVar19 = puVar12[0x2a];
          goto joined_r0x0c32148e;
        }
        if ((bVar10 & 2) == 0) {
          iVar21 = 3;
          iVar49 = 4;
        }
        else {
          iVar21 = 7;
          iVar49 = 8;
        }
        uVar20 = puVar12[0x6c];
        puVar26 = puVar15 + iVar21;
        if (puVar30 != (uint *)0x0) {
          puVar15 = puVar26 + 1;
          do {
            puVar30 = (uint *)((int)puVar30 + -1);
            uVar35 = *(undefined2 *)
                      (param_1[(int)(uint)(byte)puVar26[1] >> (uVar20 & 0xff)] +
                      (uint)(byte)puVar15[-1] * 2);
            puVar15[-1] = (char)((ushort)uVar35 >> 8);
            puVar26[1] = (char)uVar35;
            puVar15 = puVar15 + iVar49;
            puVar26 = puVar26 + iVar49;
          } while (puVar30 != (uint *)0x0);
LAB_0c32237a:
          uVar19 = puVar12[0x2a];
          goto joined_r0x0c32148e;
        }
        if ((int)(uVar19 << 5) < 0) goto LAB_0c3214a4;
        if ((int)(uVar19 << 0x15) < 0) goto LAB_0c3215f8;
joined_r0x0c3214f8:
        if ((int)(uVar19 << 0x19) < 0) {
          if (*(byte *)((int)puVar22 + 9) == 8) {
            uVar19 = puVar12[0x54];
            uVar20 = puVar12[0x8c];
            uVar46 = puVar12[0x8d];
            uVar44 = *puVar22;
            goto LAB_0c3220e0;
          }
          goto LAB_0c321506;
        }
        goto joined_r0x0c32124e;
      }
LAB_0c3218f2:
      uVar20 = (uint)*(byte *)((int)puVar12 + 0x17b);
LAB_0c3218f8:
      if (uVar20 == 3) goto FUN_0c321f78;
      bVar10 = *(byte *)((int)puVar22 + 9);
      pbVar42 = (byte *)puVar12[0x54];
      puVar30 = (uint *)puVar12[0x6e];
      uVar44 = puVar12[0x6f];
      param_1 = (uint *)*puVar22;
      uVar20 = puVar12[0x6c];
      if (bVar10 < 9) {
        if (puVar30 == (uint *)0x0) goto FUN_0c321f78;
        pbVar23 = pbVar42 + 1;
        switch((byte)puVar22[2]) {
        case 0:
          if (bVar10 == 2) {
            if (param_1 == (uint *)0x0) goto FUN_0c321f78;
            puVar25 = (uint *)0x0;
            pbVar17 = pbVar23;
            do {
              uVar19 = (uint)*pbVar17;
              puVar25 = puVar25 + 1;
              uVar46 = uVar19 & 0xc0;
              *pbVar17 = *(byte *)((int)puVar30 +
                                  ((int)uVar46 >> 4 | uVar46 >> 2 | uVar46 | uVar46 >> 6)) & 0xc0 |
                         *(byte *)((int)puVar30 +
                                  ((uVar19 << 0x1a) >> 0x1e | (uVar19 & 0x30) >> 2 |
                                  (uVar19 & 0x30) * 5)) >> 2 & 0x30 |
                         *(byte *)((int)puVar30 + (uVar19 & 3) * 0x55) >> 6 |
                         *(byte *)((int)puVar30 +
                                  ((uVar19 << 0x1c) >> 0x1e | uVar19 & 0xc | (uVar19 & 0xc) * 0x14))
                         >> 4 & 0xc;
              pbVar17 = pbVar17 + 1;
            } while (puVar25 < param_1);
            bVar10 = *(byte *)((int)puVar22 + 9);
            if (bVar10 == 4) {
code_r0x0c323986:
              puVar25 = (uint *)0x0;
              do {
                bVar10 = *pbVar23;
                puVar25 = (uint *)((int)puVar25 + 2);
                *pbVar23 = *(byte *)((int)puVar30 + (bVar10 & 0xf0 | (uint)(bVar10 >> 4))) & 0xf0 |
                           *(byte *)((int)puVar30 + (bVar10 & 0xf) * 0x11) >> 4;
                pbVar23 = pbVar23 + 1;
              } while (puVar25 < param_1);
            }
            else {
              if (bVar10 == 8) goto code_r0x0c3235b6;
              if (bVar10 == 0x10) goto code_r0x0c32284c;
            }
          }
          else if (bVar10 == 4) {
            if (param_1 != (uint *)0x0) goto code_r0x0c323986;
          }
          else if ((bVar10 == 8) && (param_1 != (uint *)0x0)) {
code_r0x0c3235b6:
            param_1 = (uint *)((int)param_1 + 1);
            do {
              pbVar17 = pbVar23 + 1;
              *pbVar23 = *(byte *)((int)puVar30 + (uint)*pbVar23);
              pbVar23 = pbVar17;
            } while (pbVar42 + (int)param_1 != pbVar17);
          }
          break;
        default:
          goto FUN_0c321f78;
        case 2:
          if (bVar10 != 8) goto FUN_0c32272c;
          if (param_1 == (uint *)0x0) goto LAB_0c321234;
          param_1 = (uint *)((int)param_1 * 3);
          pbVar23 = pbVar42 + (int)param_1;
          do {
            pbVar42[1] = *(byte *)((int)puVar30 + (uint)pbVar42[1]);
            pbVar42[2] = *(byte *)((int)puVar30 + (uint)pbVar42[2]);
            pbVar17 = pbVar42 + 3;
            pbVar42 = pbVar42 + 3;
            *pbVar42 = *(byte *)((int)puVar30 + (uint)*pbVar17);
          } while (pbVar23 != pbVar42);
          break;
        case 4:
          if (bVar10 != 8) goto FUN_0c3226ee;
          if (param_1 != (uint *)0x0) {
            puVar25 = (uint *)0x0;
            do {
              pbVar23[(int)puVar25 * 2] = *(byte *)((int)puVar30 + (uint)pbVar23[(int)puVar25 * 2]);
              puVar25 = (uint *)((int)puVar25 + 1);
            } while (param_1 != puVar25);
            break;
          }
code_r0x0c3239ea:
          if ((~uVar19 & 0x40080) != 0) goto LAB_0c321234;
          goto code_r0x0c321f94;
        case 6:
          if (bVar10 != 8) goto FUN_0c32266c;
          if (param_1 == (uint *)0x0) goto code_r0x0c3239ea;
          puVar25 = (uint *)0x0;
          pbVar42 = pbVar42 + 5;
          do {
            puVar25 = (uint *)((int)puVar25 + 1);
            pbVar42[-4] = *(byte *)((int)puVar30 + (uint)pbVar42[-4]);
            pbVar42[-3] = *(byte *)((int)puVar30 + (uint)pbVar42[-3]);
            pbVar42[-2] = *(byte *)((int)puVar30 + (uint)pbVar42[-2]);
            pbVar42 = pbVar42 + 4;
          } while (param_1 != puVar25);
        }
code_r0x0c3226de:
        uVar19 = puVar12[0x2a];
      }
      else if ((bVar10 == 0x10) && (uVar44 != 0)) {
        puVar30 = (uint *)(uint)(byte)puVar22[2];
        switch(puVar30) {
        case (uint *)0x0:
          if (param_1 != (uint *)0x0) {
code_r0x0c32284c:
            puVar25 = (uint *)0x0;
            pbVar42 = pbVar42 + 3;
            do {
              puVar25 = (uint *)((int)puVar25 + 1);
              uVar4 = *(ushort *)
                       (*(int *)(uVar44 + ((int)(uint)pbVar42[-1] >> (uVar20 & 0xff)) * 4) +
                       (uint)pbVar42[-2] * 2);
              pbVar42[-1] = (byte)uVar4;
              puVar30 = (uint *)(uint)(uVar4 >> 8);
              pbVar42[-2] = (byte)(uVar4 >> 8);
              pbVar42 = pbVar42 + 2;
            } while (param_1 != puVar25);
          }
          break;
        default:
          goto FUN_0c321f78;
        case (uint *)0x2:
FUN_0c32272c:
          if (param_1 == (uint *)0x0) goto LAB_0c321234;
          puVar25 = (uint *)0x0;
          pbVar42 = pbVar42 + 7;
          do {
            puVar25 = (uint *)((int)puVar25 + 1);
            uVar35 = *(undefined2 *)
                      (*(int *)(uVar44 + ((int)(uint)pbVar42[-5] >> (uVar20 & 0xff)) * 4) +
                      (uint)pbVar42[-6] * 2);
            pbVar42[-5] = (byte)uVar35;
            pbVar42[-6] = (byte)((ushort)uVar35 >> 8);
            uVar35 = *(undefined2 *)
                      (*(int *)(uVar44 + ((int)(uint)pbVar42[-3] >> (uVar20 & 0xff)) * 4) +
                      (uint)pbVar42[-4] * 2);
            pbVar42[-3] = (byte)uVar35;
            pbVar42[-4] = (byte)((ushort)uVar35 >> 8);
            uVar4 = *(ushort *)
                     (*(int *)(uVar44 + ((int)(uint)pbVar42[-1] >> (uVar20 & 0xff)) * 4) +
                     (uint)pbVar42[-2] * 2);
            pbVar42[-1] = (byte)uVar4;
            puVar30 = (uint *)(uint)(uVar4 >> 8);
            pbVar42[-2] = (byte)(uVar4 >> 8);
            pbVar42 = pbVar42 + 6;
          } while (param_1 != puVar25);
          break;
        case (uint *)0x4:
FUN_0c3226ee:
          if (param_1 == (uint *)0x0) goto code_r0x0c3239ea;
          puVar25 = (uint *)0x0;
          pbVar42 = pbVar42 + 5;
          do {
            puVar25 = (uint *)((int)puVar25 + 1);
            uVar4 = *(ushort *)
                     (*(int *)(uVar44 + ((int)(uint)pbVar42[-3] >> (uVar20 & 0xff)) * 4) +
                     (uint)pbVar42[-4] * 2);
            pbVar42[-3] = (byte)uVar4;
            puVar30 = (uint *)(uint)(uVar4 >> 8);
            pbVar42[-4] = (byte)(uVar4 >> 8);
            pbVar42 = pbVar42 + 4;
          } while (param_1 != puVar25);
          break;
        case (uint *)0x6:
FUN_0c32266c:
          if (param_1 == (uint *)0x0) goto code_r0x0c3239ea;
          puVar25 = (uint *)0x0;
          pbVar42 = pbVar42 + 9;
          do {
            puVar25 = (uint *)((int)puVar25 + 1);
            uVar35 = *(undefined2 *)
                      (*(int *)(uVar44 + ((int)(uint)pbVar42[-7] >> (uVar20 & 0xff)) * 4) +
                      (uint)pbVar42[-8] * 2);
            pbVar42[-7] = (byte)uVar35;
            pbVar42[-8] = (byte)((ushort)uVar35 >> 8);
            uVar35 = *(undefined2 *)
                      (*(int *)(uVar44 + ((int)(uint)pbVar42[-5] >> (uVar20 & 0xff)) * 4) +
                      (uint)pbVar42[-6] * 2);
            pbVar42[-5] = (byte)uVar35;
            pbVar42[-6] = (byte)((ushort)uVar35 >> 8);
            uVar4 = *(ushort *)
                     (*(int *)(uVar44 + ((int)(uint)pbVar42[-3] >> (uVar20 & 0xff)) * 4) +
                     (uint)pbVar42[-4] * 2);
            pbVar42[-3] = (byte)uVar4;
            puVar30 = (uint *)(uint)(uVar4 >> 8);
            pbVar42[-4] = (byte)(uVar4 >> 8);
            pbVar42 = pbVar42 + 8;
          } while (param_1 != puVar25);
        }
        goto code_r0x0c3226de;
      }
FUN_0c321f78:
      if (((~uVar19 & 0x40080) != 0) || ((puVar22[2] & 0xfd) != 4)) goto LAB_0c321234;
      pbVar42 = (byte *)puVar12[0x54];
code_r0x0c321f94:
      puVar30 = (uint *)0x0;
      FUN_0c3287d8(puVar22,pbVar42 + 1);
      uVar19 = puVar12[0x2a];
      if ((int)(uVar19 << 8) < 0) goto LAB_0c32145c;
joined_r0x0c32148e:
      if ((int)(uVar19 << 5) < 0) {
        if (*(byte *)((int)puVar22 + 9) == 0x10) {
          uVar52 = CONCAT44(puVar12[0x54],uVar19);
LAB_0c3214a4:
          pcVar14 = (char *)((ulonglong)uVar52 >> 0x20);
          uVar19 = (uint)uVar52;
          pcVar36 = pcVar14 + 1;
          uVar20 = puVar22[1];
          if (pcVar36 < pcVar36 + uVar20) {
            param_1 = (uint *)(2 - (int)pcVar36);
            do {
              bVar10 = *(byte *)((int)param_1 + (int)pcVar14 * 2);
              iVar21 = (int)pcVar14 * 2;
              pcVar14 = pcVar14 + 1;
              *pcVar14 = bVar10 + (char)((((uint)*(byte *)((3 - (int)pcVar36) + iVar21) -
                                          (uint)bVar10) + 0x80) * 0xffff >> 0x18);
            } while (pcVar36 + (uVar20 - 1 >> 1) != pcVar14);
            uVar19 = puVar12[0x2a];
          }
          puVar30 = (uint *)(uint)*(byte *)((int)puVar22 + 10);
          *(byte *)((int)puVar22 + 9) = 8;
          *(byte *)((int)puVar22 + 0xb) = *(byte *)((int)puVar22 + 10) << 3;
          puVar22[1] = (int)puVar30 * *puVar22;
        }
        goto joined_r0x0c3214f8;
      }
      puVar30 = (uint *)(uVar19 << 0x15);
      if (-1 < (int)puVar30) goto joined_r0x0c3214f8;
      puVar30 = (uint *)(uint)*(byte *)((int)puVar22 + 9);
      puVar15 = (undefined1 *)puVar12[0x54];
      if (puVar30 != (uint *)0x10) goto joined_r0x0c3214f8;
LAB_0c3215f8:
      puVar26 = puVar15 + 1;
      uVar20 = puVar22[1];
      if (puVar26 < puVar26 + uVar20) {
        iVar21 = -2 - (int)puVar15;
        iVar49 = 1 - (int)puVar15;
        do {
          iVar13 = (int)puVar15 * 2;
          puVar15 = puVar15 + 1;
          *puVar15 = *(undefined1 *)(iVar49 + iVar13);
        } while (puVar15 != puVar26 + ((uint)(puVar26 + uVar20 + iVar21) >> 1));
        uVar19 = puVar12[0x2a];
      }
      *(byte *)((int)puVar22 + 9) = 8;
      *(byte *)((int)puVar22 + 0xb) = *(byte *)((int)puVar22 + 10) << 3;
      uVar44 = *puVar22;
      puVar22[1] = uVar44 * *(byte *)((int)puVar22 + 10);
      if (-1 < (int)(uVar19 << 0x19)) {
        if (-1 < (int)(uVar19 << 0x16)) goto LAB_0c321252;
        goto LAB_0c321526;
      }
      uVar19 = puVar12[0x54];
      uVar20 = puVar12[0x8c];
      uVar46 = puVar12[0x8d];
LAB_0c3220e0:
      puVar30 = (uint *)(uVar19 + 1);
      bVar10 = (byte)puVar22[2];
      if (bVar10 == 2) {
        if (uVar20 == 0) goto LAB_0c321506;
        if (uVar44 != 0) {
          iVar21 = uVar19 + 4;
          puVar25 = puVar30;
          do {
            pbVar42 = (byte *)(iVar21 + -2);
            pbVar23 = (byte *)(iVar21 + -3);
            pbVar17 = (byte *)(iVar21 + -1);
            iVar21 = iVar21 + 3;
            puVar27 = (uint *)((int)puVar25 + 1);
            *(byte *)puVar25 =
                 *(byte *)(uVar20 + (((int)(uint)*pbVar42 >> 3) << 5 |
                                     ((int)(uint)*pbVar23 >> 3) << 10 | (uint)(*pbVar17 >> 3)));
            puVar25 = puVar27;
          } while (puVar27 != (uint *)((int)puVar30 + uVar44));
          goto LAB_0c3222e2;
        }
LAB_0c3234ea:
        puVar30 = (uint *)0x3;
        pbVar23 = (byte *)0x801;
        puVar22[1] = uVar44;
        *(byte *)(puVar22 + 2) = 3;
        ((byte *)((int)puVar22 + 10))[0] = 1;
        ((byte *)((int)puVar22 + 10))[1] = 8;
      }
      else {
        if (bVar10 == 6) {
          if (uVar20 == 0) goto LAB_0c321506;
          if (uVar44 == 0) goto LAB_0c3234ea;
          iVar21 = uVar19 + 5;
          puVar25 = puVar30;
          do {
            pbVar42 = (byte *)(iVar21 + -3);
            pbVar23 = (byte *)(iVar21 + -4);
            pbVar17 = (byte *)(iVar21 + -2);
            iVar21 = iVar21 + 4;
            puVar27 = (uint *)((int)puVar25 + 1);
            *(byte *)puVar25 =
                 *(byte *)(uVar20 + (((int)(uint)*pbVar42 >> 3) << 5 |
                                     ((int)(uint)*pbVar23 >> 3) << 10 | (uint)(*pbVar17 >> 3)));
            puVar25 = puVar27;
          } while ((uint *)((int)puVar30 + uVar44) != puVar27);
LAB_0c3222e2:
          bVar10 = *(byte *)((int)puVar22 + 9);
          *(byte *)(puVar22 + 2) = 3;
          *(byte *)((int)puVar22 + 0xb) = bVar10;
          *(byte *)((int)puVar22 + 10) = 1;
          if (bVar10 < 8) {
            pbVar23 = (byte *)(uVar44 * bVar10 + 7 >> 3);
          }
          else {
            pbVar23 = (byte *)(uVar44 * (bVar10 >> 3));
          }
          puVar22[1] = (uint)pbVar23;
          puVar30 = puVar22;
        }
        else {
          if (((bVar10 == 3) && (uVar46 != 0)) && (uVar44 != 0)) {
            puVar27 = (uint *)(uVar44 + (int)puVar30);
            puVar25 = puVar30;
            do {
              puVar30 = (uint *)((int)puVar25 + 1);
              *(byte *)puVar25 = *(byte *)(uVar46 + (byte)*puVar25);
              puVar25 = puVar30;
            } while (puVar30 != puVar27);
          }
LAB_0c321506:
          pbVar23 = (byte *)puVar22[1];
        }
        if (pbVar23 != (byte *)0x0) goto code_r0x0c321510;
      }
      FUN_0c31bab8(puVar12,0x2cbf72d8);
      uVar20 = extraout_r1_00;
LAB_0c323500:
      pbVar42 = (byte *)((int)puVar30 * 3);
      if (puVar30 != (uint *)0x0) {
        pbVar17 = pbVar23 + 1;
        pbVar28 = pbVar42 + (uVar20 - 3);
        do {
          pbVar17 = pbVar17 + -1;
          pbVar28[3] = *(byte *)((int)param_1 + (uint)*pbVar17 * 3 + 2);
          pbVar28[2] = *(byte *)((int)param_1 + (uint)*pbVar17 * 3 + 1);
          pbVar28[1] = *(byte *)((int)param_1 + (uint)*pbVar17 * 3);
          pbVar28 = pbVar28 + -3;
        } while (pbVar17 != pbVar23 + (1 - (int)puVar30));
      }
      uVar19 = puVar12[0x2a];
      puVar22[1] = (uint)pbVar42;
      puVar22[2] = 0x18030802;
    } while( true );
  }
  bVar10 = *(byte *)(param_2 + 6);
LAB_0c320f8a:
  if ((int)puVar30 << 0x18 < 0) {
LAB_0c320f8e:
    uVar19 = param_1[0x65];
    *(uint *)((int)param_2 + 0xaa) = param_1[100];
    uVar20 = param_1[0x66];
    *(uint *)((int)param_2 + 0xae) = uVar19;
    *(short *)((int)param_2 + 0xb2) = (short)uVar20;
  }
  uVar20 = param_1[0xc6];
  param_2[10] = uVar20;
  if (bVar10 == 0x10) {
    bVar51 = (int)puVar30 << 5 < 0;
    if (bVar51) {
      uVar20 = 8;
    }
    if (bVar51) {
      *(char *)(param_2 + 6) = (char)uVar20;
    }
    iVar21 = (int)puVar30 << 0x15;
    bVar51 = iVar21 < 0;
    if (bVar51) {
      iVar21 = 8;
    }
    if (bVar51) {
      *(char *)(param_2 + 6) = (char)iVar21;
    }
  }
joined_r0x0c3210ee:
  if ((int)puVar30 << 0x11 < 0) {
    *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) | 2;
  }
  if (((uint)puVar30 & 0x600000) == 0) {
    uVar20 = (uint)*(byte *)((int)param_2 + 0x19);
    if (((-1 < (int)puVar30 << 0x19) || ((uVar20 & 0xfb) != 2)) || (param_1[0x8c] == 0))
    goto LAB_0c321066;
    if ((char)param_2[6] != '\b') goto LAB_0c32106e;
    uVar20 = 3;
    *(undefined1 *)((int)param_2 + 0x19) = 3;
    if (((uint)puVar30 & 0x200) != 0) goto LAB_0c320ff2;
LAB_0c32107e:
    if (uVar20 == 3) goto LAB_0c320ff2;
LAB_0c321086:
    if ((uVar20 & 2) == 0) {
      cVar50 = '\x01';
    }
    else {
      cVar50 = '\x03';
    }
    *(char *)((int)param_2 + 0x1d) = cVar50;
    if (((uint)puVar30 & 0x40000) != 0) goto LAB_0c320ffc;
    if ((int)(uVar20 << 0x1d) < 0) {
      *(char *)((int)param_2 + 0x1d) = cVar50 + '\x01';
      goto joined_r0x0c3210aa;
    }
LAB_0c321006:
    bVar10 = (byte)uVar20;
    if (((int)puVar30 << 0x10 < 0) && ((uVar20 & 0xfd) == 0)) {
      *(char *)((int)param_2 + 0x1d) = *(char *)((int)param_2 + 0x1d) + '\x01';
      bVar51 = (int)puVar30 << 7 < 0;
      if (bVar51) {
        bVar10 = bVar10 | 4;
      }
      if (bVar51) {
        *(byte *)((int)param_2 + 0x19) = bVar10;
      }
    }
  }
  else {
    uVar20 = *(byte *)((int)param_2 + 0x19) & 0xfffffffd;
    *(char *)((int)param_2 + 0x19) = (char)uVar20;
LAB_0c321066:
    if ((((uint)puVar30 & 0x200) == 0) || ((char)param_2[6] != '\b')) {
LAB_0c32106e:
      if (((int)puVar30 << 0x1d < 0) && (*(byte *)(param_2 + 6) < 8)) {
        *(undefined1 *)(param_2 + 6) = 8;
      }
      goto LAB_0c32107e;
    }
    if (uVar20 != 3) {
      *(undefined1 *)(param_2 + 6) = 0x10;
      goto LAB_0c321086;
    }
LAB_0c320ff2:
    *(undefined1 *)((int)param_2 + 0x1d) = 1;
    if (((uint)puVar30 & 0x40000) != 0) {
      uVar20 = 3;
LAB_0c320ffc:
      uVar20 = uVar20 & 0xfb;
      *(char *)((int)param_2 + 0x19) = (char)uVar20;
      *(undefined2 *)((int)param_2 + 0x16) = 0;
      goto LAB_0c321006;
    }
  }
joined_r0x0c3210aa:
  if ((int)puVar30 << 0xb < 0) {
    if ((byte)param_1[0x27] != 0) {
      *(byte *)(param_2 + 6) = (byte)param_1[0x27];
    }
    bVar10 = *(byte *)((int)param_1 + 0x9d);
    if (bVar10 != 0) {
      *(byte *)((int)param_2 + 0x1d) = bVar10;
      goto LAB_0c3210be;
    }
  }
  bVar10 = *(byte *)((int)param_2 + 0x1d);
LAB_0c3210be:
  bVar10 = (char)param_2[6] * bVar10;
  *(byte *)((int)param_2 + 0x1e) = bVar10;
  if (7 < bVar10) {
    uVar20 = *param_2 * (uint)(bVar10 >> 3);
    param_2[3] = uVar20;
    param_1[0x57] = uVar20;
    return;
  }
  uVar20 = *param_2 * (uint)bVar10 + 7 >> 3;
  param_2[3] = uVar20;
  param_1[0x57] = uVar20;
  return;
code_r0x0c321510:
  uVar19 = puVar12[0x2a];
joined_r0x0c32124e:
  if (((int)(uVar19 << 0x16) < 0) && (*(byte *)((int)puVar22 + 9) == 8)) {
LAB_0c321526:
    if ((byte)puVar22[2] != 3) {
      uVar20 = puVar22[1];
      puVar31 = (undefined2 *)(puVar12[0x54] + uVar20 + 1);
      puVar24 = (undefined2 *)((int)puVar31 + uVar20);
      if (puVar31 < puVar24) {
        do {
          puVar31 = (undefined2 *)((int)puVar31 - 1);
          puVar24 = puVar24 + -1;
          *puVar24 = CONCAT11(*(undefined1 *)puVar31,*(undefined1 *)puVar31);
        } while (puVar31 < puVar24);
        uVar20 = puVar22[1];
        uVar19 = puVar12[0x2a];
      }
      puVar22[1] = uVar20 << 1;
      *(byte *)((int)puVar22 + 0xb) = *(byte *)((int)puVar22 + 10) << 4;
      *(byte *)((int)puVar22 + 9) = 0x10;
    }
  }
LAB_0c321252:
  if (((int)(uVar19 << 0x11) < 0) && ((int)(puVar12[0x28] << 0x14) < 0)) {
    FUN_0c31f7d8(puVar22,puVar12[0x54] + 1);
    uVar19 = puVar12[0x2a];
    if ((int)(uVar19 << 0x1a) < 0) goto LAB_0c321314;
LAB_0c32125a:
    if ((int)(uVar19 << 0xc) < 0) goto LAB_0c32132a;
joined_r0x0c32138c:
    if (-1 < (int)(uVar19 << 0x1c)) goto LAB_0c321264;
    bVar10 = (byte)puVar22[2];
    uVar20 = puVar12[0x54];
    puVar38 = (ushort *)(uVar20 + 1);
    if (bVar10 == 3) {
      if ((int)(uVar19 << 0x1d) < 0) {
        uVar46 = (uint)*(byte *)((int)puVar22 + 9);
        goto LAB_0c321820;
      }
      goto LAB_0c32164c;
    }
    uVar46 = (uint)*(byte *)((int)puVar22 + 9);
    if ((bVar10 & 2) == 0) goto LAB_0c3213b6;
LAB_0c321a5a:
    iVar49 = 4;
    auStack_48[1] = uVar46 - *(byte *)((int)puVar12 + 0x1d6);
    auStack_48[2] = uVar46 - *(byte *)((int)puVar12 + 0x1d7);
    iVar21 = 3;
    iVar13 = 3;
    auStack_48[0] = uVar46 - *(byte *)((int)puVar12 + 0x1d5);
    if ((bVar10 & 4) != 0) goto LAB_0c321a8a;
LAB_0c3213d2:
    if ((0 < (int)auStack_48[0]) && ((int)auStack_48[0] < (int)uVar46)) {
      if (iVar21 != 1) {
        iVar49 = 3;
LAB_0c3213e6:
        if (0 < (int)auStack_48[1]) {
          bVar51 = true;
          goto LAB_0c3213f0;
        }
        auStack_48[1] = 0;
        if (iVar49 != 2) {
          bVar51 = true;
          goto LAB_0c321ac2;
        }
LAB_0c323124:
        iVar21 = 2;
      }
      goto LAB_0c321426;
    }
    auStack_48[0] = 0;
    if (iVar21 != 1) {
      iVar49 = 3;
LAB_0c321ab0:
      auStack_48[0] = 0;
      bVar51 = false;
      if ((int)auStack_48[1] < 1) {
        auStack_48[1] = 0;
        if (iVar49 != 2) goto LAB_0c321ac2;
        goto LAB_0c321aee;
      }
LAB_0c3213f0:
      if ((int)auStack_48[1] < (int)uVar46) {
        if (iVar49 == 2) goto LAB_0c323124;
        if (0 < (int)auStack_48[2]) {
          bVar51 = true;
          goto LAB_0c321408;
        }
        auStack_48[2] = 0;
        if (iVar49 != 4) goto LAB_0c323180;
        bVar51 = true;
        goto LAB_0c321ad6;
      }
      auStack_48[1] = 0;
      if (iVar49 != 2) goto LAB_0c321ac2;
      iVar21 = 2;
      goto LAB_0c321ae8;
    }
LAB_0c321aee:
    uVar19 = puVar12[0x2a];
    if ((int)(uVar19 << 0x1d) < 0) {
      puVar38 = (ushort *)(uVar20 + 1);
      goto LAB_0c321820;
    }
  }
  else {
    if (-1 < (int)(uVar19 << 0x1a)) goto LAB_0c32125a;
LAB_0c321314:
    FUN_0c3286a4(puVar22,puVar12[0x54] + 1);
    uVar19 = puVar12[0x2a];
    if (-1 < (int)(uVar19 << 0xc)) goto joined_r0x0c32138c;
LAB_0c32132a:
    uVar20 = puVar12[0x54];
    uVar44 = *puVar22;
    puVar38 = (ushort *)(uVar20 + 1);
    if ((byte)puVar22[2] == 6) {
      uVar46 = (uint)*(byte *)((int)puVar22 + 9);
      pbVar42 = (byte *)(puVar22[1] + (int)puVar38);
      if (uVar46 == 8) {
        if (uVar44 != 0) {
          uVar20 = 0;
          do {
            uVar20 = uVar20 + 1;
            pbVar42[-1] = ~pbVar42[-1];
            pbVar42 = pbVar42 + -4;
          } while (uVar44 != uVar20);
          goto LAB_0c321384;
        }
      }
      else if (uVar44 != 0) {
        uVar20 = 0;
        do {
          uVar20 = uVar20 + 1;
          pbVar42[-2] = ~pbVar42[-2];
          pbVar42[-1] = ~pbVar42[-1];
          pbVar42 = pbVar42 + -8;
        } while (uVar44 != uVar20);
        goto LAB_0c321384;
      }
      bVar10 = 6;
      if ((int)(uVar19 << 0x1c) < 0) goto LAB_0c321a5a;
      goto LAB_0c321264;
    }
    if ((byte)puVar22[2] != 4) goto joined_r0x0c32138c;
    uVar46 = (uint)*(byte *)((int)puVar22 + 9);
    pbVar42 = (byte *)((int)puVar38 + puVar22[1]);
    if (uVar46 == 8) {
      if (uVar44 == 0) goto LAB_0c32312a;
      uVar20 = 0;
      do {
        uVar20 = uVar20 + 1;
        pbVar42[-1] = ~pbVar42[-1];
        pbVar42 = pbVar42 + -2;
      } while (uVar44 != uVar20);
LAB_0c321384:
      uVar19 = puVar12[0x2a];
      goto joined_r0x0c32138c;
    }
    if (uVar44 != 0) {
      uVar20 = 0;
      do {
        uVar20 = uVar20 + 1;
        pbVar42[-2] = ~pbVar42[-2];
        pbVar42[-1] = ~pbVar42[-1];
        pbVar42 = pbVar42 + -4;
      } while (uVar44 != uVar20);
      goto LAB_0c321384;
    }
LAB_0c32312a:
    if (-1 < (int)(uVar19 << 0x1c)) goto LAB_0c321264;
    bVar10 = 4;
LAB_0c3213b6:
    iVar49 = 2;
    auStack_48[0] = uVar46 - (byte)puVar12[0x76];
    iVar13 = 1;
    iVar21 = iVar13;
    if ((bVar10 & 4) == 0) goto LAB_0c3213d2;
LAB_0c321a8a:
    auStack_48[iVar13] = uVar46 - *(byte *)((int)puVar12 + 0x1d9);
    if (0 < (int)auStack_48[0]) {
      if ((int)auStack_48[0] < (int)uVar46) goto LAB_0c3213e6;
      auStack_48[0] = 0;
      goto LAB_0c321ab0;
    }
    bVar51 = false;
    auStack_48[0] = 0;
    if (0 < (int)auStack_48[1]) goto LAB_0c3213f0;
    auStack_48[1] = 0;
    if (iVar49 == 2) goto LAB_0c321aee;
    iVar49 = 4;
LAB_0c321ac2:
    auStack_48[1] = 0;
    if ((int)auStack_48[2] < 1) {
LAB_0c321aca:
      auStack_48[2] = 0;
      if (iVar49 == 4) {
LAB_0c321ad6:
        auStack_48[2] = 0;
        if ((0 < (int)auStack_48[3]) && ((int)auStack_48[3] < (int)uVar46)) goto LAB_0c321424;
        auStack_48[3] = 0;
        iVar21 = 4;
      }
      else {
        iVar21 = 3;
      }
LAB_0c321ae8:
      if (!bVar51) goto LAB_0c321aee;
    }
    else {
LAB_0c321408:
      if ((int)uVar46 <= (int)auStack_48[2]) goto LAB_0c321aca;
      if (iVar49 != 4) {
LAB_0c323180:
        iVar21 = 3;
        goto LAB_0c321426;
      }
      if (((int)auStack_48[3] < 1) || ((int)uVar46 <= (int)auStack_48[3])) {
        auStack_48[3] = 0;
      }
LAB_0c321424:
      iVar21 = 4;
    }
LAB_0c321426:
    switch(uVar46) {
    case 2:
      uVar20 = puVar22[1];
      puVar18 = puVar38;
      if (puVar38 < (ushort *)(uVar20 + (int)puVar38)) {
        do {
          puVar40 = (ushort *)((int)puVar18 + 1);
          *(byte *)puVar18 = (byte)*puVar18 >> 1 & 0x55;
          puVar18 = puVar40;
        } while ((ushort *)(uVar20 + (int)puVar38) != puVar40);
      }
      break;
    case 4:
      uVar20 = puVar22[1];
      iVar21 = 0xf >> (auStack_48[0] & 0xff);
      puVar18 = puVar38;
      if (puVar38 < (ushort *)(uVar20 + (int)puVar38)) {
        do {
          puVar40 = (ushort *)((int)puVar18 + 1);
          *(byte *)puVar18 =
               (byte)((int)(uint)(byte)*puVar18 >> (auStack_48[0] & 0xff)) &
               (char)iVar21 + (char)(iVar21 << 4);
          puVar18 = puVar40;
        } while ((ushort *)(uVar20 + (int)puVar38) != puVar40);
      }
      break;
    case 8:
      uVar20 = puVar22[1];
      if (puVar38 < (ushort *)((int)puVar38 + uVar20)) {
        iVar49 = 0;
        pbVar42 = (byte *)((int)puVar38 + -1);
        do {
          puVar30 = auStack_48 + iVar49;
          pbVar42 = pbVar42 + 1;
          iVar49 = iVar49 + 1;
          if (iVar21 <= iVar49) {
            iVar49 = 0;
          }
          *pbVar42 = (byte)((int)(uint)*pbVar42 >> (*puVar30 & 0xff));
        } while ((byte *)((int)((int)puVar38 + uVar20) + -1) != pbVar42);
      }
      break;
    case 0x10:
      uVar20 = puVar22[1];
      if (puVar38 < (ushort *)((int)puVar38 + uVar20)) {
        iVar49 = 0;
        puVar18 = puVar38;
        do {
          iVar13 = (int)((*puVar18 & 0xff) << 8 | (uint)(*puVar18 >> 8)) >>
                   (auStack_48[iVar49] & 0xff);
          puVar40 = puVar18 + 1;
          *(byte *)puVar18 = (byte)((uint)iVar13 >> 8);
          iVar49 = iVar49 + 1;
          if (iVar21 <= iVar49) {
            iVar49 = 0;
          }
          *(byte *)((int)puVar18 + 1) = (byte)iVar13;
          puVar18 = puVar40;
        } while (puVar40 < (ushort *)((int)puVar38 + uVar20));
      }
    }
    uVar19 = puVar12[0x2a];
LAB_0c321264:
    if ((int)(uVar19 << 0x1d) < 0) {
      uVar20 = puVar12[0x54];
      uVar46 = (uint)*(byte *)((int)puVar22 + 9);
      puVar38 = (ushort *)(uVar20 + 1);
LAB_0c321820:
      if (uVar46 < 8) {
        uVar19 = *puVar22;
        if (uVar46 == 2) {
          pbVar42 = (byte *)((int)puVar38 + (uVar19 - 1 >> 2));
          uVar44 = (-4 - uVar19) * 2 & 6;
          if (uVar19 != 0) {
            pbVar23 = (byte *)(uVar20 + uVar19 + 1);
            do {
              pbVar23 = pbVar23 + -1;
              *pbVar23 = (byte)((int)(uint)*pbVar42 >> (uVar44 & 0xff)) & 3;
              if (uVar44 == 6) {
                uVar44 = 0;
                pbVar42 = pbVar42 + -1;
              }
              else {
                uVar44 = uVar44 + 2;
              }
            } while ((byte *)((1 - uVar19) + uVar20 + uVar19) != pbVar23);
          }
        }
        else if (uVar46 == 4) {
          pbVar42 = (byte *)((int)puVar38 + (uVar19 - 1 >> 1));
          iVar21 = (uVar19 & 1) << 2;
          if (uVar19 != 0) {
            pbVar23 = (byte *)(uVar20 + uVar19 + 1);
            do {
              pbVar23 = pbVar23 + -1;
              *pbVar23 = (byte)((int)(uint)*pbVar42 >> iVar21) & 0xf;
              if (iVar21 == 0) {
                iVar21 = 4;
              }
              else {
                iVar21 = 0;
                pbVar42 = pbVar42 + -1;
              }
            } while (pbVar23 != (byte *)((1 - uVar19) + uVar20 + uVar19));
          }
        }
        else if (uVar46 == 1) {
          pbVar42 = (byte *)((int)puVar38 + (uVar19 - 1 >> 3));
          uVar44 = -uVar19 & 7;
          if (uVar19 != 0) {
            pbVar23 = (byte *)(uVar20 + uVar19 + 1);
            do {
              pbVar23 = pbVar23 + -1;
              *pbVar23 = (byte)((int)(uint)*pbVar42 >> (uVar44 & 0xff)) & 1;
              if (uVar44 == 7) {
                uVar44 = 0;
                pbVar42 = pbVar42 + -1;
              }
              else {
                uVar44 = uVar44 + 1;
              }
            } while (pbVar23 != (byte *)((1 - uVar19) + uVar20 + uVar19));
          }
        }
        *(byte *)((int)puVar22 + 9) = 8;
        *(byte *)((int)puVar22 + 0xb) = *(byte *)((int)puVar22 + 10) << 3;
        puVar22[1] = *(byte *)((int)puVar22 + 10) * uVar19;
      }
    }
    if ((byte)puVar22[2] == 3) {
LAB_0c32164c:
      if ((int)puVar12[0x5c] < 0) {
        uVar19 = puVar12[0x2a];
      }
      else {
        FUN_0c328a34(puVar12,puVar22);
        uVar19 = puVar12[0x2a];
      }
    }
    else {
      uVar19 = puVar12[0x2a];
    }
  }
  if ((int)(uVar19 << 0x1f) < 0) {
    FUN_0c3289a8(puVar12,puVar22,puVar12[0x54] + 1);
    uVar19 = puVar12[0x2a];
  }
  if ((int)(uVar19 << 0xf) < 0) {
    FUN_0c328790(puVar22,puVar12[0x54] + 1);
    uVar19 = puVar12[0x2a];
  }
  if ((int)(uVar19 << 0x10) < 0) {
    uVar46 = puVar12[0x54];
    uVar44 = puVar12[0x29];
    uVar20 = *puVar22;
    puVar15 = (undefined1 *)(uVar46 + 1);
    uVar6 = (undefined1)*(undefined2 *)((int)puVar12 + 0x186);
    uVar34 = (undefined1)((ushort)*(undefined2 *)((int)puVar12 + 0x186) >> 8);
    if ((byte)puVar22[2] == 0) {
      if (*(byte *)((int)puVar22 + 9) == 8) {
        puVar26 = puVar15 + uVar20;
        puVar39 = puVar15 + uVar20 * 2;
        if ((uVar44 & 0x80) == 0) {
          if (uVar20 != 0) {
            do {
              puVar26 = puVar26 + -1;
              puVar39[-1] = *puVar26;
              puVar39 = puVar39 + -2;
              *puVar39 = uVar6;
            } while (puVar15 != puVar26);
            uVar19 = puVar12[0x2a];
          }
          puVar22[1] = uVar20 << 1;
          ((byte *)((int)puVar22 + 10))[0] = 2;
          ((byte *)((int)puVar22 + 10))[1] = 0x10;
        }
        else {
          if (1 < uVar20) {
            puVar15 = puVar39;
            do {
              puVar15[-1] = uVar6;
              puVar26 = puVar26 + -1;
              puVar15 = puVar15 + -2;
              *puVar15 = *puVar26;
            } while (puVar26 != (undefined1 *)(uVar46 + 2));
            puVar39 = puVar39 + uVar20 * -2 + 2;
          }
          uVar35 = 0x1002;
          puVar39[-1] = uVar6;
          uVar20 = uVar20 << 1;
LAB_0c322166:
          puVar22[1] = uVar20;
          uVar19 = puVar12[0x2a];
          *(undefined2 *)((int)puVar22 + 10) = uVar35;
        }
      }
      else {
        if (*(byte *)((int)puVar22 + 9) != 0x10) goto LAB_0c321294;
        puVar26 = puVar15 + uVar20 * 2;
        puVar15 = puVar15 + uVar20 * 4;
        if ((uVar44 & 0x80) == 0) {
          if (uVar20 != 0) {
            uVar19 = 0;
            do {
              uVar19 = uVar19 + 1;
              puVar15[-1] = puVar26[-1];
              puVar26 = puVar26 + -2;
              puVar15[-2] = *puVar26;
              puVar15[-3] = uVar6;
              puVar15 = puVar15 + -4;
              *puVar15 = uVar34;
            } while (uVar20 != uVar19);
            uVar19 = puVar12[0x2a];
          }
          puVar22[1] = uVar20 << 2;
          ((byte *)((int)puVar22 + 10))[0] = 2;
          ((byte *)((int)puVar22 + 10))[1] = 0x20;
        }
        else {
          if (1 < uVar20) {
            uVar19 = 1;
            puVar39 = puVar15;
            do {
              puVar39[-1] = uVar6;
              puVar39[-2] = uVar34;
              uVar19 = uVar19 + 1;
              puVar39[-3] = puVar26[-1];
              puVar26 = puVar26 + -2;
              puVar39 = puVar39 + -4;
              *puVar39 = *puVar26;
            } while (uVar20 != uVar19);
            puVar15 = puVar15 + uVar20 * -4 + 4;
          }
          uVar35 = 0x2002;
          puVar15[-1] = uVar6;
          puVar15[-2] = uVar34;
          uVar20 = uVar20 << 2;
LAB_0c321720:
          puVar22[1] = uVar20;
          uVar19 = puVar12[0x2a];
          *(undefined2 *)((int)puVar22 + 10) = uVar35;
        }
      }
    }
    else if ((byte)puVar22[2] == 2) {
      if (*(byte *)((int)puVar22 + 9) == 8) {
        puVar15 = puVar15 + uVar20 * 3;
        puVar26 = puVar15 + uVar20;
        if ((uVar44 & 0x80) != 0) {
          if (1 < uVar20) {
            puVar16 = puVar15 + uVar20 * -3 + 3;
            puVar39 = puVar26;
            do {
              puVar39[-1] = uVar6;
              puVar39[-2] = puVar15[-1];
              puVar39[-3] = puVar15[-2];
              puVar15 = puVar15 + -3;
              puVar39 = puVar39 + -4;
              *puVar39 = *puVar15;
            } while (puVar15 != puVar16);
            puVar26 = puVar26 + uVar20 * -4 + 4;
          }
          puVar26[-1] = uVar6;
          uVar35 = 0x2004;
          uVar20 = uVar20 << 2;
          goto LAB_0c322166;
        }
        if (uVar20 != 0) {
          puVar39 = puVar15 + uVar20 * -3;
          do {
            puVar26[-1] = puVar15[-1];
            puVar26[-2] = puVar15[-2];
            puVar15 = puVar15 + -3;
            puVar26[-3] = *puVar15;
            puVar26 = puVar26 + -4;
            *puVar26 = uVar6;
          } while (puVar39 != puVar15);
          uVar19 = puVar12[0x2a];
        }
        puVar22[1] = uVar20 << 2;
        ((byte *)((int)puVar22 + 10))[0] = 4;
        ((byte *)((int)puVar22 + 10))[1] = 0x20;
      }
      else {
        if (*(byte *)((int)puVar22 + 9) != 0x10) goto LAB_0c321294;
        puVar15 = puVar15 + uVar20 * 6;
        puVar26 = puVar15 + uVar20 * 2;
        if ((uVar44 & 0x80) != 0) {
          if (1 < uVar20) {
            uVar19 = 1;
            puVar39 = puVar26;
            do {
              puVar39[-1] = uVar6;
              puVar39[-2] = uVar34;
              uVar19 = uVar19 + 1;
              puVar39[-3] = puVar15[-1];
              puVar39[-4] = puVar15[-2];
              puVar39[-5] = puVar15[-3];
              puVar39[-6] = puVar15[-4];
              puVar39[-7] = puVar15[-5];
              puVar15 = puVar15 + -6;
              puVar39 = puVar39 + -8;
              *puVar39 = *puVar15;
            } while (uVar20 != uVar19);
            puVar26 = puVar26 + uVar20 * -8 + 8;
          }
          puVar26[-1] = uVar6;
          puVar26[-2] = uVar34;
          uVar35 = 0x4004;
          uVar20 = uVar20 << 3;
          goto LAB_0c321720;
        }
        if (uVar20 != 0) {
          uVar19 = 0;
          do {
            uVar19 = uVar19 + 1;
            puVar26[-1] = puVar15[-1];
            puVar26[-2] = puVar15[-2];
            puVar26[-3] = puVar15[-3];
            puVar26[-4] = puVar15[-4];
            puVar26[-5] = puVar15[-5];
            puVar15 = puVar15 + -6;
            uVar2 = *puVar15;
            puVar26[-7] = uVar6;
            puVar26[-6] = uVar2;
            puVar26 = puVar26 + -8;
            *puVar26 = uVar34;
          } while (uVar20 != uVar19);
          uVar19 = puVar12[0x2a];
        }
        puVar22[1] = uVar20 << 3;
        ((byte *)((int)puVar22 + 10))[0] = 4;
        ((byte *)((int)puVar22 + 10))[1] = 0x40;
      }
    }
  }
  if ((int)(uVar19 << 0xe) < 0) {
    uVar20 = *puVar22;
    if ((byte)puVar22[2] == 6) {
      puVar37 = (undefined4 *)(puVar12[0x54] + 1 + puVar22[1]);
      if (*(byte *)((int)puVar22 + 9) == 8) {
        if (uVar20 == 0) goto LAB_0c321294;
        uVar19 = 0;
        do {
          puVar15 = (undefined1 *)((int)puVar37 + -1);
          puVar26 = (undefined1 *)((int)puVar37 + -3);
          puVar39 = (undefined1 *)((int)puVar37 + -2);
          puVar37 = puVar37 + -1;
          uVar19 = uVar19 + 1;
          *puVar37 = CONCAT13(*puVar39,CONCAT12(*puVar26,CONCAT11(*(undefined1 *)puVar37,*puVar15)))
          ;
        } while (uVar20 != uVar19);
      }
      else {
        if (uVar20 == 0) goto LAB_0c321294;
        uVar19 = 0;
        do {
          uVar19 = uVar19 + 1;
          puVar1 = puVar37 + -2;
          *puVar1 = CONCAT13(*(undefined1 *)((int)puVar37 + -7),
                             CONCAT12(*(undefined1 *)puVar1,*(undefined2 *)((int)puVar37 + -2)));
          puVar37[-1] = *(undefined4 *)((int)puVar37 + -6);
          puVar37 = puVar1;
        } while (uVar20 != uVar19);
      }
    }
    else {
      if ((byte)puVar22[2] != 4) goto LAB_0c321294;
      puVar37 = (undefined4 *)(puVar12[0x54] + 1 + puVar22[1]);
      if (*(byte *)((int)puVar22 + 9) == 8) {
        if (uVar20 == 0) goto LAB_0c321294;
        uVar19 = 0;
        do {
          uVar34 = *(undefined1 *)((int)puVar37 + -1);
          uVar19 = uVar19 + 1;
          *(undefined1 *)((int)puVar37 + -1) = *(undefined1 *)((int)puVar37 + -2);
          puVar37 = (undefined4 *)((int)puVar37 + -2);
          *(undefined1 *)puVar37 = uVar34;
        } while (uVar20 != uVar19);
      }
      else {
        if (uVar20 == 0) goto LAB_0c321294;
        uVar19 = 0;
        do {
          puVar31 = (undefined2 *)((int)puVar37 + -2);
          puVar15 = (undefined1 *)((int)puVar37 + -3);
          puVar37 = puVar37 + -1;
          uVar19 = uVar19 + 1;
          *puVar37 = CONCAT13(*puVar15,CONCAT12(*(undefined1 *)puVar37,*puVar31));
        } while (uVar20 != uVar19);
      }
    }
    uVar19 = puVar12[0x2a];
  }
LAB_0c321294:
  if ((int)(uVar19 << 0x1b) < 0) {
LAB_0c321774:
    FUN_0c328754(puVar22,puVar12[0x54] + 1);
    uVar19 = puVar12[0x2a];
  }
  if ((int)(uVar19 << 0xb) < 0) {
    if ((code *)puVar12[0x24] != (code *)0x0) {
      (*(code *)puVar12[0x24])(puVar12,puVar22,puVar12[0x54] + 1);
    }
    bVar10 = (byte)puVar12[0x27];
    if (bVar10 == 0) {
      bVar10 = *(byte *)((int)puVar22 + 9);
    }
    else {
      *(byte *)((int)puVar22 + 9) = bVar10;
    }
    bVar11 = *(byte *)((int)puVar12 + 0x9d);
    if (bVar11 == 0) {
      bVar11 = *(byte *)((int)puVar22 + 10);
    }
    else {
      *(byte *)((int)puVar22 + 10) = bVar11;
    }
    bVar10 = bVar10 * bVar11;
    *(byte *)((int)puVar22 + 0xb) = bVar10;
    if (bVar10 < 8) {
      uVar20 = *puVar22 * (uint)bVar10 + 7 >> 3;
    }
    else {
      uVar20 = *puVar22 * (uint)(bVar10 >> 3);
    }
    puVar22[1] = uVar20;
  }
  return;
}


