// FUN_0c321154 @ 0xc321154  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c321154(uint *param_1,uint *param_2,uint *param_3)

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
  bool bVar10;
  byte bVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  char *pcVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  ushort *puVar19;
  uint uVar20;
  byte *pbVar21;
  undefined2 *puVar22;
  uint *puVar23;
  undefined1 *puVar24;
  int extraout_r1;
  uint *puVar25;
  int iVar26;
  uint extraout_r1_00;
  byte *pbVar27;
  uint *puVar28;
  uint extraout_r1_01;
  undefined2 *puVar29;
  uint *puVar30;
  uint *puVar31;
  undefined1 uVar32;
  undefined2 uVar33;
  char *pcVar34;
  undefined4 *puVar35;
  ushort *puVar36;
  undefined1 *puVar37;
  ushort *puVar38;
  uint unaff_r6;
  byte *pbVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint *in_r12;
  int iVar46;
  undefined8 uVar47;
  uint auStack_38 [5];
  
  uVar20 = param_1[0x54];
  if (uVar20 == 0) {
    FUN_0c31bab8(param_1,0x2cbf7264);
    uVar20 = extraout_r1_01;
LAB_0c323a2a:
    pbVar39 = (byte *)(uVar20 + (int)param_3);
LAB_0c3233f6:
    uVar13 = unaff_r6 & 0xff;
    puVar16 = (undefined1 *)(uVar20 + (int)param_3 * 2);
    if (param_3 == (uint *)0x0) {
LAB_0c322f26:
      pbVar39 = (byte *)0x4;
      uVar20 = 0x10;
      uVar13 = param_1[0x2a];
      *(byte *)(param_2 + 2) = 4;
      ((byte *)((int)param_2 + 10))[0] = 2;
      ((byte *)((int)param_2 + 10))[1] = 0x10;
LAB_0c322f3a:
      uVar20 = (int)param_3 * (uVar20 >> 3);
    }
    else {
      iVar26 = 1 - (int)param_3;
LAB_0c321b96:
      pbVar21 = pbVar39 + 1;
      in_r12 = (uint *)0xff;
      do {
        pbVar21 = pbVar21 + -1;
        if (uVar13 == *pbVar21) {
          *puVar16 = 0;
        }
        else {
          *puVar16 = 0xff;
        }
        puVar16[-1] = *pbVar21;
        puVar16 = puVar16 + -2;
      } while (pbVar21 != pbVar39 + iVar26);
LAB_0c321bbc:
      uVar41 = (uint)*(byte *)((int)param_2 + 9);
      uVar13 = param_1[0x2a];
LAB_0c321bc6:
      pbVar39 = (byte *)0x2;
      uVar20 = uVar41 << 1 & 0xff;
      *(byte *)((int)param_2 + 0xb) = (byte)(uVar41 << 1);
      *(byte *)((int)param_2 + 10) = 2;
      *(byte *)(param_2 + 2) = 4;
      if (7 < uVar20) goto LAB_0c322f3a;
      uVar20 = (int)param_3 * uVar20 + 7 >> 3;
    }
    param_2[1] = uVar20;
joined_r0x0c321bf0:
    if ((uVar13 & 0x40080) != 0x40000) goto LAB_0c321214;
  }
  else {
    if ((param_1[0x29] & 0x4040) == 0x4000) {
      uVar47 = FUN_0c31bab8(param_1,0x2cbf7274);
      goto LAB_0c3214a4;
    }
    uVar13 = param_1[0x2a];
    pbVar39 = (byte *)(uVar13 << 0x13);
    if ((int)pbVar39 < 0) {
      pbVar39 = (byte *)(uint)(ushort)param_1[0x5d];
      bVar11 = (byte)param_2[2];
      param_3 = (uint *)*param_2;
      if (bVar11 == 3) {
        bVar11 = *(byte *)((int)param_2 + 9);
        in_r12 = (uint *)param_1[0x5a];
        uVar41 = param_1[0x77];
        if (bVar11 < 8) {
          if (bVar11 == 2) {
            pbVar21 = (byte *)(uVar20 + ((uint)((int)param_3 + -1) >> 2) + 1);
            uVar13 = (-(int)param_3 & 3U) << 1;
            if (param_3 != (uint *)0x0) {
              pbVar18 = (byte *)((int)param_3 + uVar20 + 1);
              do {
                pbVar18 = pbVar18 + -1;
                *pbVar18 = (byte)((int)(uint)*pbVar21 >> (uVar13 & 0xff)) & 3;
                if (uVar13 == 6) {
                  uVar13 = 0;
                  pbVar21 = pbVar21 + -1;
                }
                else {
                  uVar13 = uVar13 + 2;
                }
              } while (pbVar18 != (byte *)(uVar20 + 1));
            }
          }
          else if (bVar11 == 4) {
            pbVar21 = (byte *)(uVar20 + ((uint)((int)param_3 + -1) >> 1) + 1);
            uVar13 = ((uint)param_3 & 1) << 2;
            if (param_3 != (uint *)0x0) {
              pbVar18 = (byte *)((int)param_3 + uVar20 + 1);
              do {
                pbVar18 = pbVar18 + -1;
                *pbVar18 = (byte)((int)(uint)*pbVar21 >> (uVar13 & 0xff)) & 0xf;
                if (uVar13 == 4) {
                  uVar13 = 0;
                  pbVar21 = pbVar21 + -1;
                }
                else {
                  uVar13 = uVar13 + 4;
                }
              } while (pbVar18 != (byte *)(uVar20 + 1));
            }
          }
          else if (bVar11 == 1) {
            pbVar21 = (byte *)(uVar20 + ((uint)((int)param_3 + -1) >> 3) + 1);
            uVar13 = ~(uint)((int)param_3 + 7) & 7;
            if (param_3 != (uint *)0x0) {
              pbVar18 = (byte *)((int)param_3 + uVar20 + 1);
              do {
                pbVar18 = pbVar18 + -1;
                *pbVar18 = (byte)((int)(uint)*pbVar21 >> (uVar13 & 0xff)) & 1;
                if (uVar13 == 7) {
                  uVar13 = 0;
                  pbVar21 = pbVar21 + -1;
                }
                else {
                  uVar13 = uVar13 + 1;
                }
              } while (pbVar18 != (byte *)(uVar20 + 1));
            }
          }
          param_2[1] = (uint)param_3;
          *(byte *)((int)param_2 + 9) = 8;
          *(byte *)((int)param_2 + 0xb) = 8;
        }
        else if (bVar11 != 8) goto LAB_0c321208;
        pbVar21 = (byte *)(uVar20 + (int)param_3);
        if (pbVar39 == (byte *)0x0) goto LAB_0c323500;
        if (param_3 != (uint *)0x0) {
          pbVar18 = pbVar21 + 1;
          iVar26 = uVar20 + ((int)param_3 * 4 - 4U);
          do {
            pbVar18 = pbVar18 + -1;
            if ((byte *)(uint)*pbVar18 < pbVar39) {
              bVar11 = ((byte *)(uint)*pbVar18)[uVar41];
            }
            else {
              bVar11 = 0xff;
            }
            *(byte *)(iVar26 + 4) = bVar11;
            *(byte *)(iVar26 + 3) = *(byte *)((int)in_r12 + (uint)*pbVar18 * 3 + 2);
            *(byte *)(iVar26 + 2) = *(byte *)((int)in_r12 + (uint)*pbVar18 * 3 + 1);
            *(byte *)(iVar26 + 1) = *(byte *)((int)in_r12 + (uint)*pbVar18 * 3);
            iVar26 = iVar26 + -4;
          } while (pbVar18 != pbVar21 + (1 - (int)param_3));
        }
        uVar13 = param_1[0x2a];
        param_2[1] = (int)param_3 * 4;
        param_2[2] = 0x20040806;
      }
      else {
        if ((pbVar39 == (byte *)0x0) || (-1 < (int)(uVar13 << 6))) {
          if (bVar11 == 0) {
            bVar11 = *(byte *)((int)param_2 + 9);
            if (7 < bVar11) goto LAB_0c321214;
            if (bVar11 == 2) {
              pbVar39 = (byte *)(uVar20 + ((uint)((int)param_3 + -1) >> 2) + 1);
              in_r12 = (uint *)((-(int)param_3 & 3U) << 1);
              if (param_3 != (uint *)0x0) {
                pbVar21 = (byte *)((int)param_3 + uVar20 + 1);
                do {
                  pbVar21 = pbVar21 + -1;
                  *pbVar21 = ((byte)((int)(uint)*pbVar39 >> ((uint)in_r12 & 0xff)) & 3) * 'U';
                  if (in_r12 == (uint *)0x6) {
                    in_r12 = (uint *)0x0;
                    pbVar39 = pbVar39 + -1;
                  }
                  else {
                    in_r12 = (uint *)((int)in_r12 + 2);
                  }
                } while ((byte *)(uVar20 + 1) != pbVar21);
LAB_0c3211f8:
                uVar13 = param_1[0x2a];
              }
            }
            else if (bVar11 == 4) {
              in_r12 = (uint *)(uVar20 + ((uint)((int)param_3 + -1) >> 1) + 1);
              pbVar39 = (byte *)(((uint)param_3 & 1) << 2);
              if (param_3 != (uint *)0x0) {
                pbVar21 = (byte *)((int)param_3 + uVar20 + 1);
                do {
                  uVar13 = (int)(uint)(byte)*in_r12 >> (int)pbVar39 & 0xf;
                  pbVar21 = pbVar21 + -1;
                  *pbVar21 = (char)uVar13 + (char)(uVar13 << 4);
                  if (pbVar39 == (byte *)0x0) {
                    pbVar39 = (byte *)0x4;
                  }
                  else {
                    pbVar39 = (byte *)0x0;
                    in_r12 = (uint *)((int)in_r12 + -1);
                  }
                } while ((byte *)(uVar20 + 1) != pbVar21);
                goto LAB_0c3211f8;
              }
            }
            else if (bVar11 == 1) {
              in_r12 = (uint *)(uVar20 + ((uint)((int)param_3 + -1) >> 3) + 1);
              pbVar39 = (byte *)(~(uint)((int)param_3 + 7) & 7);
              if (param_3 != (uint *)0x0) {
                pbVar21 = (byte *)((int)param_3 + uVar20 + 1);
                do {
                  pbVar21 = pbVar21 + -1;
                  *pbVar21 = (byte)((((int)(uint)(byte)*in_r12 >> ((uint)pbVar39 & 0xff)) << 0x1f)
                                   >> 0x1f);
                  if (pbVar39 == (byte *)0x7) {
                    pbVar39 = (byte *)0x0;
                    in_r12 = (uint *)((int)in_r12 + -1);
                  }
                  else {
                    pbVar39 = pbVar39 + 1;
                  }
                } while ((byte *)(uVar20 + 1) != pbVar21);
                goto LAB_0c3211f8;
              }
            }
            param_2[1] = (uint)param_3;
            *(byte *)((int)param_2 + 9) = 8;
            *(byte *)((int)param_2 + 0xb) = 8;
          }
          goto LAB_0c321208;
        }
        if (bVar11 == 0) {
          unaff_r6 = (uint)(ushort)param_1[0x7a];
          uVar41 = (uint)*(byte *)((int)param_2 + 9);
          if (uVar41 < 8) {
            pbVar39 = (byte *)(uVar20 + (int)param_3);
            if (uVar41 == 2) {
              uVar13 = (unaff_r6 & 3) * 0x55;
              pbVar21 = (byte *)(uVar20 + ((uint)((int)param_3 + -1) >> 2) + 1);
              in_r12 = (uint *)((-(int)param_3 & 3U) << 1);
              if (param_3 == (uint *)0x0) {
LAB_0c322f20:
                *(byte *)((int)param_2 + 9) = 8;
                goto LAB_0c322f26;
              }
              pbVar18 = pbVar39 + 1;
              iVar26 = 1 - (int)param_3;
              do {
                pbVar18 = pbVar18 + -1;
                *pbVar18 = ((byte)((int)(uint)*pbVar21 >> ((uint)in_r12 & 0xff)) & 3) * 'U';
                if (in_r12 == (uint *)0x6) {
                  in_r12 = (uint *)0x0;
                  pbVar21 = pbVar21 + -1;
                }
                else {
                  in_r12 = (uint *)((int)in_r12 + 2);
                }
              } while (pbVar18 != pbVar39 + iVar26);
            }
            else if (uVar41 == 4) {
              uVar13 = (unaff_r6 & 0xf) * 0x11;
              pbVar21 = (byte *)(uVar20 + ((uint)((int)param_3 + -1) >> 1) + 1);
              in_r12 = (uint *)(((uint)param_3 & 1) << 2);
              if (param_3 == (uint *)0x0) goto LAB_0c322f20;
              pbVar18 = pbVar39 + 1;
              iVar26 = 1 - (int)param_3;
              do {
                uVar41 = (int)(uint)*pbVar21 >> (int)in_r12 & 0xf;
                pbVar18 = pbVar18 + -1;
                *pbVar18 = (char)uVar41 + (char)(uVar41 << 4);
                if (in_r12 == (uint *)0x0) {
                  in_r12 = (uint *)0x4;
                }
                else {
                  in_r12 = (uint *)0x0;
                  pbVar21 = pbVar21 + -1;
                }
              } while (pbVar18 != pbVar39 + iVar26);
            }
            else {
              if (uVar41 != 1) {
                param_2[1] = (uint)param_3;
                *(byte *)((int)param_2 + 9) = 8;
                *(byte *)((int)param_2 + 0xb) = 8;
                goto LAB_0c3233f6;
              }
              uVar13 = (unaff_r6 & 1) * 0xff;
              pbVar21 = (byte *)(uVar20 + ((uint)((int)param_3 + -1) >> 3) + 1);
              in_r12 = (uint *)(~(uint)((int)param_3 + 7) & 7);
              if (param_3 == (uint *)0x0) goto LAB_0c322f20;
              pbVar18 = pbVar39 + 1;
              iVar26 = 1 - (int)param_3;
              do {
                pbVar18 = pbVar18 + -1;
                *pbVar18 = (byte)((((int)(uint)*pbVar21 >> ((uint)in_r12 & 0xff)) << 0x1f) >> 0x1f);
                if (in_r12 == (uint *)0x7) {
                  in_r12 = (uint *)0x0;
                  pbVar21 = pbVar21 + -1;
                }
                else {
                  in_r12 = (uint *)((int)in_r12 + 1);
                }
              } while (pbVar18 != pbVar39 + iVar26);
            }
            puVar16 = (undefined1 *)(uVar20 + (int)param_3 * 2);
            param_2[1] = (uint)param_3;
            *(byte *)((int)param_2 + 9) = 8;
            *(byte *)((int)param_2 + 0xb) = 8;
            goto LAB_0c321b96;
          }
          if (uVar41 == 8) goto LAB_0c323a2a;
          if (uVar41 == 0x10) {
            in_r12 = (uint *)(uint)(ushort)((ushort)param_1[0x7a] >> 8);
            if (param_3 == (uint *)0x0) {
              pbVar39 = (byte *)0x4;
              uVar20 = 0x20;
              *(byte *)(param_2 + 2) = 4;
              ((byte *)((int)param_2 + 10))[0] = 2;
              ((byte *)((int)param_2 + 10))[1] = 0x20;
              goto LAB_0c322f3a;
            }
            iVar26 = param_2[1] * 2 + -4 + uVar20;
            puVar23 = (uint *)0x0;
            iVar46 = uVar20 + (param_2[1] - 2);
            do {
              if (in_r12 == (uint *)(uint)*(byte *)(iVar46 + 1)) {
                iVar14 = (uint)*(byte *)(iVar46 + 2) - (unaff_r6 & 0xff);
                if (iVar14 != 0) {
                  iVar14 = -1;
                }
                uVar32 = (undefined1)iVar14;
              }
              else {
                uVar32 = 0xff;
              }
              *(undefined1 *)(iVar26 + 3) = uVar32;
              *(undefined1 *)(iVar26 + 4) = uVar32;
              puVar23 = (uint *)((int)puVar23 + 1);
              *(undefined1 *)(iVar26 + 2) = *(undefined1 *)(iVar46 + 2);
              *(undefined1 *)(iVar26 + 1) = *(undefined1 *)(iVar46 + 1);
              iVar46 = iVar46 + -2;
              iVar26 = iVar26 + -4;
            } while (puVar23 != param_3);
            goto LAB_0c321bbc;
          }
          goto LAB_0c321bc6;
        }
        if (bVar11 != 2) goto LAB_0c321208;
        uVar41 = (uint)*(byte *)((int)param_2 + 9);
        if (uVar41 == 8) {
          uVar43 = param_2[1];
          in_r12 = (uint *)(uint)(byte)param_1[0x79];
          bVar11 = *(byte *)((int)param_1 + 0x1e2);
          bVar12 = *(byte *)((int)param_1 + 0x1e6);
          if (param_3 != (uint *)0x0) {
            iVar26 = uVar20 + (int)param_3 * 4 + -4;
            iVar46 = uVar20 + uVar43 + -3;
            do {
              if ((*(byte *)(iVar46 + 1) == bVar11) &&
                 ((uint *)(uint)*(byte *)(iVar46 + 2) == in_r12)) {
                iVar14 = (uint)*(byte *)(iVar46 + 3) - (uint)bVar12;
                if (iVar14 != 0) {
                  iVar14 = -1;
                }
                uVar32 = (undefined1)iVar14;
              }
              else {
                uVar32 = 0xff;
              }
              *(undefined1 *)(iVar26 + 4) = uVar32;
              iVar14 = iVar46 + -3;
              *(undefined1 *)(iVar26 + 3) = *(undefined1 *)(iVar46 + 3);
              *(undefined1 *)(iVar26 + 2) = *(undefined1 *)(iVar46 + 2);
              *(undefined1 *)(iVar26 + 1) = *(undefined1 *)(iVar46 + 1);
              iVar26 = iVar26 + -4;
              iVar46 = iVar14;
            } while (iVar14 != uVar20 + uVar43 + (int)param_3 * -3 + -3);
            goto LAB_0c323770;
          }
LAB_0c3234d0:
          uVar20 = uVar41 << 2 & 0xff;
          *(byte *)((int)param_2 + 0xb) = (byte)(uVar41 << 2);
          *(byte *)((int)param_2 + 10) = 4;
          *(byte *)(param_2 + 2) = 6;
LAB_0c3234e0:
          uVar20 = (int)param_3 * (uVar20 >> 3);
        }
        else {
          if (uVar41 == 0x10) {
            uVar4 = *(ushort *)((int)param_1 + 0x1e6);
            uVar5 = *(ushort *)((int)param_1 + 0x1e2);
            uVar43 = param_1[0x79];
            uVar8 = uVar4 >> 8;
            in_r12 = (uint *)param_2[1];
            uVar9 = uVar5 >> 8;
            if (param_3 == (uint *)0x0) goto LAB_0c3234d0;
            puVar23 = (uint *)0x0;
            pbVar39 = (byte *)((int)in_r12 + (uVar20 - 6));
            puVar36 = (ushort *)(uVar20 + (int)param_3 * 8 + -1);
            do {
              uVar20 = (uint)pbVar39[6] - (uint)(byte)uVar4;
              if (uVar20 != 0) {
                uVar20 = 1;
              }
              if (uVar8 != pbVar39[5]) {
                uVar20 = 0;
              }
              puVar25 = (uint *)(uint)(uVar9 == pbVar39[1]);
              if ((byte)uVar5 == pbVar39[2]) {
                puVar28 = (uint *)0x0;
                puVar30 = puVar25;
              }
              else {
                puVar30 = (uint *)0x0;
                puVar28 = puVar25;
              }
              if (uVar9 != pbVar39[1]) {
                puVar28 = (uint *)0x1;
              }
              if ((ushort)((ushort)uVar43 >> 8) == (ushort)pbVar39[3]) {
                puVar31 = (uint *)0x0;
                puVar25 = puVar30;
              }
              else {
                puVar25 = (uint *)0x0;
                puVar31 = puVar30;
              }
              if ((byte)(ushort)uVar43 == pbVar39[4]) {
                in_r12 = (uint *)0x0;
                puVar30 = puVar25;
              }
              else {
                puVar30 = (uint *)0x0;
                in_r12 = puVar25;
              }
              puVar25 = puVar30;
              if (uVar8 == pbVar39[5]) {
                puVar25 = (uint *)0x0;
              }
              uVar20 = -((uint)puVar31 | (uint)puVar28 | (uint)in_r12 | (uint)puVar25 |
                        (uint)puVar30 & uVar20) & 0xff;
              *puVar36 = (ushort)uVar20 | (ushort)(uVar20 << 8);
              puVar23 = (uint *)((int)puVar23 + 1);
              *(byte *)((int)puVar36 + -1) = pbVar39[6];
              *(byte *)(puVar36 + -1) = pbVar39[5];
              *(byte *)((int)puVar36 + -3) = pbVar39[4];
              *(byte *)(puVar36 + -2) = pbVar39[3];
              *(byte *)((int)puVar36 + -5) = pbVar39[2];
              *(byte *)(puVar36 + -3) = pbVar39[1];
              pbVar39 = pbVar39 + -6;
              puVar36 = puVar36 + -4;
            } while (puVar23 != param_3);
LAB_0c323770:
            uVar41 = (uint)*(byte *)((int)param_2 + 9);
            uVar13 = param_1[0x2a];
          }
          uVar20 = uVar41 << 2 & 0xff;
          *(byte *)((int)param_2 + 0xb) = (byte)(uVar41 << 2);
          *(byte *)((int)param_2 + 10) = 4;
          *(byte *)(param_2 + 2) = 6;
          if (7 < uVar20) goto LAB_0c3234e0;
          uVar20 = (int)param_3 * uVar20 + 7 >> 3;
        }
        pbVar39 = (byte *)0x4;
        param_2[1] = uVar20;
      }
      goto joined_r0x0c321bf0;
    }
LAB_0c321208:
    if (((uVar13 & 0x40080) != 0x40000) || ((param_2[2] & 0xfd) != 4)) goto LAB_0c321214;
  }
  FUN_0c3287d8(param_2,param_1[0x54] + 1,0);
  uVar13 = param_1[0x2a];
LAB_0c321214:
  do {
    if ((uVar13 & 0x600000) != 0) {
      iVar26 = FUN_0c31fb6c(param_1,param_2,param_1[0x54] + 1);
      if (iVar26 == 0) {
        uVar13 = param_1[0x2a];
      }
      else {
        uVar13 = param_1[0x2a];
        *(byte *)(param_1 + 0x9d) = 1;
        uVar20 = uVar13 & 0x600000;
        if (uVar20 == 0x400000) {
          FUN_0c31b824(param_1,0x2cbf7288);
          uVar13 = param_1[0x2a];
          uVar20 = uVar13 & 0x600000;
        }
        if (uVar20 == 0x200000) {
          bVar11 = FUN_0c31bab8(param_1,0x2cbf7288);
          pbVar39[10] = bVar11;
          *(byte *)(extraout_r1 + 10) = bVar11;
          goto LAB_0c321774;
        }
      }
    }
    if ((-1 < (int)(uVar13 << 0x11)) || ((int)(param_1[0x28] << 0x14) < 0)) {
      param_3 = (uint *)(uVar13 << 0x18);
      if (-1 < (int)param_3) goto LAB_0c321228;
LAB_0c32159a:
      uVar20 = param_1[0x70];
      puVar23 = (uint *)param_1[0x54];
      uVar44 = param_1[0x72];
      uVar41 = param_1[0x73];
      in_r12 = (uint *)param_1[0x6e];
      uVar40 = param_1[0x71];
      uVar45 = param_1[0x6f];
      uVar42 = param_1[0x6c];
      param_3 = (uint *)*param_2;
      puVar36 = (ushort *)((int)puVar23 + 1);
      uVar43 = param_1[0x29] & 0x2000;
      switch((byte)param_2[2]) {
      case 0:
        switch(*(byte *)((int)param_2 + 9)) {
        case 1:
          if (param_3 != (uint *)0x0) {
            puVar23 = (uint *)0x0;
            uVar20 = 7;
            in_r12 = (uint *)(uint)(ushort)param_1[0x7a];
            do {
              if ((uint *)((int)(uint)(byte)*puVar36 >> (uVar20 & 0xff) & 1U) == in_r12) {
                *(byte *)puVar36 =
                     (byte)(0x7f7f >> (7 - uVar20 & 0xff)) & (byte)*puVar36 |
                     (char)(short)param_1[0x66] << (uVar20 & 0xff);
              }
              if (uVar20 == 0) {
                uVar20 = 7;
                puVar36 = (ushort *)((int)puVar36 + 1);
              }
              else {
                uVar20 = uVar20 - 1;
              }
              puVar23 = (uint *)((int)puVar23 + 1);
            } while (param_3 != puVar23);
            goto code_r0x0c3218da;
          }
          break;
        case 2:
          if (in_r12 == (uint *)0x0) {
            if (param_3 != (uint *)0x0) {
              uVar13 = 6;
              uVar20 = param_1[0x7a];
              in_r12 = (uint *)0x0;
              do {
                if (((int)(uint)(byte)*puVar36 >> (uVar13 & 0xff) & 3U) == (uint)(ushort)uVar20) {
                  *(byte *)puVar36 =
                       (char)(short)param_1[0x66] << (uVar13 & 0xff) |
                       (byte)*puVar36 & (byte)(0x3f3f >> (6 - uVar13 & 0xff));
                }
                if (uVar13 == 0) {
                  uVar13 = 6;
                  puVar36 = (ushort *)((int)puVar36 + 1);
                }
                else {
                  uVar13 = uVar13 - 2;
                }
                in_r12 = (uint *)((int)in_r12 + 1);
              } while (param_3 != in_r12);
              goto code_r0x0c3218da;
            }
            break;
          }
          if (param_3 == (uint *)0x0) break;
          puVar23 = (uint *)0x0;
          uVar13 = 6;
          uVar20 = param_1[0x7a];
          do {
            uVar41 = (int)(uint)(byte)*puVar36 >> (uVar13 & 0xff) & 3;
            if (uVar41 == (ushort)uVar20) {
              bVar11 = (char)(short)param_1[0x66] << (uVar13 & 0xff);
            }
            else {
              bVar11 = (*(byte *)((int)in_r12 + uVar41 * 0x55) >> 6) << (uVar13 & 0xff);
            }
            *(byte *)puVar36 = bVar11 | (byte)(0x3f3f >> (6 - uVar13 & 0xff)) & (byte)*puVar36;
            if (uVar13 == 0) {
              uVar13 = 6;
              puVar36 = (ushort *)((int)puVar36 + 1);
            }
            else {
              uVar13 = uVar13 - 2;
            }
            puVar23 = (uint *)((int)puVar23 + 1);
          } while (param_3 != puVar23);
code_r0x0c3218da:
          uVar13 = param_1[0x2a];
          if ((uVar13 & 0x602000) == 0x2000) {
            if (-1 < (int)(uVar13 << 0x18)) goto LAB_0c3218f2;
            goto code_r0x0c321f66;
          }
          goto FUN_0c321f78;
        case 4:
          if (in_r12 == (uint *)0x0) {
            if (param_3 != (uint *)0x0) {
              uVar13 = 4;
              uVar20 = param_1[0x7a];
              in_r12 = (uint *)0x0;
              do {
                if (((int)(uint)(byte)*puVar36 >> (uVar13 & 0xff) & 0xfU) == (uint)(ushort)uVar20) {
                  *(byte *)puVar36 =
                       (byte)(0xf0f >> (4 - uVar13 & 0xff)) & (byte)*puVar36 |
                       (char)(short)param_1[0x66] << (uVar13 & 0xff);
                }
                if (uVar13 == 0) {
                  uVar13 = 4;
                  puVar36 = (ushort *)((int)puVar36 + 1);
                }
                else {
                  uVar13 = uVar13 - 4;
                }
                in_r12 = (uint *)((int)in_r12 + 1);
              } while (param_3 != in_r12);
              goto code_r0x0c3218da;
            }
          }
          else if (param_3 != (uint *)0x0) {
            puVar23 = (uint *)0x0;
            uVar13 = 4;
            uVar20 = param_1[0x7a];
            do {
              uVar41 = (int)(uint)(byte)*puVar36 >> (uVar13 & 0xff) & 0xf;
              if (uVar41 == (ushort)uVar20) {
                uVar41 = (uint)(ushort)param_1[0x66];
              }
              else {
                uVar41 = (uint)(*(byte *)((int)in_r12 + uVar41 * 0x11) >> 4);
              }
              *(byte *)puVar36 =
                   (byte)(uVar41 << (uVar13 & 0xff)) |
                   (byte)(0xf0f >> (4 - uVar13 & 0xff)) & (byte)*puVar36;
              if (uVar13 == 0) {
                uVar13 = 4;
                puVar36 = (ushort *)((int)puVar36 + 1);
              }
              else {
                uVar13 = uVar13 - 4;
              }
              puVar23 = (uint *)((int)puVar23 + 1);
            } while (param_3 != puVar23);
            goto code_r0x0c3218da;
          }
          break;
        case 8:
          if (in_r12 == (uint *)0x0) {
            if (param_3 != (uint *)0x0) {
              param_3 = (uint *)((int)param_3 + (int)puVar23);
              uVar20 = param_1[0x7a];
              do {
                puVar23 = (uint *)((int)puVar23 + 1);
                if ((ushort)*(byte *)puVar23 == (ushort)uVar20) {
                  *(byte *)puVar23 = (byte)(short)param_1[0x66];
                }
              } while (puVar23 != param_3);
              goto code_r0x0c3218da;
            }
          }
          else if (param_3 != (uint *)0x0) {
            param_3 = (uint *)((int)param_3 + (int)puVar23);
            uVar20 = param_1[0x7a];
            do {
              while( true ) {
                puVar23 = (uint *)((int)puVar23 + 1);
                if ((uint)*(byte *)puVar23 == (uint)(ushort)uVar20) break;
                *(byte *)puVar23 = *(byte *)((int)in_r12 + (uint)*(byte *)puVar23);
                if (param_3 == puVar23) goto code_r0x0c3218da;
              }
              *(byte *)puVar23 = (byte)(short)param_1[0x66];
            } while (param_3 != puVar23);
            goto code_r0x0c3218da;
          }
          break;
        case 0x10:
          if (uVar45 == 0) {
            if (param_3 != (uint *)0x0) {
              in_r12 = (uint *)(uint)(ushort)param_1[0x7a];
              puVar23 = (uint *)0x0;
              puVar19 = puVar36;
              do {
                if ((uint *)((*puVar19 & 0xff) << 8 | (uint)(*puVar19 >> 8)) == in_r12) {
                  uVar20 = param_1[0x66];
                  *(byte *)(puVar36 + (int)puVar23) = (byte)((ushort)(short)uVar20 >> 8);
                  *(byte *)((int)puVar19 + 1) = (byte)(short)uVar20;
                }
                puVar23 = (uint *)((int)puVar23 + 1);
                puVar19 = puVar19 + 1;
              } while (param_3 != puVar23);
              goto code_r0x0c3218da;
            }
          }
          else if (param_3 != (uint *)0x0) {
            pbVar39 = (byte *)((int)puVar23 + 3);
            puVar23 = (uint *)0x0;
            uVar20 = param_1[0x7a];
            do {
              if (((*(ushort *)(pbVar39 + -2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar39 + -2) >> 8))
                  == (uint)(ushort)uVar20) {
                uVar33 = (undefined2)param_1[0x66];
              }
              else {
                uVar33 = *(undefined2 *)
                          (*(int *)(uVar45 + ((int)(uint)pbVar39[-1] >> (uVar42 & 0xff)) * 4) +
                          (uint)pbVar39[-2] * 2);
              }
              puVar23 = (uint *)((int)puVar23 + 1);
              pbVar39[-1] = (byte)uVar33;
              pbVar39[-2] = (byte)((ushort)uVar33 >> 8);
              pbVar39 = pbVar39 + 2;
            } while (param_3 != puVar23);
            goto code_r0x0c3218da;
          }
        }
        break;
      case 2:
        if (*(byte *)((int)param_2 + 9) == 8) {
          if (in_r12 == (uint *)0x0) {
            if (param_3 != (uint *)0x0) {
              uVar4 = *(ushort *)((int)param_1 + 0x1e2);
              puVar25 = (uint *)((int)puVar23 + (int)param_3 * 3);
              do {
                param_3 = (uint *)(uint)*(byte *)((int)puVar23 + 1);
                if (((param_3 == (uint *)(uint)uVar4) &&
                    (param_3 = (uint *)(uint)(ushort)param_1[0x79],
                    (uint *)(uint)*(byte *)((int)puVar23 + 2) == param_3)) &&
                   (param_3 = (uint *)(uint)*(ushort *)((int)param_1 + 0x1e6),
                   (uint *)(uint)*(byte *)((int)puVar23 + 3) == param_3)) {
                  *(byte *)((int)puVar23 + 1) = (byte)*(undefined2 *)((int)param_1 + 0x192);
                  *(byte *)((int)puVar23 + 2) = (byte)(short)param_1[0x65];
                  param_3 = (uint *)(uint)*(ushort *)((int)param_1 + 0x196);
                  *(byte *)((int)puVar23 + 3) = (byte)*(ushort *)((int)param_1 + 0x196);
                }
                puVar23 = (uint *)((int)puVar23 + 3);
              } while (puVar23 != puVar25);
              goto code_r0x0c3218da;
            }
          }
          else if (param_3 != (uint *)0x0) {
            uVar4 = *(ushort *)((int)param_1 + 0x1e2);
            puVar25 = (uint *)((int)puVar23 + (int)param_3 * 3);
            do {
              if ((((uint)*(byte *)((int)puVar23 + 1) == (uint)uVar4) &&
                  ((uint)(ushort)param_1[0x79] == (uint)*(byte *)((int)puVar23 + 2))) &&
                 ((uint)*(ushort *)((int)param_1 + 0x1e6) == (uint)*(byte *)((int)puVar23 + 3))) {
                *(byte *)((int)puVar23 + 1) = (byte)*(undefined2 *)((int)param_1 + 0x192);
                *(byte *)((int)puVar23 + 2) = (byte)(short)param_1[0x65];
                bVar11 = *(byte *)((int)param_1 + 0x196);
              }
              else {
                *(byte *)((int)puVar23 + 1) =
                     *(byte *)((int)in_r12 + (uint)*(byte *)((int)puVar23 + 1));
                *(byte *)((int)puVar23 + 2) =
                     *(byte *)((int)in_r12 + (uint)*(byte *)((int)puVar23 + 2));
                bVar11 = *(byte *)((int)in_r12 + (uint)*(byte *)((int)puVar23 + 3));
              }
              param_3 = (uint *)(uint)bVar11;
              puVar23 = (uint *)((int)puVar23 + 3);
              *(byte *)puVar23 = bVar11;
            } while (puVar25 != puVar23);
            goto code_r0x0c3218da;
          }
        }
        else if (uVar45 == 0) {
          if (param_3 != (uint *)0x0) {
            in_r12 = (uint *)(uint)*(ushort *)((int)param_1 + 0x1e2);
            puVar23 = (uint *)0x0;
            do {
              if ((((uint *)((*puVar36 & 0xff) << 8 | (uint)(*puVar36 >> 8)) == in_r12) &&
                  (((puVar36[1] & 0xff) << 8 | (uint)(puVar36[1] >> 8)) ==
                   (uint)(ushort)param_1[0x79])) &&
                 (((puVar36[2] & 0xff) << 8 | (uint)(puVar36[2] >> 8)) ==
                  (uint)*(ushort *)((int)param_1 + 0x1e6))) {
                uVar33 = *(undefined2 *)((int)param_1 + 0x192);
                *(byte *)((int)puVar36 + 1) = (byte)uVar33;
                *(byte *)puVar36 = (byte)((ushort)uVar33 >> 8);
                uVar20 = param_1[0x65];
                *(byte *)((int)puVar36 + 3) = (byte)(short)uVar20;
                *(byte *)(puVar36 + 1) = (byte)((ushort)(short)uVar20 >> 8);
                uVar33 = *(undefined2 *)((int)param_1 + 0x196);
                *(byte *)((int)puVar36 + 5) = (byte)uVar33;
                *(byte *)(puVar36 + 2) = (byte)((ushort)uVar33 >> 8);
              }
              puVar23 = (uint *)((int)puVar23 + 1);
              puVar36 = puVar36 + 3;
            } while (param_3 != puVar23);
            goto code_r0x0c3218da;
          }
        }
        else if (param_3 != (uint *)0x0) {
          pbVar39 = (byte *)((int)puVar23 + 7);
          puVar23 = (uint *)0x0;
          uVar4 = *(ushort *)((int)param_1 + 0x1e2);
          do {
            in_r12 = (uint *)(uint)pbVar39[-4];
            if (((((*(ushort *)(pbVar39 + -6) & 0xff) << 8 | (uint)(*(ushort *)(pbVar39 + -6) >> 8))
                  == (uint)uVar4) &&
                (((*(ushort *)(pbVar39 + -4) & 0xff) << 8 | (uint)(*(ushort *)(pbVar39 + -4) >> 8))
                 == (uint)(ushort)param_1[0x79])) &&
               (((*(ushort *)(pbVar39 + -2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar39 + -2) >> 8))
                == (uint)*(ushort *)((int)param_1 + 0x1e6))) {
              uVar33 = *(undefined2 *)((int)param_1 + 0x192);
              pbVar39[-5] = (byte)uVar33;
              pbVar39[-6] = (byte)((ushort)uVar33 >> 8);
              uVar20 = param_1[0x65];
              pbVar39[-3] = (byte)(short)uVar20;
              pbVar39[-4] = (byte)((ushort)(short)uVar20 >> 8);
              bVar12 = (byte)((ushort)*(undefined2 *)((int)param_1 + 0x196) >> 8);
              bVar11 = (byte)*(undefined2 *)((int)param_1 + 0x196);
            }
            else {
              uVar33 = *(undefined2 *)
                        (*(int *)(uVar45 + ((int)(uint)pbVar39[-5] >> (uVar42 & 0xff)) * 4) +
                        (uint)pbVar39[-6] * 2);
              pbVar39[-5] = (byte)uVar33;
              pbVar39[-6] = (byte)((ushort)uVar33 >> 8);
              uVar33 = *(undefined2 *)
                        (*(int *)(uVar45 + ((int)(uint)pbVar39[-3] >> (uVar42 & 0xff)) * 4) +
                        (int)in_r12 * 2);
              pbVar39[-3] = (byte)uVar33;
              pbVar39[-4] = (byte)((ushort)uVar33 >> 8);
              uVar33 = *(undefined2 *)
                        (*(int *)(uVar45 + ((int)(uint)pbVar39[-1] >> (uVar42 & 0xff)) * 4) +
                        (uint)pbVar39[-2] * 2);
              bVar12 = (byte)((ushort)uVar33 >> 8);
              bVar11 = (byte)uVar33;
            }
            pbVar39[-1] = bVar11;
            puVar23 = (uint *)((int)puVar23 + 1);
            pbVar39[-2] = bVar12;
            pbVar39 = pbVar39 + 6;
          } while (param_3 != puVar23);
          goto code_r0x0c3218da;
        }
        break;
      case 4:
        if (*(byte *)((int)param_2 + 9) == 8) {
          if (((uVar40 == 0) || (uVar20 == 0)) || (in_r12 == (uint *)0x0)) {
            if (param_3 != (uint *)0x0) {
              puVar25 = (uint *)0x0;
              pbVar39 = (byte *)((int)puVar23 + 3);
              do {
                uVar20 = (uint)pbVar39[-1];
                if (uVar20 == 0) {
                  pbVar39[-2] = (byte)(short)param_1[0x66];
                }
                else if (uVar20 != 0xff) {
                  uVar20 = (int)(short)param_1[0x66] * (0xff - uVar20) +
                           (int)(short)(ushort)pbVar39[-2] * (int)(short)(ushort)pbVar39[-1] + 0x80;
                  pbVar39[-2] = (byte)((uVar20 * 0x10000 >> 0x18) + (uVar20 & 0xffff) >> 8);
                }
                puVar25 = (uint *)((int)puVar25 + 1);
                pbVar39 = pbVar39 + 2;
              } while (param_3 != puVar25);
              goto code_r0x0c3218da;
            }
          }
          else if (param_3 != (uint *)0x0) {
            if (uVar43 == 0) {
              pbVar39 = (byte *)((int)puVar23 + 3);
              puVar23 = (uint *)0x0;
              do {
                uVar13 = (uint)pbVar39[-1];
                if (uVar13 == 0xff) {
                  bVar11 = *(byte *)((int)in_r12 + (uint)pbVar39[-2]);
                }
                else if (uVar13 == 0) {
                  bVar11 = (byte)param_1[0x66];
                }
                else {
                  uVar13 = *(byte *)(uVar40 + pbVar39[-2]) * uVar13 +
                           (int)*(short *)((int)param_1 + 0x1a2) *
                           (int)(short)(0xff - (ushort)pbVar39[-1]) + 0x80;
                  bVar11 = *(byte *)(uVar20 + (((uVar13 * 0x10000 >> 0x18) + (uVar13 & 0xffff)) *
                                               0x10000 >> 0x18));
                }
                puVar23 = (uint *)((int)puVar23 + 1);
                pbVar39[-2] = bVar11;
                pbVar39 = pbVar39 + 2;
              } while (param_3 != puVar23);
            }
            else {
              pbVar39 = (byte *)((int)puVar23 + 3);
              puVar23 = (uint *)0x0;
              do {
                uVar20 = (uint)pbVar39[-1];
                if (uVar20 == 0xff) {
                  bVar11 = *(byte *)((int)in_r12 + (uint)pbVar39[-2]);
                }
                else if (uVar20 == 0) {
                  bVar11 = (byte)param_1[0x66];
                }
                else {
                  uVar20 = *(byte *)(uVar40 + pbVar39[-2]) * uVar20 +
                           (int)*(short *)((int)param_1 + 0x1a2) *
                           (int)(short)(0xff - (ushort)pbVar39[-1]) + 0x80;
                  bVar11 = (byte)((uVar20 * 0x10000 >> 0x18) + (uVar20 & 0xffff) >> 8);
                }
                puVar23 = (uint *)((int)puVar23 + 1);
                pbVar39[-2] = bVar11;
                pbVar39 = pbVar39 + 2;
              } while (param_3 != puVar23);
            }
            goto code_r0x0c3218da;
          }
        }
        else if (((uVar45 == 0) || (uVar44 == 0)) || (uVar41 == 0)) {
          if (param_3 != (uint *)0x0) {
            puVar25 = (uint *)0x0;
            in_r12 = (uint *)0xffff;
            pbVar39 = (byte *)((int)puVar23 + 5);
            do {
              uVar20 = (uint)*(ushort *)(pbVar39 + -2);
              if (uVar20 == 0) {
                uVar20 = param_1[0x66];
                pbVar39[-3] = (byte)(short)uVar20;
                pbVar39[-4] = (byte)((ushort)(short)uVar20 >> 8);
              }
              else if (uVar20 != 0xffff) {
                uVar20 = (uVar20 & 0xff) << 8 | (uint)(*(ushort *)(pbVar39 + -2) >> 8);
                uVar20 = (0xffff - uVar20) * (uint)(ushort)param_1[0x66] +
                         uVar20 * ((*(ushort *)(pbVar39 + -4) & 0xff) << 8 |
                                  (uint)(*(ushort *)(pbVar39 + -4) >> 8)) + 0x8000;
                iVar26 = uVar20 + (uVar20 >> 0x10);
                pbVar39[-3] = (byte)((uint)iVar26 >> 0x10);
                pbVar39[-4] = (byte)((uint)iVar26 >> 0x18);
              }
              puVar25 = (uint *)((int)puVar25 + 1);
              pbVar39 = pbVar39 + 4;
            } while (param_3 != puVar25);
            goto code_r0x0c3218da;
          }
        }
        else if (param_3 != (uint *)0x0) {
          pbVar39 = (byte *)((int)puVar23 + 5);
          if (uVar43 == 0) {
            in_r12 = (uint *)0xffff;
            puVar23 = (uint *)0x0;
            do {
              uVar20 = (uint)*(ushort *)(pbVar39 + -2);
              if (uVar20 == 0xffff) {
                uVar33 = *(undefined2 *)
                          (*(int *)(uVar45 + ((int)(uint)pbVar39[-3] >> (uVar42 & 0xff)) * 4) +
                          (uint)pbVar39[-4] * 2);
                bVar12 = (byte)((ushort)uVar33 >> 8);
                bVar11 = (byte)uVar33;
              }
              else if (uVar20 == 0) {
                bVar12 = (byte)((ushort)(short)param_1[0x66] >> 8);
                bVar11 = (byte)(short)param_1[0x66];
              }
              else {
                uVar20 = (uVar20 & 0xff) << 8 | (uint)(*(ushort *)(pbVar39 + -2) >> 8);
                uVar20 = uVar20 * *(ushort *)
                                   (*(int *)(uVar41 + ((int)(uint)pbVar39[-3] >> (uVar42 & 0xff)) *
                                                      4) + (uint)pbVar39[-4] * 2) +
                         (0xffff - uVar20) * (uint)*(ushort *)((int)param_1 + 0x1a2) + 0x8000;
                uVar20 = uVar20 + (uVar20 >> 0x10);
                uVar33 = *(undefined2 *)
                          (*(int *)(uVar44 + ((int)(uVar20 * 0x100 >> 0x18) >> (uVar42 & 0xff)) * 4)
                          + (uVar20 >> 0x18) * 2);
                bVar12 = (byte)((ushort)uVar33 >> 8);
                bVar11 = (byte)uVar33;
              }
              puVar23 = (uint *)((int)puVar23 + 1);
              pbVar39[-4] = bVar12;
              pbVar39[-3] = bVar11;
              pbVar39 = pbVar39 + 4;
            } while (param_3 != puVar23);
          }
          else {
            puVar23 = (uint *)0x0;
            do {
              uVar20 = (uint)*(ushort *)(pbVar39 + -2);
              if (uVar20 == 0xffff) {
                uVar4 = *(ushort *)
                         (*(int *)(uVar45 + ((int)(uint)pbVar39[-3] >> (uVar42 & 0xff)) * 4) +
                         (uint)pbVar39[-4] * 2);
                in_r12 = (uint *)(uint)(uVar4 >> 8);
                bVar11 = (byte)uVar4;
              }
              else if (uVar20 == 0) {
                in_r12 = (uint *)(uint)(ushort)((ushort)param_1[0x66] >> 8);
                bVar11 = (byte)(ushort)param_1[0x66];
              }
              else {
                uVar20 = (uVar20 & 0xff) << 8 | (uint)(*(ushort *)(pbVar39 + -2) >> 8);
                uVar20 = uVar20 * *(ushort *)
                                   (*(int *)(uVar41 + ((int)(uint)pbVar39[-3] >> (uVar42 & 0xff)) *
                                                      4) + (uint)pbVar39[-4] * 2) +
                         (0xffff - uVar20) * (uint)*(ushort *)((int)param_1 + 0x1a2) + 0x8000;
                uVar20 = uVar20 + (uVar20 >> 0x10);
                in_r12 = (uint *)(uVar20 >> 0x18);
                bVar11 = (byte)(uVar20 >> 0x10);
              }
              puVar23 = (uint *)((int)puVar23 + 1);
              pbVar39[-4] = (byte)in_r12;
              pbVar39[-3] = bVar11;
              pbVar39 = pbVar39 + 4;
            } while (param_3 != puVar23);
          }
          goto code_r0x0c3218da;
        }
        break;
      case 6:
        if (*(byte *)((int)param_2 + 9) == 8) {
          if (((uVar40 == 0) || (uVar20 == 0)) || (in_r12 == (uint *)0x0)) {
            if (param_3 != (uint *)0x0) {
              puVar25 = (uint *)0x0;
              pbVar39 = (byte *)((int)puVar23 + 5);
              do {
                bVar11 = pbVar39[-1];
                if (bVar11 == 0) {
                  pbVar39[-4] = (byte)*(undefined2 *)((int)param_1 + 0x192);
                  pbVar39[-3] = (byte)(short)param_1[0x65];
                  pbVar39[-2] = (byte)*(undefined2 *)((int)param_1 + 0x196);
                }
                else if (bVar11 != 0xff) {
                  sVar3 = 0xff - (ushort)bVar11;
                  uVar41 = (int)*(short *)((int)param_1 + 0x192) * (int)sVar3 +
                           (int)(short)(ushort)pbVar39[-4] * (int)(short)(ushort)bVar11 + 0x80;
                  uVar13 = (int)(short)param_1[0x65] * (int)sVar3 +
                           (int)(short)(ushort)pbVar39[-3] * (int)(short)(ushort)bVar11 + 0x80;
                  uVar20 = (int)*(short *)((int)param_1 + 0x196) * (int)sVar3 +
                           (int)(short)(ushort)pbVar39[-2] * (int)(short)(ushort)bVar11 + 0x80;
                  in_r12 = (uint *)(uVar41 * 0x10000 >> 0x18);
                  pbVar39[-4] = (byte)((uint)((int)in_r12 + (uVar41 & 0xffff)) >> 8);
                  pbVar39[-3] = (byte)((uVar13 * 0x10000 >> 0x18) + (uVar13 & 0xffff) >> 8);
                  pbVar39[-2] = (byte)((uVar20 * 0x10000 >> 0x18) + (uVar20 & 0xffff) >> 8);
                }
                puVar25 = (uint *)((int)puVar25 + 1);
                pbVar39 = pbVar39 + 4;
              } while (param_3 != puVar25);
              goto code_r0x0c3218da;
            }
          }
          else if (param_3 != (uint *)0x0) {
            if (uVar43 == 0) {
              pbVar39 = (byte *)((int)puVar23 + 5);
              puVar23 = (uint *)0x0;
              do {
                uVar13 = (uint)pbVar39[-1];
                if (uVar13 == 0xff) {
                  pbVar39[-4] = *(byte *)((int)in_r12 + (uint)pbVar39[-4]);
                  pbVar39[-3] = *(byte *)((int)in_r12 + (uint)pbVar39[-3]);
                  bVar11 = *(byte *)((int)in_r12 + (uint)pbVar39[-2]);
                }
                else if (uVar13 == 0) {
                  pbVar39[-4] = (byte)*(undefined2 *)((int)param_1 + 0x192);
                  pbVar39[-3] = (byte)(short)param_1[0x65];
                  bVar11 = *(byte *)((int)param_1 + 0x196);
                }
                else {
                  sVar7 = 0xff - (ushort)pbVar39[-1];
                  uVar41 = *(byte *)(uVar40 + pbVar39[-4]) * uVar13 +
                           (int)(short)param_1[0x67] * (int)sVar7 + 0x80;
                  sVar3 = *(short *)((int)param_1 + 0x19e);
                  pbVar39[-4] = *(byte *)(uVar20 + (((uVar41 * 0x10000 >> 0x18) + (uVar41 & 0xffff))
                                                    * 0x10000 >> 0x18));
                  uVar43 = *(byte *)(uVar40 + pbVar39[-3]) * uVar13 + (int)sVar3 * (int)sVar7 + 0x80
                  ;
                  uVar41 = param_1[0x68];
                  pbVar39[-3] = *(byte *)(uVar20 + (((uVar43 * 0x10000 >> 0x18) + (uVar43 & 0xffff))
                                                    * 0x10000 >> 0x18));
                  uVar13 = *(byte *)(uVar40 + pbVar39[-2]) * uVar13 +
                           (int)(short)uVar41 * (int)sVar7 + 0x80;
                  bVar11 = *(byte *)(uVar20 + (((uVar13 * 0x10000 >> 0x18) + (uVar13 & 0xffff)) *
                                               0x10000 >> 0x18));
                }
                puVar23 = (uint *)((int)puVar23 + 1);
                pbVar39[-2] = bVar11;
                pbVar39 = pbVar39 + 4;
              } while (param_3 != puVar23);
            }
            else {
              pbVar39 = (byte *)((int)puVar23 + 5);
              puVar23 = (uint *)0x0;
              do {
                uVar20 = (uint)pbVar39[-1];
                if (uVar20 == 0xff) {
                  pbVar39[-4] = *(byte *)((int)in_r12 + (uint)pbVar39[-4]);
                  pbVar39[-3] = *(byte *)((int)in_r12 + (uint)pbVar39[-3]);
                  bVar11 = *(byte *)((int)in_r12 + (uint)pbVar39[-2]);
                }
                else if (uVar20 == 0) {
                  pbVar39[-4] = (byte)*(undefined2 *)((int)param_1 + 0x192);
                  pbVar39[-3] = (byte)(short)param_1[0x65];
                  bVar11 = *(byte *)((int)param_1 + 0x196);
                }
                else {
                  sVar7 = 0xff - (ushort)pbVar39[-1];
                  uVar13 = *(byte *)(uVar40 + pbVar39[-4]) * uVar20 +
                           (int)(short)param_1[0x67] * (int)sVar7 + 0x80;
                  sVar3 = *(short *)((int)param_1 + 0x19e);
                  pbVar39[-4] = (byte)((uVar13 * 0x10000 >> 0x18) + (uVar13 & 0xffff) >> 8);
                  uVar41 = *(byte *)(uVar40 + pbVar39[-3]) * uVar20 + (int)sVar3 * (int)sVar7 + 0x80
                  ;
                  uVar13 = param_1[0x68];
                  pbVar39[-3] = (byte)((uVar41 * 0x10000 >> 0x18) + (uVar41 & 0xffff) >> 8);
                  uVar20 = *(byte *)(uVar40 + pbVar39[-2]) * uVar20 +
                           (int)(short)uVar13 * (int)sVar7 + 0x80;
                  bVar11 = (byte)((uVar20 * 0x10000 >> 0x18) + (uVar20 & 0xffff) >> 8);
                }
                puVar23 = (uint *)((int)puVar23 + 1);
                pbVar39[-2] = bVar11;
                pbVar39 = pbVar39 + 4;
              } while (param_3 != puVar23);
            }
            goto code_r0x0c3218da;
          }
        }
        else if (((uVar45 == 0) || (uVar44 == 0)) || (uVar41 == 0)) {
          if (param_3 != (uint *)0x0) {
            puVar25 = (uint *)0x0;
            in_r12 = (uint *)0xffff;
            pbVar39 = (byte *)((int)puVar23 + 9);
            do {
              uVar20 = (uint)*(ushort *)(pbVar39 + -2);
              if (uVar20 == 0) {
                uVar33 = *(undefined2 *)((int)param_1 + 0x192);
                pbVar39[-7] = (byte)uVar33;
                pbVar39[-8] = (byte)((ushort)uVar33 >> 8);
                uVar20 = param_1[0x65];
                pbVar39[-5] = (byte)(short)uVar20;
                pbVar39[-6] = (byte)((ushort)(short)uVar20 >> 8);
                uVar33 = *(undefined2 *)((int)param_1 + 0x196);
                pbVar39[-3] = (byte)uVar33;
                pbVar39[-4] = (byte)((ushort)uVar33 >> 8);
              }
              else if (uVar20 != 0xffff) {
                uVar20 = (uVar20 & 0xff) << 8 | (uint)(*(ushort *)(pbVar39 + -2) >> 8);
                iVar26 = 0xffff - uVar20;
                uVar13 = iVar26 * (uint)*(ushort *)((int)param_1 + 0x192) +
                         uVar20 * ((*(ushort *)(pbVar39 + -8) & 0xff) << 8 |
                                  (uint)(*(ushort *)(pbVar39 + -8) >> 8)) + 0x8000;
                uVar41 = iVar26 * (uint)(ushort)param_1[0x65] +
                         uVar20 * ((*(ushort *)(pbVar39 + -6) & 0xff) << 8 |
                                  (uint)(*(ushort *)(pbVar39 + -6) >> 8)) + 0x8000;
                iVar46 = uVar13 + (uVar13 >> 0x10);
                uVar20 = iVar26 * (uint)*(ushort *)((int)param_1 + 0x196) +
                         uVar20 * ((*(ushort *)(pbVar39 + -4) & 0xff) << 8 |
                                  (uint)(*(ushort *)(pbVar39 + -4) >> 8)) + 0x8000;
                iVar14 = uVar41 + (uVar41 >> 0x10);
                iVar26 = uVar20 + (uVar20 >> 0x10);
                pbVar39[-8] = (byte)((uint)iVar46 >> 0x18);
                pbVar39[-5] = (byte)((uint)iVar14 >> 0x10);
                pbVar39[-7] = (byte)((uint)iVar46 >> 0x10);
                pbVar39[-6] = (byte)((uint)iVar14 >> 0x18);
                pbVar39[-3] = (byte)((uint)iVar26 >> 0x10);
                pbVar39[-4] = (byte)((uint)iVar26 >> 0x18);
              }
              puVar25 = (uint *)((int)puVar25 + 1);
              pbVar39 = pbVar39 + 8;
            } while (param_3 != puVar25);
            goto code_r0x0c3218da;
          }
        }
        else if (param_3 != (uint *)0x0) {
          pbVar39 = (byte *)((int)puVar23 + 9);
          if (uVar43 == 0) {
            puVar23 = (uint *)0x0;
            do {
              uVar20 = (uint)*(ushort *)(pbVar39 + -2);
              if (uVar20 == 0xffff) {
                uVar33 = *(undefined2 *)
                          (*(int *)(uVar45 + ((int)(uint)pbVar39[-7] >> (uVar42 & 0xff)) * 4) +
                          (uint)pbVar39[-8] * 2);
                pbVar39[-7] = (byte)uVar33;
                pbVar39[-8] = (byte)((ushort)uVar33 >> 8);
                uVar33 = *(undefined2 *)
                          (*(int *)(uVar45 + ((int)(uint)pbVar39[-5] >> (uVar42 & 0xff)) * 4) +
                          (uint)pbVar39[-6] * 2);
                pbVar39[-5] = (byte)uVar33;
                pbVar39[-6] = (byte)((ushort)uVar33 >> 8);
                uVar33 = *(undefined2 *)
                          (*(int *)(uVar45 + ((int)(uint)pbVar39[-3] >> (uVar42 & 0xff)) * 4) +
                          (uint)pbVar39[-4] * 2);
                bVar12 = (byte)((ushort)uVar33 >> 8);
                bVar11 = (byte)uVar33;
              }
              else if (uVar20 == 0) {
                uVar33 = *(undefined2 *)((int)param_1 + 0x192);
                pbVar39[-7] = (byte)uVar33;
                pbVar39[-8] = (byte)((ushort)uVar33 >> 8);
                uVar20 = param_1[0x65];
                pbVar39[-5] = (byte)(short)uVar20;
                pbVar39[-6] = (byte)((ushort)(short)uVar20 >> 8);
                bVar12 = (byte)((ushort)*(undefined2 *)((int)param_1 + 0x196) >> 8);
                bVar11 = (byte)*(undefined2 *)((int)param_1 + 0x196);
              }
              else {
                uVar13 = (uVar20 & 0xff) << 8 | (uint)(*(ushort *)(pbVar39 + -2) >> 8);
                iVar26 = 0xffff - uVar13;
                uVar20 = uVar13 * *(ushort *)
                                   (*(int *)(uVar41 + ((int)(uint)pbVar39[-7] >> (uVar42 & 0xff)) *
                                                      4) + (uint)pbVar39[-8] * 2) +
                         iVar26 * (uint)(ushort)param_1[0x67] + 0x8000;
                uVar20 = uVar20 + (uVar20 >> 0x10);
                uVar33 = *(undefined2 *)
                          (*(int *)(uVar44 + ((int)(uVar20 * 0x100 >> 0x18) >> (uVar42 & 0xff)) * 4)
                          + (uVar20 >> 0x18) * 2);
                pbVar39[-7] = (byte)uVar33;
                pbVar39[-8] = (byte)((ushort)uVar33 >> 8);
                uVar20 = uVar13 * *(ushort *)
                                   (*(int *)(uVar41 + ((int)(uint)pbVar39[-5] >> (uVar42 & 0xff)) *
                                                      4) + (uint)pbVar39[-6] * 2) +
                         iVar26 * (uint)*(ushort *)((int)param_1 + 0x19e) + 0x8000;
                uVar20 = uVar20 + (uVar20 >> 0x10);
                uVar33 = *(undefined2 *)
                          (*(int *)(uVar44 + ((int)(uVar20 * 0x100 >> 0x18) >> (uVar42 & 0xff)) * 4)
                          + (uVar20 >> 0x18) * 2);
                pbVar39[-5] = (byte)uVar33;
                pbVar39[-6] = (byte)((ushort)uVar33 >> 8);
                in_r12 = (uint *)(uint)*(ushort *)
                                        (*(int *)(uVar41 + ((int)(uint)pbVar39[-3] >>
                                                           (uVar42 & 0xff)) * 4) +
                                        (uint)pbVar39[-4] * 2);
                uVar20 = uVar13 * (int)in_r12 + iVar26 * (uint)(ushort)param_1[0x68] + 0x8000;
                uVar20 = uVar20 + (uVar20 >> 0x10);
                uVar33 = *(undefined2 *)
                          (*(int *)(uVar44 + ((int)(uVar20 * 0x100 >> 0x18) >> (uVar42 & 0xff)) * 4)
                          + (uVar20 >> 0x18) * 2);
                bVar12 = (byte)((ushort)uVar33 >> 8);
                bVar11 = (byte)uVar33;
              }
              puVar23 = (uint *)((int)puVar23 + 1);
              pbVar39[-4] = bVar12;
              pbVar39[-3] = bVar11;
              pbVar39 = pbVar39 + 8;
            } while (param_3 != puVar23);
          }
          else {
            in_r12 = (uint *)0x0;
            do {
              uVar20 = (uint)*(ushort *)(pbVar39 + -2);
              if (uVar20 == 0xffff) {
                uVar33 = *(undefined2 *)
                          (*(int *)(uVar45 + ((int)(uint)pbVar39[-7] >> (uVar42 & 0xff)) * 4) +
                          (uint)pbVar39[-8] * 2);
                pbVar39[-7] = (byte)uVar33;
                pbVar39[-8] = (byte)((ushort)uVar33 >> 8);
                uVar33 = *(undefined2 *)
                          (*(int *)(uVar45 + ((int)(uint)pbVar39[-5] >> (uVar42 & 0xff)) * 4) +
                          (uint)pbVar39[-6] * 2);
                pbVar39[-5] = (byte)uVar33;
                pbVar39[-6] = (byte)((ushort)uVar33 >> 8);
                uVar33 = *(undefined2 *)
                          (*(int *)(uVar45 + ((int)(uint)pbVar39[-3] >> (uVar42 & 0xff)) * 4) +
                          (uint)pbVar39[-4] * 2);
                bVar12 = (byte)((ushort)uVar33 >> 8);
                bVar11 = (byte)uVar33;
              }
              else if (uVar20 == 0) {
                uVar33 = *(undefined2 *)((int)param_1 + 0x192);
                pbVar39[-7] = (byte)uVar33;
                pbVar39[-8] = (byte)((ushort)uVar33 >> 8);
                uVar20 = param_1[0x65];
                pbVar39[-5] = (byte)(short)uVar20;
                pbVar39[-6] = (byte)((ushort)(short)uVar20 >> 8);
                bVar12 = (byte)((ushort)*(undefined2 *)((int)param_1 + 0x196) >> 8);
                bVar11 = (byte)*(undefined2 *)((int)param_1 + 0x196);
              }
              else {
                uVar43 = (uVar20 & 0xff) << 8 | (uint)(*(ushort *)(pbVar39 + -2) >> 8);
                iVar46 = 0xffff - uVar43;
                uVar20 = uVar43 * *(ushort *)
                                   (*(int *)(uVar41 + ((int)(uint)pbVar39[-7] >> (uVar42 & 0xff)) *
                                                      4) + (uint)pbVar39[-8] * 2) +
                         iVar46 * (uint)(ushort)param_1[0x67] + 0x8000;
                uVar4 = *(ushort *)((int)param_1 + 0x19e);
                iVar26 = uVar20 + (uVar20 >> 0x10);
                pbVar39[-7] = (byte)((uint)iVar26 >> 0x10);
                pbVar39[-8] = (byte)((uint)iVar26 >> 0x18);
                uVar13 = uVar43 * *(ushort *)
                                   (*(int *)(uVar41 + ((int)(uint)pbVar39[-5] >> (uVar42 & 0xff)) *
                                                      4) + (uint)pbVar39[-6] * 2) +
                         iVar46 * (uint)uVar4 + 0x8000;
                uVar20 = param_1[0x68];
                iVar26 = uVar13 + (uVar13 >> 0x10);
                pbVar39[-5] = (byte)((uint)iVar26 >> 0x10);
                pbVar39[-6] = (byte)((uint)iVar26 >> 0x18);
                uVar20 = uVar43 * *(ushort *)
                                   (*(int *)(uVar41 + ((int)(uint)pbVar39[-3] >> (uVar42 & 0xff)) *
                                                      4) + (uint)pbVar39[-4] * 2) +
                         iVar46 * (uint)(ushort)uVar20 + 0x8000;
                iVar26 = uVar20 + (uVar20 >> 0x10);
                bVar12 = (byte)((uint)iVar26 >> 0x18);
                bVar11 = (byte)((uint)iVar26 >> 0x10);
              }
              in_r12 = (uint *)((int)in_r12 + 1);
              pbVar39[-4] = bVar12;
              pbVar39[-3] = bVar11;
              pbVar39 = pbVar39 + 8;
            } while (param_3 != in_r12);
          }
          goto code_r0x0c3218da;
        }
      }
      if ((uVar13 & 0x602000) == 0x2000) {
code_r0x0c321f66:
        param_3 = param_1;
        if (((short)param_1[0x5d] == 0) &&
           (uVar20 = (uint)*(byte *)((int)param_1 + 0x17b), -1 < (int)(uVar20 << 0x1d)))
        goto LAB_0c3218f8;
      }
      goto FUN_0c321f78;
    }
    FUN_0c31f7d8(param_2,param_1[0x54] + 1);
    uVar13 = param_1[0x2a];
    param_3 = (uint *)(uVar13 << 0x18);
    if ((int)param_3 < 0) goto LAB_0c32159a;
LAB_0c321228:
    if ((uVar13 & 0x602000) != 0x2000) {
LAB_0c321234:
      if (-1 < (int)(uVar13 << 8)) goto joined_r0x0c32148e;
LAB_0c32145c:
      bVar11 = (byte)param_2[2];
      if (-1 < (int)((uint)bVar11 << 0x1d)) goto joined_r0x0c32148e;
      puVar16 = (undefined1 *)param_1[0x54];
      uVar47 = CONCAT44(puVar16,uVar13);
      param_3 = (uint *)*param_2;
      if (*(byte *)((int)param_2 + 9) == 8) {
        uVar20 = param_1[0x70];
        if (uVar20 == 0) goto LAB_0c32147e;
        if ((bVar11 & 2) == 0) {
          in_r12 = (uint *)0x2;
        }
        else {
          in_r12 = (uint *)0x4;
        }
        if (param_3 != (uint *)0x0) {
          pbVar39 = (byte *)0x0;
          do {
            param_3 = (uint *)((int)param_3 + -1);
            (puVar16 + (int)in_r12)[(int)pbVar39] =
                 *(undefined1 *)(uVar20 + (byte)(puVar16 + (int)in_r12)[(int)pbVar39]);
            pbVar39 = pbVar39 + (int)in_r12;
          } while (param_3 != (uint *)0x0);
          param_3 = (uint *)0x0;
          goto LAB_0c32237a;
        }
        goto joined_r0x0c32148e;
      }
      if ((*(byte *)((int)param_2 + 9) != 0x10) ||
         (in_r12 = (uint *)param_1[0x72], in_r12 == (uint *)0x0)) {
LAB_0c32147e:
        FUN_0c31b824(param_1,0x2cbf72b0);
        uVar13 = param_1[0x2a];
        goto joined_r0x0c32148e;
      }
      if ((bVar11 & 2) == 0) {
        iVar26 = 3;
        iVar46 = 4;
      }
      else {
        iVar26 = 7;
        iVar46 = 8;
      }
      uVar20 = param_1[0x6c];
      puVar24 = puVar16 + iVar26;
      if (param_3 != (uint *)0x0) {
        puVar16 = puVar24 + 1;
        do {
          param_3 = (uint *)((int)param_3 + -1);
          uVar33 = *(undefined2 *)
                    (in_r12[(int)(uint)(byte)puVar24[1] >> (uVar20 & 0xff)] +
                    (uint)(byte)puVar16[-1] * 2);
          puVar16[-1] = (char)((ushort)uVar33 >> 8);
          puVar24[1] = (char)uVar33;
          puVar16 = puVar16 + iVar46;
          puVar24 = puVar24 + iVar46;
        } while (param_3 != (uint *)0x0);
LAB_0c32237a:
        uVar13 = param_1[0x2a];
        goto joined_r0x0c32148e;
      }
      if ((int)(uVar13 << 5) < 0) goto LAB_0c3214a4;
      if ((int)(uVar13 << 0x15) < 0) goto LAB_0c3215f8;
joined_r0x0c3214f8:
      if ((int)(uVar13 << 0x19) < 0) {
        if (*(byte *)((int)param_2 + 9) == 8) {
          uVar13 = param_1[0x54];
          uVar20 = param_1[0x8c];
          uVar43 = param_1[0x8d];
          uVar41 = *param_2;
          goto LAB_0c3220e0;
        }
        goto LAB_0c321506;
      }
      goto joined_r0x0c32124e;
    }
LAB_0c3218f2:
    uVar20 = (uint)*(byte *)((int)param_1 + 0x17b);
LAB_0c3218f8:
    if (uVar20 == 3) goto FUN_0c321f78;
    bVar11 = *(byte *)((int)param_2 + 9);
    pbVar39 = (byte *)param_1[0x54];
    param_3 = (uint *)param_1[0x6e];
    uVar41 = param_1[0x6f];
    in_r12 = (uint *)*param_2;
    uVar20 = param_1[0x6c];
    if (bVar11 < 9) {
      if (param_3 == (uint *)0x0) goto FUN_0c321f78;
      pbVar21 = pbVar39 + 1;
      switch((byte)param_2[2]) {
      case 0:
        if (bVar11 == 2) {
          if (in_r12 == (uint *)0x0) goto FUN_0c321f78;
          puVar23 = (uint *)0x0;
          pbVar18 = pbVar21;
          do {
            uVar13 = (uint)*pbVar18;
            puVar23 = puVar23 + 1;
            uVar43 = uVar13 & 0xc0;
            *pbVar18 = *(byte *)((int)param_3 +
                                ((int)uVar43 >> 4 | uVar43 >> 2 | uVar43 | uVar43 >> 6)) & 0xc0 |
                       *(byte *)((int)param_3 +
                                ((uVar13 << 0x1a) >> 0x1e | (uVar13 & 0x30) >> 2 |
                                (uVar13 & 0x30) * 5)) >> 2 & 0x30 |
                       *(byte *)((int)param_3 + (uVar13 & 3) * 0x55) >> 6 |
                       *(byte *)((int)param_3 +
                                ((uVar13 << 0x1c) >> 0x1e | uVar13 & 0xc | (uVar13 & 0xc) * 0x14))
                       >> 4 & 0xc;
            pbVar18 = pbVar18 + 1;
          } while (puVar23 < in_r12);
          bVar11 = *(byte *)((int)param_2 + 9);
          if (bVar11 == 4) {
code_r0x0c323986:
            puVar23 = (uint *)0x0;
            do {
              bVar11 = *pbVar21;
              puVar23 = (uint *)((int)puVar23 + 2);
              *pbVar21 = *(byte *)((int)param_3 + (bVar11 & 0xf0 | (uint)(bVar11 >> 4))) & 0xf0 |
                         *(byte *)((int)param_3 + (bVar11 & 0xf) * 0x11) >> 4;
              pbVar21 = pbVar21 + 1;
            } while (puVar23 < in_r12);
          }
          else {
            if (bVar11 == 8) goto code_r0x0c3235b6;
            if (bVar11 == 0x10) goto code_r0x0c32284c;
          }
        }
        else if (bVar11 == 4) {
          if (in_r12 != (uint *)0x0) goto code_r0x0c323986;
        }
        else if ((bVar11 == 8) && (in_r12 != (uint *)0x0)) {
code_r0x0c3235b6:
          in_r12 = (uint *)((int)in_r12 + 1);
          do {
            pbVar18 = pbVar21 + 1;
            *pbVar21 = *(byte *)((int)param_3 + (uint)*pbVar21);
            pbVar21 = pbVar18;
          } while (pbVar39 + (int)in_r12 != pbVar18);
        }
        break;
      default:
        goto FUN_0c321f78;
      case 2:
        if (bVar11 != 8) goto FUN_0c32272c;
        if (in_r12 == (uint *)0x0) goto LAB_0c321234;
        in_r12 = (uint *)((int)in_r12 * 3);
        pbVar21 = pbVar39 + (int)in_r12;
        do {
          pbVar39[1] = *(byte *)((int)param_3 + (uint)pbVar39[1]);
          pbVar39[2] = *(byte *)((int)param_3 + (uint)pbVar39[2]);
          pbVar18 = pbVar39 + 3;
          pbVar39 = pbVar39 + 3;
          *pbVar39 = *(byte *)((int)param_3 + (uint)*pbVar18);
        } while (pbVar21 != pbVar39);
        break;
      case 4:
        if (bVar11 != 8) goto FUN_0c3226ee;
        if (in_r12 != (uint *)0x0) {
          puVar23 = (uint *)0x0;
          do {
            pbVar21[(int)puVar23 * 2] = *(byte *)((int)param_3 + (uint)pbVar21[(int)puVar23 * 2]);
            puVar23 = (uint *)((int)puVar23 + 1);
          } while (in_r12 != puVar23);
          break;
        }
code_r0x0c3239ea:
        if ((~uVar13 & 0x40080) != 0) goto LAB_0c321234;
        goto code_r0x0c321f94;
      case 6:
        if (bVar11 != 8) goto FUN_0c32266c;
        if (in_r12 == (uint *)0x0) goto code_r0x0c3239ea;
        puVar23 = (uint *)0x0;
        pbVar39 = pbVar39 + 5;
        do {
          puVar23 = (uint *)((int)puVar23 + 1);
          pbVar39[-4] = *(byte *)((int)param_3 + (uint)pbVar39[-4]);
          pbVar39[-3] = *(byte *)((int)param_3 + (uint)pbVar39[-3]);
          pbVar39[-2] = *(byte *)((int)param_3 + (uint)pbVar39[-2]);
          pbVar39 = pbVar39 + 4;
        } while (in_r12 != puVar23);
      }
code_r0x0c3226de:
      uVar13 = param_1[0x2a];
    }
    else if ((bVar11 == 0x10) && (uVar41 != 0)) {
      param_3 = (uint *)(uint)(byte)param_2[2];
      switch(param_3) {
      case (uint *)0x0:
        if (in_r12 != (uint *)0x0) {
code_r0x0c32284c:
          puVar23 = (uint *)0x0;
          pbVar39 = pbVar39 + 3;
          do {
            puVar23 = (uint *)((int)puVar23 + 1);
            uVar4 = *(ushort *)
                     (*(int *)(uVar41 + ((int)(uint)pbVar39[-1] >> (uVar20 & 0xff)) * 4) +
                     (uint)pbVar39[-2] * 2);
            pbVar39[-1] = (byte)uVar4;
            param_3 = (uint *)(uint)(uVar4 >> 8);
            pbVar39[-2] = (byte)(uVar4 >> 8);
            pbVar39 = pbVar39 + 2;
          } while (in_r12 != puVar23);
        }
        break;
      default:
        goto FUN_0c321f78;
      case (uint *)0x2:
FUN_0c32272c:
        if (in_r12 == (uint *)0x0) goto LAB_0c321234;
        puVar23 = (uint *)0x0;
        pbVar39 = pbVar39 + 7;
        do {
          puVar23 = (uint *)((int)puVar23 + 1);
          uVar33 = *(undefined2 *)
                    (*(int *)(uVar41 + ((int)(uint)pbVar39[-5] >> (uVar20 & 0xff)) * 4) +
                    (uint)pbVar39[-6] * 2);
          pbVar39[-5] = (byte)uVar33;
          pbVar39[-6] = (byte)((ushort)uVar33 >> 8);
          uVar33 = *(undefined2 *)
                    (*(int *)(uVar41 + ((int)(uint)pbVar39[-3] >> (uVar20 & 0xff)) * 4) +
                    (uint)pbVar39[-4] * 2);
          pbVar39[-3] = (byte)uVar33;
          pbVar39[-4] = (byte)((ushort)uVar33 >> 8);
          uVar4 = *(ushort *)
                   (*(int *)(uVar41 + ((int)(uint)pbVar39[-1] >> (uVar20 & 0xff)) * 4) +
                   (uint)pbVar39[-2] * 2);
          pbVar39[-1] = (byte)uVar4;
          param_3 = (uint *)(uint)(uVar4 >> 8);
          pbVar39[-2] = (byte)(uVar4 >> 8);
          pbVar39 = pbVar39 + 6;
        } while (in_r12 != puVar23);
        break;
      case (uint *)0x4:
FUN_0c3226ee:
        if (in_r12 == (uint *)0x0) goto code_r0x0c3239ea;
        puVar23 = (uint *)0x0;
        pbVar39 = pbVar39 + 5;
        do {
          puVar23 = (uint *)((int)puVar23 + 1);
          uVar4 = *(ushort *)
                   (*(int *)(uVar41 + ((int)(uint)pbVar39[-3] >> (uVar20 & 0xff)) * 4) +
                   (uint)pbVar39[-4] * 2);
          pbVar39[-3] = (byte)uVar4;
          param_3 = (uint *)(uint)(uVar4 >> 8);
          pbVar39[-4] = (byte)(uVar4 >> 8);
          pbVar39 = pbVar39 + 4;
        } while (in_r12 != puVar23);
        break;
      case (uint *)0x6:
FUN_0c32266c:
        if (in_r12 == (uint *)0x0) goto code_r0x0c3239ea;
        puVar23 = (uint *)0x0;
        pbVar39 = pbVar39 + 9;
        do {
          puVar23 = (uint *)((int)puVar23 + 1);
          uVar33 = *(undefined2 *)
                    (*(int *)(uVar41 + ((int)(uint)pbVar39[-7] >> (uVar20 & 0xff)) * 4) +
                    (uint)pbVar39[-8] * 2);
          pbVar39[-7] = (byte)uVar33;
          pbVar39[-8] = (byte)((ushort)uVar33 >> 8);
          uVar33 = *(undefined2 *)
                    (*(int *)(uVar41 + ((int)(uint)pbVar39[-5] >> (uVar20 & 0xff)) * 4) +
                    (uint)pbVar39[-6] * 2);
          pbVar39[-5] = (byte)uVar33;
          pbVar39[-6] = (byte)((ushort)uVar33 >> 8);
          uVar4 = *(ushort *)
                   (*(int *)(uVar41 + ((int)(uint)pbVar39[-3] >> (uVar20 & 0xff)) * 4) +
                   (uint)pbVar39[-4] * 2);
          pbVar39[-3] = (byte)uVar4;
          param_3 = (uint *)(uint)(uVar4 >> 8);
          pbVar39[-4] = (byte)(uVar4 >> 8);
          pbVar39 = pbVar39 + 8;
        } while (in_r12 != puVar23);
      }
      goto code_r0x0c3226de;
    }
FUN_0c321f78:
    if (((~uVar13 & 0x40080) != 0) || ((param_2[2] & 0xfd) != 4)) goto LAB_0c321234;
    pbVar39 = (byte *)param_1[0x54];
code_r0x0c321f94:
    param_3 = (uint *)0x0;
    FUN_0c3287d8(param_2,pbVar39 + 1);
    uVar13 = param_1[0x2a];
    if ((int)(uVar13 << 8) < 0) goto LAB_0c32145c;
joined_r0x0c32148e:
    if ((int)(uVar13 << 5) < 0) {
      if (*(byte *)((int)param_2 + 9) == 0x10) {
        uVar47 = CONCAT44(param_1[0x54],uVar13);
LAB_0c3214a4:
        pcVar15 = (char *)((ulonglong)uVar47 >> 0x20);
        uVar13 = (uint)uVar47;
        pcVar34 = pcVar15 + 1;
        uVar20 = param_2[1];
        if (pcVar34 < pcVar34 + uVar20) {
          in_r12 = (uint *)(2 - (int)pcVar34);
          do {
            bVar11 = *(byte *)((int)in_r12 + (int)pcVar15 * 2);
            iVar26 = (int)pcVar15 * 2;
            pcVar15 = pcVar15 + 1;
            *pcVar15 = bVar11 + (char)((((uint)*(byte *)((3 - (int)pcVar34) + iVar26) - (uint)bVar11
                                        ) + 0x80) * 0xffff >> 0x18);
          } while (pcVar34 + (uVar20 - 1 >> 1) != pcVar15);
          uVar13 = param_1[0x2a];
        }
        param_3 = (uint *)(uint)*(byte *)((int)param_2 + 10);
        *(byte *)((int)param_2 + 9) = 8;
        *(byte *)((int)param_2 + 0xb) = *(byte *)((int)param_2 + 10) << 3;
        param_2[1] = (int)param_3 * *param_2;
      }
      goto joined_r0x0c3214f8;
    }
    param_3 = (uint *)(uVar13 << 0x15);
    if (-1 < (int)param_3) goto joined_r0x0c3214f8;
    param_3 = (uint *)(uint)*(byte *)((int)param_2 + 9);
    puVar16 = (undefined1 *)param_1[0x54];
    if (param_3 != (uint *)0x10) goto joined_r0x0c3214f8;
LAB_0c3215f8:
    puVar24 = puVar16 + 1;
    uVar20 = param_2[1];
    if (puVar24 < puVar24 + uVar20) {
      iVar26 = -2 - (int)puVar16;
      iVar46 = 1 - (int)puVar16;
      do {
        iVar14 = (int)puVar16 * 2;
        puVar16 = puVar16 + 1;
        *puVar16 = *(undefined1 *)(iVar46 + iVar14);
      } while (puVar16 != puVar24 + ((uint)(puVar24 + uVar20 + iVar26) >> 1));
      uVar13 = param_1[0x2a];
    }
    *(byte *)((int)param_2 + 9) = 8;
    *(byte *)((int)param_2 + 0xb) = *(byte *)((int)param_2 + 10) << 3;
    uVar41 = *param_2;
    param_2[1] = uVar41 * *(byte *)((int)param_2 + 10);
    if (-1 < (int)(uVar13 << 0x19)) {
      if (-1 < (int)(uVar13 << 0x16)) goto LAB_0c321252;
      goto LAB_0c321526;
    }
    uVar13 = param_1[0x54];
    uVar20 = param_1[0x8c];
    uVar43 = param_1[0x8d];
LAB_0c3220e0:
    param_3 = (uint *)(uVar13 + 1);
    bVar11 = (byte)param_2[2];
    if (bVar11 == 2) {
      if (uVar20 == 0) goto LAB_0c321506;
      if (uVar41 != 0) {
        iVar26 = uVar13 + 4;
        puVar23 = param_3;
        do {
          pbVar39 = (byte *)(iVar26 + -2);
          pbVar21 = (byte *)(iVar26 + -3);
          pbVar18 = (byte *)(iVar26 + -1);
          iVar26 = iVar26 + 3;
          puVar25 = (uint *)((int)puVar23 + 1);
          *(byte *)puVar23 =
               *(byte *)(uVar20 + (((int)(uint)*pbVar39 >> 3) << 5 |
                                   ((int)(uint)*pbVar21 >> 3) << 10 | (uint)(*pbVar18 >> 3)));
          puVar23 = puVar25;
        } while (puVar25 != (uint *)((int)param_3 + uVar41));
        goto LAB_0c3222e2;
      }
LAB_0c3234ea:
      param_3 = (uint *)0x3;
      pbVar21 = (byte *)0x801;
      param_2[1] = uVar41;
      *(byte *)(param_2 + 2) = 3;
      ((byte *)((int)param_2 + 10))[0] = 1;
      ((byte *)((int)param_2 + 10))[1] = 8;
    }
    else {
      if (bVar11 == 6) {
        if (uVar20 == 0) goto LAB_0c321506;
        if (uVar41 == 0) goto LAB_0c3234ea;
        iVar26 = uVar13 + 5;
        puVar23 = param_3;
        do {
          pbVar39 = (byte *)(iVar26 + -3);
          pbVar21 = (byte *)(iVar26 + -4);
          pbVar18 = (byte *)(iVar26 + -2);
          iVar26 = iVar26 + 4;
          puVar25 = (uint *)((int)puVar23 + 1);
          *(byte *)puVar23 =
               *(byte *)(uVar20 + (((int)(uint)*pbVar39 >> 3) << 5 |
                                   ((int)(uint)*pbVar21 >> 3) << 10 | (uint)(*pbVar18 >> 3)));
          puVar23 = puVar25;
        } while ((uint *)((int)param_3 + uVar41) != puVar25);
LAB_0c3222e2:
        bVar11 = *(byte *)((int)param_2 + 9);
        *(byte *)(param_2 + 2) = 3;
        *(byte *)((int)param_2 + 0xb) = bVar11;
        *(byte *)((int)param_2 + 10) = 1;
        if (bVar11 < 8) {
          pbVar21 = (byte *)(uVar41 * bVar11 + 7 >> 3);
        }
        else {
          pbVar21 = (byte *)(uVar41 * (bVar11 >> 3));
        }
        param_2[1] = (uint)pbVar21;
        param_3 = param_2;
      }
      else {
        if (((bVar11 == 3) && (uVar43 != 0)) && (uVar41 != 0)) {
          puVar25 = (uint *)(uVar41 + (int)param_3);
          puVar23 = param_3;
          do {
            param_3 = (uint *)((int)puVar23 + 1);
            *(byte *)puVar23 = *(byte *)(uVar43 + (byte)*puVar23);
            puVar23 = param_3;
          } while (param_3 != puVar25);
        }
LAB_0c321506:
        pbVar21 = (byte *)param_2[1];
      }
      if (pbVar21 != (byte *)0x0) break;
    }
    FUN_0c31bab8(param_1,0x2cbf72d8);
    uVar20 = extraout_r1_00;
LAB_0c323500:
    pbVar39 = (byte *)((int)param_3 * 3);
    if (param_3 != (uint *)0x0) {
      pbVar18 = pbVar21 + 1;
      pbVar27 = pbVar39 + (uVar20 - 3);
      do {
        pbVar18 = pbVar18 + -1;
        pbVar27[3] = *(byte *)((int)in_r12 + (uint)*pbVar18 * 3 + 2);
        pbVar27[2] = *(byte *)((int)in_r12 + (uint)*pbVar18 * 3 + 1);
        pbVar27[1] = *(byte *)((int)in_r12 + (uint)*pbVar18 * 3);
        pbVar27 = pbVar27 + -3;
      } while (pbVar18 != pbVar21 + (1 - (int)param_3));
    }
    uVar13 = param_1[0x2a];
    param_2[1] = (uint)pbVar39;
    param_2[2] = 0x18030802;
  } while( true );
  uVar13 = param_1[0x2a];
joined_r0x0c32124e:
  if (((int)(uVar13 << 0x16) < 0) && (*(byte *)((int)param_2 + 9) == 8)) {
LAB_0c321526:
    if ((byte)param_2[2] != 3) {
      uVar20 = param_2[1];
      puVar29 = (undefined2 *)(param_1[0x54] + uVar20 + 1);
      puVar22 = (undefined2 *)((int)puVar29 + uVar20);
      if (puVar29 < puVar22) {
        do {
          puVar29 = (undefined2 *)((int)puVar29 - 1);
          puVar22 = puVar22 + -1;
          *puVar22 = CONCAT11(*(undefined1 *)puVar29,*(undefined1 *)puVar29);
        } while (puVar29 < puVar22);
        uVar20 = param_2[1];
        uVar13 = param_1[0x2a];
      }
      param_2[1] = uVar20 << 1;
      *(byte *)((int)param_2 + 0xb) = *(byte *)((int)param_2 + 10) << 4;
      *(byte *)((int)param_2 + 9) = 0x10;
    }
  }
LAB_0c321252:
  if (((int)(uVar13 << 0x11) < 0) && ((int)(param_1[0x28] << 0x14) < 0)) {
    FUN_0c31f7d8(param_2,param_1[0x54] + 1);
    uVar13 = param_1[0x2a];
    if ((int)(uVar13 << 0x1a) < 0) goto LAB_0c321314;
LAB_0c32125a:
    if ((int)(uVar13 << 0xc) < 0) goto LAB_0c32132a;
joined_r0x0c32138c:
    if (-1 < (int)(uVar13 << 0x1c)) goto LAB_0c321264;
    bVar11 = (byte)param_2[2];
    uVar20 = param_1[0x54];
    puVar36 = (ushort *)(uVar20 + 1);
    if (bVar11 == 3) {
      if ((int)(uVar13 << 0x1d) < 0) {
        uVar43 = (uint)*(byte *)((int)param_2 + 9);
        goto LAB_0c321820;
      }
      goto LAB_0c32164c;
    }
    uVar43 = (uint)*(byte *)((int)param_2 + 9);
    if ((bVar11 & 2) == 0) goto LAB_0c3213b6;
LAB_0c321a5a:
    iVar46 = 4;
    auStack_38[1] = uVar43 - *(byte *)((int)param_1 + 0x1d6);
    auStack_38[2] = uVar43 - *(byte *)((int)param_1 + 0x1d7);
    iVar26 = 3;
    iVar14 = 3;
    auStack_38[0] = uVar43 - *(byte *)((int)param_1 + 0x1d5);
    if ((bVar11 & 4) != 0) goto LAB_0c321a8a;
LAB_0c3213d2:
    if ((0 < (int)auStack_38[0]) && ((int)auStack_38[0] < (int)uVar43)) {
      if (iVar26 != 1) {
        iVar46 = 3;
LAB_0c3213e6:
        if (0 < (int)auStack_38[1]) {
          bVar10 = true;
          goto LAB_0c3213f0;
        }
        auStack_38[1] = 0;
        if (iVar46 != 2) {
          bVar10 = true;
          goto LAB_0c321ac2;
        }
LAB_0c323124:
        iVar26 = 2;
      }
      goto LAB_0c321426;
    }
    auStack_38[0] = 0;
    if (iVar26 != 1) {
      iVar46 = 3;
LAB_0c321ab0:
      auStack_38[0] = 0;
      bVar10 = false;
      if ((int)auStack_38[1] < 1) {
        auStack_38[1] = 0;
        if (iVar46 != 2) goto LAB_0c321ac2;
        goto LAB_0c321aee;
      }
LAB_0c3213f0:
      if ((int)auStack_38[1] < (int)uVar43) {
        if (iVar46 == 2) goto LAB_0c323124;
        if (0 < (int)auStack_38[2]) {
          bVar10 = true;
          goto LAB_0c321408;
        }
        auStack_38[2] = 0;
        if (iVar46 != 4) goto LAB_0c323180;
        bVar10 = true;
        goto LAB_0c321ad6;
      }
      auStack_38[1] = 0;
      if (iVar46 != 2) goto LAB_0c321ac2;
      iVar26 = 2;
      goto LAB_0c321ae8;
    }
LAB_0c321aee:
    uVar13 = param_1[0x2a];
    if ((int)(uVar13 << 0x1d) < 0) {
      puVar36 = (ushort *)(uVar20 + 1);
      goto LAB_0c321820;
    }
  }
  else {
    if (-1 < (int)(uVar13 << 0x1a)) goto LAB_0c32125a;
LAB_0c321314:
    FUN_0c3286a4(param_2,param_1[0x54] + 1);
    uVar13 = param_1[0x2a];
    if (-1 < (int)(uVar13 << 0xc)) goto joined_r0x0c32138c;
LAB_0c32132a:
    uVar20 = param_1[0x54];
    uVar41 = *param_2;
    puVar36 = (ushort *)(uVar20 + 1);
    if ((byte)param_2[2] == 6) {
      uVar43 = (uint)*(byte *)((int)param_2 + 9);
      pbVar39 = (byte *)(param_2[1] + (int)puVar36);
      if (uVar43 == 8) {
        if (uVar41 != 0) {
          uVar20 = 0;
          do {
            uVar20 = uVar20 + 1;
            pbVar39[-1] = ~pbVar39[-1];
            pbVar39 = pbVar39 + -4;
          } while (uVar41 != uVar20);
          goto LAB_0c321384;
        }
      }
      else if (uVar41 != 0) {
        uVar20 = 0;
        do {
          uVar20 = uVar20 + 1;
          pbVar39[-2] = ~pbVar39[-2];
          pbVar39[-1] = ~pbVar39[-1];
          pbVar39 = pbVar39 + -8;
        } while (uVar41 != uVar20);
        goto LAB_0c321384;
      }
      bVar11 = 6;
      if ((int)(uVar13 << 0x1c) < 0) goto LAB_0c321a5a;
      goto LAB_0c321264;
    }
    if ((byte)param_2[2] != 4) goto joined_r0x0c32138c;
    uVar43 = (uint)*(byte *)((int)param_2 + 9);
    pbVar39 = (byte *)((int)puVar36 + param_2[1]);
    if (uVar43 == 8) {
      if (uVar41 == 0) goto LAB_0c32312a;
      uVar20 = 0;
      do {
        uVar20 = uVar20 + 1;
        pbVar39[-1] = ~pbVar39[-1];
        pbVar39 = pbVar39 + -2;
      } while (uVar41 != uVar20);
LAB_0c321384:
      uVar13 = param_1[0x2a];
      goto joined_r0x0c32138c;
    }
    if (uVar41 != 0) {
      uVar20 = 0;
      do {
        uVar20 = uVar20 + 1;
        pbVar39[-2] = ~pbVar39[-2];
        pbVar39[-1] = ~pbVar39[-1];
        pbVar39 = pbVar39 + -4;
      } while (uVar41 != uVar20);
      goto LAB_0c321384;
    }
LAB_0c32312a:
    if (-1 < (int)(uVar13 << 0x1c)) goto LAB_0c321264;
    bVar11 = 4;
LAB_0c3213b6:
    iVar46 = 2;
    auStack_38[0] = uVar43 - (byte)param_1[0x76];
    iVar14 = 1;
    iVar26 = iVar14;
    if ((bVar11 & 4) == 0) goto LAB_0c3213d2;
LAB_0c321a8a:
    auStack_38[iVar14] = uVar43 - *(byte *)((int)param_1 + 0x1d9);
    if (0 < (int)auStack_38[0]) {
      if ((int)auStack_38[0] < (int)uVar43) goto LAB_0c3213e6;
      auStack_38[0] = 0;
      goto LAB_0c321ab0;
    }
    bVar10 = false;
    auStack_38[0] = 0;
    if (0 < (int)auStack_38[1]) goto LAB_0c3213f0;
    auStack_38[1] = 0;
    if (iVar46 == 2) goto LAB_0c321aee;
    iVar46 = 4;
LAB_0c321ac2:
    auStack_38[1] = 0;
    if ((int)auStack_38[2] < 1) {
LAB_0c321aca:
      auStack_38[2] = 0;
      if (iVar46 == 4) {
LAB_0c321ad6:
        auStack_38[2] = 0;
        if ((0 < (int)auStack_38[3]) && ((int)auStack_38[3] < (int)uVar43)) goto LAB_0c321424;
        auStack_38[3] = 0;
        iVar26 = 4;
      }
      else {
        iVar26 = 3;
      }
LAB_0c321ae8:
      if (!bVar10) goto LAB_0c321aee;
    }
    else {
LAB_0c321408:
      if ((int)uVar43 <= (int)auStack_38[2]) goto LAB_0c321aca;
      if (iVar46 != 4) {
LAB_0c323180:
        iVar26 = 3;
        goto LAB_0c321426;
      }
      if (((int)auStack_38[3] < 1) || ((int)uVar43 <= (int)auStack_38[3])) {
        auStack_38[3] = 0;
      }
LAB_0c321424:
      iVar26 = 4;
    }
LAB_0c321426:
    switch(uVar43) {
    case 2:
      uVar20 = param_2[1];
      puVar19 = puVar36;
      if (puVar36 < (ushort *)(uVar20 + (int)puVar36)) {
        do {
          puVar38 = (ushort *)((int)puVar19 + 1);
          *(byte *)puVar19 = (byte)*puVar19 >> 1 & 0x55;
          puVar19 = puVar38;
        } while ((ushort *)(uVar20 + (int)puVar36) != puVar38);
      }
      break;
    case 4:
      uVar20 = param_2[1];
      iVar26 = 0xf >> (auStack_38[0] & 0xff);
      puVar19 = puVar36;
      if (puVar36 < (ushort *)(uVar20 + (int)puVar36)) {
        do {
          puVar38 = (ushort *)((int)puVar19 + 1);
          *(byte *)puVar19 =
               (byte)((int)(uint)(byte)*puVar19 >> (auStack_38[0] & 0xff)) &
               (char)iVar26 + (char)(iVar26 << 4);
          puVar19 = puVar38;
        } while ((ushort *)(uVar20 + (int)puVar36) != puVar38);
      }
      break;
    case 8:
      uVar20 = param_2[1];
      if (puVar36 < (ushort *)((int)puVar36 + uVar20)) {
        iVar46 = 0;
        pbVar39 = (byte *)((int)puVar36 + -1);
        do {
          puVar23 = auStack_38 + iVar46;
          pbVar39 = pbVar39 + 1;
          iVar46 = iVar46 + 1;
          if (iVar26 <= iVar46) {
            iVar46 = 0;
          }
          *pbVar39 = (byte)((int)(uint)*pbVar39 >> (*puVar23 & 0xff));
        } while ((byte *)((int)((int)puVar36 + uVar20) + -1) != pbVar39);
      }
      break;
    case 0x10:
      uVar20 = param_2[1];
      if (puVar36 < (ushort *)((int)puVar36 + uVar20)) {
        iVar46 = 0;
        puVar19 = puVar36;
        do {
          iVar14 = (int)((*puVar19 & 0xff) << 8 | (uint)(*puVar19 >> 8)) >>
                   (auStack_38[iVar46] & 0xff);
          puVar38 = puVar19 + 1;
          *(byte *)puVar19 = (byte)((uint)iVar14 >> 8);
          iVar46 = iVar46 + 1;
          if (iVar26 <= iVar46) {
            iVar46 = 0;
          }
          *(byte *)((int)puVar19 + 1) = (byte)iVar14;
          puVar19 = puVar38;
        } while (puVar38 < (ushort *)((int)puVar36 + uVar20));
      }
    }
    uVar13 = param_1[0x2a];
LAB_0c321264:
    if ((int)(uVar13 << 0x1d) < 0) {
      uVar20 = param_1[0x54];
      uVar43 = (uint)*(byte *)((int)param_2 + 9);
      puVar36 = (ushort *)(uVar20 + 1);
LAB_0c321820:
      if (uVar43 < 8) {
        uVar13 = *param_2;
        if (uVar43 == 2) {
          pbVar39 = (byte *)((int)puVar36 + (uVar13 - 1 >> 2));
          uVar41 = (-4 - uVar13) * 2 & 6;
          if (uVar13 != 0) {
            pbVar21 = (byte *)(uVar20 + uVar13 + 1);
            do {
              pbVar21 = pbVar21 + -1;
              *pbVar21 = (byte)((int)(uint)*pbVar39 >> (uVar41 & 0xff)) & 3;
              if (uVar41 == 6) {
                uVar41 = 0;
                pbVar39 = pbVar39 + -1;
              }
              else {
                uVar41 = uVar41 + 2;
              }
            } while ((byte *)((1 - uVar13) + uVar20 + uVar13) != pbVar21);
          }
        }
        else if (uVar43 == 4) {
          pbVar39 = (byte *)((int)puVar36 + (uVar13 - 1 >> 1));
          iVar26 = (uVar13 & 1) << 2;
          if (uVar13 != 0) {
            pbVar21 = (byte *)(uVar20 + uVar13 + 1);
            do {
              pbVar21 = pbVar21 + -1;
              *pbVar21 = (byte)((int)(uint)*pbVar39 >> iVar26) & 0xf;
              if (iVar26 == 0) {
                iVar26 = 4;
              }
              else {
                iVar26 = 0;
                pbVar39 = pbVar39 + -1;
              }
            } while (pbVar21 != (byte *)((1 - uVar13) + uVar20 + uVar13));
          }
        }
        else if (uVar43 == 1) {
          pbVar39 = (byte *)((int)puVar36 + (uVar13 - 1 >> 3));
          uVar41 = -uVar13 & 7;
          if (uVar13 != 0) {
            pbVar21 = (byte *)(uVar20 + uVar13 + 1);
            do {
              pbVar21 = pbVar21 + -1;
              *pbVar21 = (byte)((int)(uint)*pbVar39 >> (uVar41 & 0xff)) & 1;
              if (uVar41 == 7) {
                uVar41 = 0;
                pbVar39 = pbVar39 + -1;
              }
              else {
                uVar41 = uVar41 + 1;
              }
            } while (pbVar21 != (byte *)((1 - uVar13) + uVar20 + uVar13));
          }
        }
        *(byte *)((int)param_2 + 9) = 8;
        *(byte *)((int)param_2 + 0xb) = *(byte *)((int)param_2 + 10) << 3;
        param_2[1] = *(byte *)((int)param_2 + 10) * uVar13;
      }
    }
    if ((byte)param_2[2] == 3) {
LAB_0c32164c:
      if ((int)param_1[0x5c] < 0) {
        uVar13 = param_1[0x2a];
      }
      else {
        FUN_0c328a34(param_1,param_2);
        uVar13 = param_1[0x2a];
      }
    }
    else {
      uVar13 = param_1[0x2a];
    }
  }
  if ((int)(uVar13 << 0x1f) < 0) {
    FUN_0c3289a8(param_1,param_2,param_1[0x54] + 1);
    uVar13 = param_1[0x2a];
  }
  if ((int)(uVar13 << 0xf) < 0) {
    FUN_0c328790(param_2,param_1[0x54] + 1);
    uVar13 = param_1[0x2a];
  }
  if ((int)(uVar13 << 0x10) < 0) {
    uVar43 = param_1[0x54];
    uVar41 = param_1[0x29];
    uVar20 = *param_2;
    puVar16 = (undefined1 *)(uVar43 + 1);
    uVar6 = (undefined1)*(undefined2 *)((int)param_1 + 0x186);
    uVar32 = (undefined1)((ushort)*(undefined2 *)((int)param_1 + 0x186) >> 8);
    if ((byte)param_2[2] == 0) {
      if (*(byte *)((int)param_2 + 9) == 8) {
        puVar24 = puVar16 + uVar20;
        puVar37 = puVar16 + uVar20 * 2;
        if ((uVar41 & 0x80) == 0) {
          if (uVar20 != 0) {
            do {
              puVar24 = puVar24 + -1;
              puVar37[-1] = *puVar24;
              puVar37 = puVar37 + -2;
              *puVar37 = uVar6;
            } while (puVar16 != puVar24);
            uVar13 = param_1[0x2a];
          }
          param_2[1] = uVar20 << 1;
          ((byte *)((int)param_2 + 10))[0] = 2;
          ((byte *)((int)param_2 + 10))[1] = 0x10;
        }
        else {
          if (1 < uVar20) {
            puVar16 = puVar37;
            do {
              puVar16[-1] = uVar6;
              puVar24 = puVar24 + -1;
              puVar16 = puVar16 + -2;
              *puVar16 = *puVar24;
            } while (puVar24 != (undefined1 *)(uVar43 + 2));
            puVar37 = puVar37 + uVar20 * -2 + 2;
          }
          uVar33 = 0x1002;
          puVar37[-1] = uVar6;
          uVar20 = uVar20 << 1;
LAB_0c322166:
          param_2[1] = uVar20;
          uVar13 = param_1[0x2a];
          *(undefined2 *)((int)param_2 + 10) = uVar33;
        }
      }
      else {
        if (*(byte *)((int)param_2 + 9) != 0x10) goto LAB_0c321294;
        puVar24 = puVar16 + uVar20 * 2;
        puVar16 = puVar16 + uVar20 * 4;
        if ((uVar41 & 0x80) == 0) {
          if (uVar20 != 0) {
            uVar13 = 0;
            do {
              uVar13 = uVar13 + 1;
              puVar16[-1] = puVar24[-1];
              puVar24 = puVar24 + -2;
              puVar16[-2] = *puVar24;
              puVar16[-3] = uVar6;
              puVar16 = puVar16 + -4;
              *puVar16 = uVar32;
            } while (uVar20 != uVar13);
            uVar13 = param_1[0x2a];
          }
          param_2[1] = uVar20 << 2;
          ((byte *)((int)param_2 + 10))[0] = 2;
          ((byte *)((int)param_2 + 10))[1] = 0x20;
        }
        else {
          if (1 < uVar20) {
            uVar13 = 1;
            puVar37 = puVar16;
            do {
              puVar37[-1] = uVar6;
              puVar37[-2] = uVar32;
              uVar13 = uVar13 + 1;
              puVar37[-3] = puVar24[-1];
              puVar24 = puVar24 + -2;
              puVar37 = puVar37 + -4;
              *puVar37 = *puVar24;
            } while (uVar20 != uVar13);
            puVar16 = puVar16 + uVar20 * -4 + 4;
          }
          uVar33 = 0x2002;
          puVar16[-1] = uVar6;
          puVar16[-2] = uVar32;
          uVar20 = uVar20 << 2;
LAB_0c321720:
          param_2[1] = uVar20;
          uVar13 = param_1[0x2a];
          *(undefined2 *)((int)param_2 + 10) = uVar33;
        }
      }
    }
    else if ((byte)param_2[2] == 2) {
      if (*(byte *)((int)param_2 + 9) == 8) {
        puVar16 = puVar16 + uVar20 * 3;
        puVar24 = puVar16 + uVar20;
        if ((uVar41 & 0x80) != 0) {
          if (1 < uVar20) {
            puVar17 = puVar16 + uVar20 * -3 + 3;
            puVar37 = puVar24;
            do {
              puVar37[-1] = uVar6;
              puVar37[-2] = puVar16[-1];
              puVar37[-3] = puVar16[-2];
              puVar16 = puVar16 + -3;
              puVar37 = puVar37 + -4;
              *puVar37 = *puVar16;
            } while (puVar16 != puVar17);
            puVar24 = puVar24 + uVar20 * -4 + 4;
          }
          puVar24[-1] = uVar6;
          uVar33 = 0x2004;
          uVar20 = uVar20 << 2;
          goto LAB_0c322166;
        }
        if (uVar20 != 0) {
          puVar37 = puVar16 + uVar20 * -3;
          do {
            puVar24[-1] = puVar16[-1];
            puVar24[-2] = puVar16[-2];
            puVar16 = puVar16 + -3;
            puVar24[-3] = *puVar16;
            puVar24 = puVar24 + -4;
            *puVar24 = uVar6;
          } while (puVar37 != puVar16);
          uVar13 = param_1[0x2a];
        }
        param_2[1] = uVar20 << 2;
        ((byte *)((int)param_2 + 10))[0] = 4;
        ((byte *)((int)param_2 + 10))[1] = 0x20;
      }
      else {
        if (*(byte *)((int)param_2 + 9) != 0x10) goto LAB_0c321294;
        puVar16 = puVar16 + uVar20 * 6;
        puVar24 = puVar16 + uVar20 * 2;
        if ((uVar41 & 0x80) != 0) {
          if (1 < uVar20) {
            uVar13 = 1;
            puVar37 = puVar24;
            do {
              puVar37[-1] = uVar6;
              puVar37[-2] = uVar32;
              uVar13 = uVar13 + 1;
              puVar37[-3] = puVar16[-1];
              puVar37[-4] = puVar16[-2];
              puVar37[-5] = puVar16[-3];
              puVar37[-6] = puVar16[-4];
              puVar37[-7] = puVar16[-5];
              puVar16 = puVar16 + -6;
              puVar37 = puVar37 + -8;
              *puVar37 = *puVar16;
            } while (uVar20 != uVar13);
            puVar24 = puVar24 + uVar20 * -8 + 8;
          }
          puVar24[-1] = uVar6;
          puVar24[-2] = uVar32;
          uVar33 = 0x4004;
          uVar20 = uVar20 << 3;
          goto LAB_0c321720;
        }
        if (uVar20 != 0) {
          uVar13 = 0;
          do {
            uVar13 = uVar13 + 1;
            puVar24[-1] = puVar16[-1];
            puVar24[-2] = puVar16[-2];
            puVar24[-3] = puVar16[-3];
            puVar24[-4] = puVar16[-4];
            puVar24[-5] = puVar16[-5];
            puVar16 = puVar16 + -6;
            uVar2 = *puVar16;
            puVar24[-7] = uVar6;
            puVar24[-6] = uVar2;
            puVar24 = puVar24 + -8;
            *puVar24 = uVar32;
          } while (uVar20 != uVar13);
          uVar13 = param_1[0x2a];
        }
        param_2[1] = uVar20 << 3;
        ((byte *)((int)param_2 + 10))[0] = 4;
        ((byte *)((int)param_2 + 10))[1] = 0x40;
      }
    }
  }
  if ((int)(uVar13 << 0xe) < 0) {
    uVar20 = *param_2;
    if ((byte)param_2[2] == 6) {
      puVar35 = (undefined4 *)(param_1[0x54] + 1 + param_2[1]);
      if (*(byte *)((int)param_2 + 9) == 8) {
        if (uVar20 == 0) goto LAB_0c321294;
        uVar13 = 0;
        do {
          puVar16 = (undefined1 *)((int)puVar35 + -1);
          puVar24 = (undefined1 *)((int)puVar35 + -3);
          puVar37 = (undefined1 *)((int)puVar35 + -2);
          puVar35 = puVar35 + -1;
          uVar13 = uVar13 + 1;
          *puVar35 = CONCAT13(*puVar37,CONCAT12(*puVar24,CONCAT11(*(undefined1 *)puVar35,*puVar16)))
          ;
        } while (uVar20 != uVar13);
      }
      else {
        if (uVar20 == 0) goto LAB_0c321294;
        uVar13 = 0;
        do {
          uVar13 = uVar13 + 1;
          puVar1 = puVar35 + -2;
          *puVar1 = CONCAT13(*(undefined1 *)((int)puVar35 + -7),
                             CONCAT12(*(undefined1 *)puVar1,*(undefined2 *)((int)puVar35 + -2)));
          puVar35[-1] = *(undefined4 *)((int)puVar35 + -6);
          puVar35 = puVar1;
        } while (uVar20 != uVar13);
      }
    }
    else {
      if ((byte)param_2[2] != 4) goto LAB_0c321294;
      puVar35 = (undefined4 *)(param_1[0x54] + 1 + param_2[1]);
      if (*(byte *)((int)param_2 + 9) == 8) {
        if (uVar20 == 0) goto LAB_0c321294;
        uVar13 = 0;
        do {
          uVar32 = *(undefined1 *)((int)puVar35 + -1);
          uVar13 = uVar13 + 1;
          *(undefined1 *)((int)puVar35 + -1) = *(undefined1 *)((int)puVar35 + -2);
          puVar35 = (undefined4 *)((int)puVar35 + -2);
          *(undefined1 *)puVar35 = uVar32;
        } while (uVar20 != uVar13);
      }
      else {
        if (uVar20 == 0) goto LAB_0c321294;
        uVar13 = 0;
        do {
          puVar29 = (undefined2 *)((int)puVar35 + -2);
          puVar16 = (undefined1 *)((int)puVar35 + -3);
          puVar35 = puVar35 + -1;
          uVar13 = uVar13 + 1;
          *puVar35 = CONCAT13(*puVar16,CONCAT12(*(undefined1 *)puVar35,*puVar29));
        } while (uVar20 != uVar13);
      }
    }
    uVar13 = param_1[0x2a];
  }
LAB_0c321294:
  if ((int)(uVar13 << 0x1b) < 0) {
LAB_0c321774:
    FUN_0c328754(param_2,param_1[0x54] + 1);
    uVar13 = param_1[0x2a];
  }
  if ((int)(uVar13 << 0xb) < 0) {
    if ((code *)param_1[0x24] != (code *)0x0) {
      (*(code *)param_1[0x24])(param_1,param_2,param_1[0x54] + 1);
    }
    bVar11 = (byte)param_1[0x27];
    if (bVar11 == 0) {
      bVar11 = *(byte *)((int)param_2 + 9);
    }
    else {
      *(byte *)((int)param_2 + 9) = bVar11;
    }
    bVar12 = *(byte *)((int)param_1 + 0x9d);
    if (bVar12 == 0) {
      bVar12 = *(byte *)((int)param_2 + 10);
    }
    else {
      *(byte *)((int)param_2 + 10) = bVar12;
    }
    bVar11 = bVar11 * bVar12;
    *(byte *)((int)param_2 + 0xb) = bVar11;
    if (bVar11 < 8) {
      uVar20 = *param_2 * (uint)bVar11 + 7 >> 3;
    }
    else {
      uVar20 = *param_2 * (uint)(bVar11 >> 3);
    }
    param_2[1] = uVar20;
  }
  return;
}


