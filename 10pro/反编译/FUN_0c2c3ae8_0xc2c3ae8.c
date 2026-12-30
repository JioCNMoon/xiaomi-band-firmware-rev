// FUN_0c2c3ae8 @ 0xc2c3ae8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c3850c0) overlaps instruction at (ram,0x0c3850be)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c2c3ae8(uint *param_1,uint *param_2,uint *param_3)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  short sVar3;
  ushort uVar4;
  undefined1 uVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  byte bVar9;
  uint *puVar10;
  int iVar11;
  char *pcVar12;
  undefined1 *puVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  undefined2 uVar16;
  uint uVar17;
  byte *pbVar18;
  undefined2 *puVar19;
  undefined1 *puVar20;
  uint *puVar21;
  int iVar22;
  uint extraout_r1;
  uint *puVar23;
  uint extraout_r1_00;
  undefined4 uVar24;
  uint *puVar25;
  undefined2 *puVar26;
  uint *puVar27;
  uint *puVar28;
  undefined1 uVar29;
  char *pcVar30;
  undefined4 *puVar31;
  ushort *puVar32;
  undefined1 *puVar33;
  ushort *puVar34;
  ushort *puVar35;
  uint uVar36;
  uint uVar37;
  uint *unaff_r5;
  undefined4 uVar38;
  uint unaff_r6;
  uint uVar39;
  undefined4 uVar40;
  uint uVar41;
  ushort *unaff_r9;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint *in_r12;
  int iVar46;
  byte *pbVar47;
  bool bVar48;
  float fVar49;
  undefined8 uVar50;
  longlong lVar51;
  byte bVar52;
  uint auStack_38 [5];
  
  uVar17 = param_1[0x54];
  if (uVar17 == 0) {
    FUN_0c2be4d4(param_1,0x2cb4fba4);
    uVar17 = extraout_r1_00;
LAB_0c2c63be:
    pbVar18 = (byte *)(uVar17 + (int)param_3);
LAB_0c2c5d8a:
    uVar39 = unaff_r6 & 0xff;
    puVar13 = (undefined1 *)(uVar17 + (int)param_3 * 2);
    if (param_3 == (uint *)0x0) {
LAB_0c2c58ba:
      uVar17 = 0x10;
      puVar10 = (uint *)param_1[0x2a];
      *(byte *)(param_2 + 2) = 4;
      ((byte *)((int)param_2 + 10))[0] = 2;
      ((byte *)((int)param_2 + 10))[1] = 0x10;
LAB_0c2c58ce:
      uVar17 = (int)param_3 * (uVar17 >> 3);
    }
    else {
      iVar22 = 1 - (int)param_3;
LAB_0c2c452a:
      pbVar14 = pbVar18 + 1;
      in_r12 = (uint *)0xff;
      do {
        pbVar14 = pbVar14 + -1;
        if (uVar39 == *pbVar14) {
          *puVar13 = 0;
        }
        else {
          *puVar13 = 0xff;
        }
        puVar13[-1] = *pbVar14;
        puVar13 = puVar13 + -2;
      } while (pbVar14 != pbVar18 + iVar22);
LAB_0c2c4550:
      uVar39 = (uint)*(byte *)((int)param_2 + 9);
      puVar10 = (uint *)param_1[0x2a];
LAB_0c2c455a:
      uVar17 = uVar39 << 1 & 0xff;
      *(byte *)((int)param_2 + 0xb) = (byte)(uVar39 << 1);
      *(byte *)((int)param_2 + 10) = 2;
      *(byte *)(param_2 + 2) = 4;
      if (7 < uVar17) goto LAB_0c2c58ce;
      uVar17 = (int)param_3 * uVar17 + 7 >> 3;
    }
    param_2[1] = uVar17;
joined_r0x0c2c4584:
    puVar25 = param_1;
    if (((uint)puVar10 & 0x40080) != 0x40000) goto LAB_0c2c3ba8;
  }
  else {
    if ((param_1[0x29] & 0x4040) == 0x4000) {
      uVar50 = FUN_0c2be4d4(param_1,0x2cb4fbb4);
      goto LAB_0c2c3e38;
    }
    puVar10 = (uint *)param_1[0x2a];
    if ((int)puVar10 << 0x13 < 0) {
      uVar39 = (uint)(ushort)param_1[0x5d];
      bVar52 = (byte)param_2[2];
      param_3 = (uint *)*param_2;
      if (bVar52 == 3) {
        bVar52 = *(byte *)((int)param_2 + 9);
        in_r12 = (uint *)param_1[0x5a];
        uVar41 = param_1[0x77];
        if (bVar52 < 8) {
          if (bVar52 == 2) {
            pbVar18 = (byte *)(uVar17 + ((uint)((int)param_3 + -1) >> 2) + 1);
            uVar42 = (-(int)param_3 & 3U) << 1;
            if (param_3 != (uint *)0x0) {
              unaff_r9 = (ushort *)((int)param_3 + uVar17 + 1);
              do {
                unaff_r9 = (ushort *)((int)unaff_r9 + -1);
                *(byte *)unaff_r9 = (byte)((int)(uint)*pbVar18 >> (uVar42 & 0xff)) & 3;
                if (uVar42 == 6) {
                  uVar42 = 0;
                  pbVar18 = pbVar18 + -1;
                }
                else {
                  uVar42 = uVar42 + 2;
                }
              } while (unaff_r9 != (ushort *)(uVar17 + 1));
            }
          }
          else if (bVar52 == 4) {
            pbVar18 = (byte *)(uVar17 + ((uint)((int)param_3 + -1) >> 1) + 1);
            uVar42 = ((uint)param_3 & 1) << 2;
            if (param_3 != (uint *)0x0) {
              unaff_r9 = (ushort *)((int)param_3 + uVar17 + 1);
              do {
                unaff_r9 = (ushort *)((int)unaff_r9 + -1);
                *(byte *)unaff_r9 = (byte)((int)(uint)*pbVar18 >> (uVar42 & 0xff)) & 0xf;
                if (uVar42 == 4) {
                  uVar42 = 0;
                  pbVar18 = pbVar18 + -1;
                }
                else {
                  uVar42 = uVar42 + 4;
                }
              } while (unaff_r9 != (ushort *)(uVar17 + 1));
            }
          }
          else if (bVar52 == 1) {
            pbVar18 = (byte *)(uVar17 + ((uint)((int)param_3 + -1) >> 3) + 1);
            uVar42 = ~(uint)((int)param_3 + 7) & 7;
            if (param_3 != (uint *)0x0) {
              unaff_r9 = (ushort *)((int)param_3 + uVar17 + 1);
              do {
                unaff_r9 = (ushort *)((int)unaff_r9 + -1);
                *(byte *)unaff_r9 = (byte)((int)(uint)*pbVar18 >> (uVar42 & 0xff)) & 1;
                if (uVar42 == 7) {
                  uVar42 = 0;
                  pbVar18 = pbVar18 + -1;
                }
                else {
                  uVar42 = uVar42 + 1;
                }
              } while (unaff_r9 != (ushort *)(uVar17 + 1));
            }
          }
          param_2[1] = (uint)param_3;
          *(byte *)((int)param_2 + 9) = 8;
          *(byte *)((int)param_2 + 0xb) = 8;
        }
        else if (bVar52 != 8) goto LAB_0c2c3b9c;
        pbVar18 = (byte *)(uVar17 + (int)param_3);
        if (uVar39 == 0) goto LAB_0c2c5e94;
        if (param_3 != (uint *)0x0) {
          pbVar14 = pbVar18 + 1;
          iVar22 = uVar17 + ((int)param_3 * 4 - 4U);
          do {
            pbVar14 = pbVar14 + -1;
            if (*pbVar14 < uVar39) {
              uVar29 = *(undefined1 *)(uVar41 + *pbVar14);
            }
            else {
              uVar29 = 0xff;
            }
            *(undefined1 *)(iVar22 + 4) = uVar29;
            *(byte *)(iVar22 + 3) = *(byte *)((int)in_r12 + (uint)*pbVar14 * 3 + 2);
            *(byte *)(iVar22 + 2) = *(byte *)((int)in_r12 + (uint)*pbVar14 * 3 + 1);
            *(byte *)(iVar22 + 1) = *(byte *)((int)in_r12 + (uint)*pbVar14 * 3);
            iVar22 = iVar22 + -4;
          } while (pbVar14 != pbVar18 + (1 - (int)param_3));
        }
        puVar10 = (uint *)param_1[0x2a];
        param_2[1] = (int)param_3 * 4;
        param_2[2] = 0x20040806;
      }
      else {
        if ((uVar39 == 0) || (unaff_r5 = (uint *)((int)puVar10 << 6), -1 < (int)unaff_r5)) {
          if (bVar52 == 0) {
            bVar52 = *(byte *)((int)param_2 + 9);
            if (7 < bVar52) goto LAB_0c2c3ba8;
            if (bVar52 == 2) {
              pbVar18 = (byte *)(uVar17 + ((uint)((int)param_3 + -1) >> 2) + 1);
              in_r12 = (uint *)((-(int)param_3 & 3U) << 1);
              if (param_3 != (uint *)0x0) {
                pbVar14 = (byte *)((int)param_3 + uVar17 + 1);
                do {
                  pbVar14 = pbVar14 + -1;
                  *pbVar14 = ((byte)((int)(uint)*pbVar18 >> ((uint)in_r12 & 0xff)) & 3) * 'U';
                  if (in_r12 == (uint *)0x6) {
                    in_r12 = (uint *)0x0;
                    pbVar18 = pbVar18 + -1;
                  }
                  else {
                    in_r12 = (uint *)((int)in_r12 + 2);
                  }
                } while ((byte *)(uVar17 + 1) != pbVar14);
LAB_0c2c3b8c:
                puVar10 = (uint *)param_1[0x2a];
              }
            }
            else if (bVar52 == 4) {
              in_r12 = (uint *)(uVar17 + ((uint)((int)param_3 + -1) >> 1) + 1);
              iVar22 = ((uint)param_3 & 1) << 2;
              if (param_3 != (uint *)0x0) {
                pbVar18 = (byte *)((int)param_3 + uVar17 + 1);
                do {
                  uVar39 = (int)(uint)(byte)*in_r12 >> iVar22 & 0xf;
                  pbVar18 = pbVar18 + -1;
                  *pbVar18 = (char)uVar39 + (char)(uVar39 << 4);
                  if (iVar22 == 0) {
                    iVar22 = 4;
                  }
                  else {
                    iVar22 = 0;
                    in_r12 = (uint *)((int)in_r12 + -1);
                  }
                } while ((byte *)(uVar17 + 1) != pbVar18);
                goto LAB_0c2c3b8c;
              }
            }
            else if (bVar52 == 1) {
              in_r12 = (uint *)(uVar17 + ((uint)((int)param_3 + -1) >> 3) + 1);
              uVar39 = ~(uint)((int)param_3 + 7) & 7;
              if (param_3 != (uint *)0x0) {
                pbVar18 = (byte *)((int)param_3 + uVar17 + 1);
                do {
                  pbVar18 = pbVar18 + -1;
                  *pbVar18 = (byte)((((int)(uint)(byte)*in_r12 >> (uVar39 & 0xff)) << 0x1f) >> 0x1f)
                  ;
                  if (uVar39 == 7) {
                    uVar39 = 0;
                    in_r12 = (uint *)((int)in_r12 + -1);
                  }
                  else {
                    uVar39 = uVar39 + 1;
                  }
                } while ((byte *)(uVar17 + 1) != pbVar18);
                goto LAB_0c2c3b8c;
              }
            }
            param_2[1] = (uint)param_3;
            *(byte *)((int)param_2 + 9) = 8;
            *(byte *)((int)param_2 + 0xb) = 8;
          }
          goto LAB_0c2c3b9c;
        }
        if (bVar52 == 0) {
          unaff_r6 = (uint)(ushort)param_1[0x7a];
          uVar39 = (uint)*(byte *)((int)param_2 + 9);
          if (uVar39 < 8) {
            pbVar18 = (byte *)(uVar17 + (int)param_3);
            if (uVar39 == 2) {
              uVar39 = (unaff_r6 & 3) * 0x55;
              unaff_r9 = (ushort *)(uVar17 + ((uint)((int)param_3 + -1) >> 2) + 1);
              in_r12 = (uint *)((-(int)param_3 & 3U) << 1);
              if (param_3 == (uint *)0x0) {
LAB_0c2c58b4:
                *(byte *)((int)param_2 + 9) = 8;
                goto LAB_0c2c58ba;
              }
              pbVar14 = pbVar18 + 1;
              iVar22 = 1 - (int)param_3;
              do {
                pbVar14 = pbVar14 + -1;
                *pbVar14 = ((byte)((int)(uint)(byte)*unaff_r9 >> ((uint)in_r12 & 0xff)) & 3) * 'U';
                if (in_r12 == (uint *)0x6) {
                  in_r12 = (uint *)0x0;
                  unaff_r9 = (ushort *)((int)unaff_r9 + -1);
                }
                else {
                  in_r12 = (uint *)((int)in_r12 + 2);
                }
              } while (pbVar14 != pbVar18 + iVar22);
            }
            else if (uVar39 == 4) {
              uVar39 = (unaff_r6 & 0xf) * 0x11;
              unaff_r9 = (ushort *)(uVar17 + ((uint)((int)param_3 + -1) >> 1) + 1);
              in_r12 = (uint *)(((uint)param_3 & 1) << 2);
              if (param_3 == (uint *)0x0) goto LAB_0c2c58b4;
              pbVar14 = pbVar18 + 1;
              iVar22 = 1 - (int)param_3;
              do {
                uVar41 = (int)(uint)(byte)*unaff_r9 >> (int)in_r12 & 0xf;
                pbVar14 = pbVar14 + -1;
                *pbVar14 = (char)uVar41 + (char)(uVar41 << 4);
                if (in_r12 == (uint *)0x0) {
                  in_r12 = (uint *)0x4;
                }
                else {
                  in_r12 = (uint *)0x0;
                  unaff_r9 = (ushort *)((int)unaff_r9 + -1);
                }
              } while (pbVar14 != pbVar18 + iVar22);
            }
            else {
              if (uVar39 != 1) {
                param_2[1] = (uint)param_3;
                *(byte *)((int)param_2 + 9) = 8;
                *(byte *)((int)param_2 + 0xb) = 8;
                goto LAB_0c2c5d8a;
              }
              uVar39 = (unaff_r6 & 1) * 0xff;
              unaff_r9 = (ushort *)(uVar17 + ((uint)((int)param_3 + -1) >> 3) + 1);
              in_r12 = (uint *)(~(uint)((int)param_3 + 7) & 7);
              if (param_3 == (uint *)0x0) goto LAB_0c2c58b4;
              pbVar14 = pbVar18 + 1;
              iVar22 = 1 - (int)param_3;
              do {
                pbVar14 = pbVar14 + -1;
                *pbVar14 = (byte)((((int)(uint)(byte)*unaff_r9 >> ((uint)in_r12 & 0xff)) << 0x1f) >>
                                 0x1f);
                if (in_r12 == (uint *)0x7) {
                  in_r12 = (uint *)0x0;
                  unaff_r9 = (ushort *)((int)unaff_r9 + -1);
                }
                else {
                  in_r12 = (uint *)((int)in_r12 + 1);
                }
              } while (pbVar14 != pbVar18 + iVar22);
            }
            puVar13 = (undefined1 *)(uVar17 + (int)param_3 * 2);
            param_2[1] = (uint)param_3;
            *(byte *)((int)param_2 + 9) = 8;
            *(byte *)((int)param_2 + 0xb) = 8;
            goto LAB_0c2c452a;
          }
          if (uVar39 == 8) goto LAB_0c2c63be;
          if (uVar39 == 0x10) {
            in_r12 = (uint *)(uint)(ushort)((ushort)param_1[0x7a] >> 8);
            if (param_3 == (uint *)0x0) {
              uVar17 = 0x20;
              *(byte *)(param_2 + 2) = 4;
              ((byte *)((int)param_2 + 10))[0] = 2;
              ((byte *)((int)param_2 + 10))[1] = 0x20;
              goto LAB_0c2c58ce;
            }
            iVar22 = param_2[1] * 2 + -4 + uVar17;
            puVar10 = (uint *)0x0;
            iVar46 = uVar17 + (param_2[1] - 2);
            do {
              if (in_r12 == (uint *)(uint)*(byte *)(iVar46 + 1)) {
                iVar11 = (uint)*(byte *)(iVar46 + 2) - (unaff_r6 & 0xff);
                if (iVar11 != 0) {
                  iVar11 = -1;
                }
                uVar29 = (undefined1)iVar11;
              }
              else {
                uVar29 = 0xff;
              }
              *(undefined1 *)(iVar22 + 3) = uVar29;
              *(undefined1 *)(iVar22 + 4) = uVar29;
              puVar10 = (uint *)((int)puVar10 + 1);
              *(undefined1 *)(iVar22 + 2) = *(undefined1 *)(iVar46 + 2);
              *(undefined1 *)(iVar22 + 1) = *(undefined1 *)(iVar46 + 1);
              iVar46 = iVar46 + -2;
              iVar22 = iVar22 + -4;
            } while (puVar10 != param_3);
            goto LAB_0c2c4550;
          }
          goto LAB_0c2c455a;
        }
        if (bVar52 != 2) goto LAB_0c2c3b9c;
        uVar39 = (uint)*(byte *)((int)param_2 + 9);
        if (uVar39 == 8) {
          unaff_r9 = (ushort *)(uVar17 + param_2[1]);
          in_r12 = (uint *)(uint)(byte)param_1[0x79];
          bVar52 = *(byte *)((int)param_1 + 0x1e2);
          bVar9 = *(byte *)((int)param_1 + 0x1e6);
          if (param_3 != (uint *)0x0) {
            iVar22 = uVar17 + (int)param_3 * 4 + -4;
            pbVar18 = (byte *)((int)unaff_r9 + -3);
            do {
              if ((pbVar18[1] == bVar52) && ((uint *)(uint)pbVar18[2] == in_r12)) {
                iVar46 = (uint)pbVar18[3] - (uint)bVar9;
                if (iVar46 != 0) {
                  iVar46 = -1;
                }
                uVar29 = (undefined1)iVar46;
              }
              else {
                uVar29 = 0xff;
              }
              *(undefined1 *)(iVar22 + 4) = uVar29;
              pbVar14 = pbVar18 + -3;
              *(byte *)(iVar22 + 3) = pbVar18[3];
              *(byte *)(iVar22 + 2) = pbVar18[2];
              *(byte *)(iVar22 + 1) = pbVar18[1];
              iVar22 = iVar22 + -4;
              pbVar18 = pbVar14;
            } while (pbVar14 != (byte *)((int)unaff_r9 + (int)param_3 * -3 + -3));
            goto LAB_0c2c6104;
          }
LAB_0c2c5e64:
          uVar17 = uVar39 << 2 & 0xff;
          *(byte *)((int)param_2 + 0xb) = (byte)(uVar39 << 2);
          *(byte *)((int)param_2 + 10) = 4;
          *(byte *)(param_2 + 2) = 6;
LAB_0c2c5e74:
          uVar17 = (int)param_3 * (uVar17 >> 3);
        }
        else {
          if (uVar39 == 0x10) {
            uVar4 = *(ushort *)((int)param_1 + 0x1e2);
            uVar41 = param_1[0x79];
            uVar7 = *(ushort *)((int)param_1 + 0x1e6) >> 8;
            in_r12 = (uint *)param_2[1];
            uVar8 = uVar4 >> 8;
            puVar25 = (uint *)(uint)(byte)*(ushort *)((int)param_1 + 0x1e6);
            unaff_r5 = puVar25;
            if (param_3 == (uint *)0x0) goto LAB_0c2c5e64;
            puVar10 = (uint *)0x0;
            pbVar18 = (byte *)((int)in_r12 + (uVar17 - 6));
            puVar32 = (ushort *)(uVar17 + (int)param_3 * 8 + -1);
            do {
              uVar17 = (uint)pbVar18[6] - (int)puVar25;
              if (uVar17 != 0) {
                uVar17 = 1;
              }
              if (uVar7 != pbVar18[5]) {
                uVar17 = 0;
              }
              puVar23 = (uint *)(uint)(uVar8 == pbVar18[1]);
              if ((byte)uVar4 == pbVar18[2]) {
                puVar21 = (uint *)0x0;
                puVar27 = puVar23;
              }
              else {
                puVar27 = (uint *)0x0;
                puVar21 = puVar23;
              }
              if (uVar8 != pbVar18[1]) {
                puVar21 = (uint *)0x1;
              }
              if ((ushort)((ushort)uVar41 >> 8) == (ushort)pbVar18[3]) {
                puVar28 = (uint *)0x0;
                puVar23 = puVar27;
              }
              else {
                puVar23 = (uint *)0x0;
                puVar28 = puVar27;
              }
              if ((byte)(ushort)uVar41 == pbVar18[4]) {
                in_r12 = (uint *)0x0;
                puVar27 = puVar23;
              }
              else {
                puVar27 = (uint *)0x0;
                in_r12 = puVar23;
              }
              unaff_r5 = puVar27;
              if (uVar7 == pbVar18[5]) {
                unaff_r5 = (uint *)0x0;
              }
              uVar17 = -((uint)puVar28 | (uint)puVar21 | (uint)in_r12 | (uint)unaff_r5 |
                        (uint)puVar27 & uVar17) & 0xff;
              unaff_r9 = puVar32 + -4;
              *puVar32 = (ushort)uVar17 | (ushort)(uVar17 << 8);
              puVar10 = (uint *)((int)puVar10 + 1);
              *(byte *)((int)puVar32 + -1) = pbVar18[6];
              *(byte *)(puVar32 + -1) = pbVar18[5];
              *(byte *)((int)puVar32 + -3) = pbVar18[4];
              *(byte *)(puVar32 + -2) = pbVar18[3];
              *(byte *)((int)puVar32 + -5) = pbVar18[2];
              *(byte *)(puVar32 + -3) = pbVar18[1];
              pbVar18 = pbVar18 + -6;
              puVar32 = unaff_r9;
            } while (puVar10 != param_3);
LAB_0c2c6104:
            uVar39 = (uint)*(byte *)((int)param_2 + 9);
            puVar10 = (uint *)param_1[0x2a];
          }
          uVar17 = uVar39 << 2 & 0xff;
          *(byte *)((int)param_2 + 0xb) = (byte)(uVar39 << 2);
          *(byte *)((int)param_2 + 10) = 4;
          *(byte *)(param_2 + 2) = 6;
          if (7 < uVar17) goto LAB_0c2c5e74;
          uVar17 = (int)param_3 * uVar17 + 7 >> 3;
        }
        param_2[1] = uVar17;
      }
      goto joined_r0x0c2c4584;
    }
LAB_0c2c3b9c:
    if ((((uint)puVar10 & 0x40080) != 0x40000) || (puVar25 = param_1, (param_2[2] & 0xfd) != 4))
    goto LAB_0c2c3ba8;
  }
  param_1 = puVar25;
  FUN_0c2cb048(param_2,puVar25[0x54] + 1,0);
  puVar10 = (uint *)puVar25[0x2a];
LAB_0c2c3ba8:
  do {
    puVar25 = param_1;
    if (((uint)puVar10 & 0x600000) != 0) {
      iVar22 = FUN_0c2c2540(param_1,param_2,param_1[0x54] + 1);
      if (iVar22 == 0) {
        puVar10 = (uint *)param_1[0x2a];
      }
      else {
        puVar10 = (uint *)puVar25[0x2a];
        *(byte *)(puVar25 + 0x9d) = 1;
        uVar17 = (uint)puVar10 & 0x600000;
        puVar23 = puVar25;
        if (uVar17 == 0x400000) {
          FUN_0c2be274(puVar25,0x2cb4fbc8);
          puVar10 = (uint *)puVar25[0x2a];
          uVar17 = (uint)puVar10 & 0x600000;
        }
        puVar25 = puVar23;
        if (uVar17 == 0x200000) {
          FUN_0c2be4d4(puVar23,0x2cb4fbc8);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
    }
    puVar23 = puVar25;
    if (((int)puVar10 << 0x11 < 0) && (-1 < (int)(puVar25[0x28] << 0x14))) {
      FUN_0c2c21ac(param_2,puVar25[0x54] + 1);
      puVar10 = (uint *)puVar25[0x2a];
      puVar25 = (uint *)((int)puVar10 << 0x18);
      if (-1 < (int)puVar25) goto LAB_0c2c3bbc;
LAB_0c2c3f2e:
      unaff_r5 = (uint *)puVar23[0x70];
      pbVar18 = (byte *)puVar23[0x54];
      uVar41 = puVar23[0x72];
      puVar21 = (uint *)puVar23[0x73];
      in_r12 = (uint *)puVar23[0x6e];
      uVar39 = puVar23[0x71];
      uVar42 = puVar23[0x6f];
      unaff_r9 = (ushort *)puVar23[0x6c];
      puVar25 = (uint *)*param_2;
      puVar32 = (ushort *)(pbVar18 + 1);
      uVar17 = puVar23[0x29] & 0x2000;
      param_1 = puVar23;
      switch((byte)param_2[2]) {
      case 0:
        puVar13 = (undefined1 *)(*(byte *)((int)param_2 + 9) - 1);
        bVar48 = puVar13 != (undefined1 *)0xf;
        switch(puVar13) {
        case (undefined1 *)0x0:
          *(ushort **)((int)param_2 + 0x1b) = puVar32;
          *(byte *)(param_2 + 8) = pbVar18[0x3e];
          *(short *)((int)param_2 + 0x21) = (short)*(undefined4 *)(pbVar18 + 0xb8);
          *(uint *)((int)param_2 + 0x23) = (uint)*(ushort *)(pbVar18 + 0x42);
          *(uint *)((int)param_2 + 0x27) = (uint)*(ushort *)(pbVar18 + 0x44);
          *(uint *)((int)param_2 + 0x2b) = (uint)*(ushort *)(pbVar18 + 0x46);
          *(uint *)((int)param_2 + 0x2f) = (uint)*(ushort *)(pbVar18 + 0x48);
          *(uint *)((int)param_2 + 0x33) = (uint)*(ushort *)(pbVar18 + 0x4a);
          *(undefined2 *)(param_2 + 0xf) = *(undefined2 *)(pbVar18 + 0x4e);
          *(undefined4 *)((int)param_2 + 0x3e) = *(undefined4 *)(pbVar18 + 0x68);
          *(undefined4 *)((int)param_2 + 0x42) = *(undefined4 *)(pbVar18 + 0xc0);
          *(short *)(param_2 + 0x13) = (short)puVar21[0x197];
          bVar52 = (byte)puVar21[0x192];
          bVar9 = bVar52;
          if (bVar52 != 0) {
            bVar9 = 1;
          }
          *(byte *)((int)param_2 + 0x4e) = bVar52;
          *(byte *)((int)param_2 + 0x57) = bVar9;
          *(byte *)((int)param_2 + 0x57) = pbVar18[0x74];
          *(byte *)((int)param_2 + 0x37) = pbVar18[0x75];
          *(byte *)(param_2 + 0xe) = pbVar18[0x76];
          *(byte *)((int)param_2 + 0x39) = pbVar18[0x77];
          *(byte *)((int)param_2 + 0x3a) = pbVar18[0x78];
          *(byte *)((int)param_2 + 0x3b) = pbVar18[0x79];
          uVar17 = puVar21[0x18a];
          param_2[0x16] = uVar17;
          sVar3 = (short)puVar21[0x18c];
          *(short *)(param_2 + 0x17) = sVar3;
          *(byte *)((int)param_2 + 0x1f) = pbVar18[0xa8];
          *(byte *)((int)param_2 + 0x46) = pbVar18[0xa9];
          *(undefined2 *)((int)param_2 + 0x5e) = *(undefined2 *)(pbVar18 + 0xae);
          *(char *)((int)param_2 + 0x61) =
               (0.0 < *(float *)(pbVar18 + 0x8c)) * (char)(int)*(float *)(pbVar18 + 0x8c);
          *(byte *)(param_2 + 0x18) = pbVar18[0xaa];
          *(byte *)((int)param_2 + 0x77) = pbVar18[0xa2];
          if (uVar17 == 0) {
            FUN_0c5fd294(puVar21[0x30] + 1,0x24,0);
            sVar3 = (short)param_2[0x17];
          }
          if (sVar3 == 0) {
            FUN_0c5fd294(puVar21[0x30] + 1,0x25);
          }
          uVar40 = *(undefined4 *)(*param_2 + 0x654);
          *(undefined4 *)((int)param_2 + 0x4f) = *(undefined4 *)(*param_2 + 0x650);
          *(undefined4 *)((int)param_2 + 0x53) = uVar40;
          return param_2;
        case (undefined1 *)0x1:
          uVar40 = FUN_0c1306fc(*puVar10);
          puVar31 = (undefined4 *)FUN_0c1245bc();
          puVar10 = (uint *)FUN_0c130d20(3,0x2cb75964,0x2cb71b50,uVar40,*puVar31);
          param_2[0x187] = param_2[0x187] + 1;
          param_2[0x35] = param_2[0x35] + 1;
          return puVar10;
        case (undefined1 *)0x2:
        case (undefined1 *)0x4:
        case (undefined1 *)0x5:
        case (undefined1 *)0x6:
        case (undefined1 *)0x8:
        case (undefined1 *)0x9:
        case (undefined1 *)0xa:
        case (undefined1 *)0xb:
        case (undefined1 *)0xc:
        case (undefined1 *)0xd:
        case (undefined1 *)0xe:
          puVar10 = (uint *)0x6e;
          uRam000000de = *(undefined2 *)(pbVar18 + 0x108);
          uRam000000e0 = *(undefined2 *)(pbVar18 + 0x10a);
          uRam000000e2 = *(undefined2 *)(pbVar18 + 0x10c);
          puVar25 = (uint *)(uint)*(ushort *)(pbVar18 + 0x10e);
          break;
        case (undefined1 *)0x3:
          puVar25 = (uint *)FUN_0c36741c(puVar10 + 0x13);
          if (puVar25 != (uint *)0x50) {
            puVar31 = (undefined4 *)FUN_0c1245bc();
            uVar40 = FUN_0c1306fc(*puVar31);
            puVar31 = (undefined4 *)FUN_0c1245bc();
            puVar25 = (uint *)FUN_0c130d20(3,0x2cb7594c,0x2cb71b50,uVar40,*puVar31);
          }
          puVar10[0x34] = puVar10[0x34] + 1;
          return puVar25;
        case (undefined1 *)0x7:
          puVar10 = (uint *)FUN_0c130d20(3,0x2cb75528,0x2cb71b50,puVar13,*puVar10);
          param_2[0x1d5] = param_2[0x1d5] + 1;
          return puVar10;
        case (undefined1 *)0xf:
          puVar20 = (undefined1 *)0x310;
          puVar33 = (undefined1 *)0x318;
          lVar51 = 8;
          while( true ) {
            *puVar13 = *puVar20;
            puVar13[1] = *puVar33;
            puVar13 = puVar13 + 2;
            lVar51 = lVar51 + -1;
            if (lVar51 == 0) break;
            puVar20 = puVar20 + 1;
            puVar33 = puVar33 + 1;
          }
          if (bVar48) {
            uVar17 = param_2[0x196];
            puVar31 = (undefined4 *)FUN_0c1245bc();
            puVar10 = (uint *)FUN_0c130d20(3,0x2cb75510,0x2cb71b50,uVar17,*puVar31);
          }
          param_2[0x1d5] = 0;
          return puVar10;
        default:
          goto LAB_0c2c48f0;
        }
        goto code_r0x0c38490e;
      case 2:
        if (*(byte *)((int)param_2 + 9) == 8) {
          if (in_r12 == (uint *)0x0) {
            if (puVar25 != (uint *)0x0) {
              uVar4 = *(ushort *)((int)puVar23 + 0x1e2);
              pbVar14 = pbVar18 + (int)puVar25 * 3;
              do {
                puVar25 = (uint *)(uint)pbVar18[1];
                if (((puVar25 == (uint *)(uint)uVar4) &&
                    (puVar25 = (uint *)(uint)(ushort)puVar23[0x79],
                    (uint *)(uint)pbVar18[2] == puVar25)) &&
                   (puVar25 = (uint *)(uint)*(ushort *)((int)puVar23 + 0x1e6),
                   (uint *)(uint)pbVar18[3] == puVar25)) {
                  pbVar18[1] = (byte)*(undefined2 *)((int)puVar23 + 0x192);
                  pbVar18[2] = (byte)(short)puVar23[0x65];
                  puVar25 = (uint *)(uint)*(ushort *)((int)puVar23 + 0x196);
                  pbVar18[3] = (byte)*(ushort *)((int)puVar23 + 0x196);
                }
                pbVar18 = pbVar18 + 3;
                unaff_r5 = puVar23;
              } while (pbVar18 != pbVar14);
              goto code_r0x0c2c426e;
            }
          }
          else if (puVar25 != (uint *)0x0) {
            uVar4 = *(ushort *)((int)puVar23 + 0x1e2);
            pbVar14 = pbVar18 + (int)puVar25 * 3;
            do {
              if ((((uint)pbVar18[1] == (uint)uVar4) &&
                  ((uint)(ushort)puVar23[0x79] == (uint)pbVar18[2])) &&
                 ((uint)*(ushort *)((int)puVar23 + 0x1e6) == (uint)pbVar18[3])) {
                pbVar18[1] = (byte)*(undefined2 *)((int)puVar23 + 0x192);
                pbVar18[2] = (byte)(short)puVar23[0x65];
                bVar52 = *(byte *)((int)puVar23 + 0x196);
              }
              else {
                pbVar18[1] = *(byte *)((int)in_r12 + (uint)pbVar18[1]);
                pbVar18[2] = *(byte *)((int)in_r12 + (uint)pbVar18[2]);
                bVar52 = *(byte *)((int)in_r12 + (uint)pbVar18[3]);
              }
              puVar25 = (uint *)(uint)bVar52;
              pbVar18 = pbVar18 + 3;
              *pbVar18 = bVar52;
              unaff_r5 = puVar23;
            } while (pbVar14 != pbVar18);
            goto code_r0x0c2c426e;
          }
          break;
        }
        if (uVar42 == 0) {
          if (puVar25 != (uint *)0x0) {
            in_r12 = (uint *)(uint)*(ushort *)((int)puVar23 + 0x1e2);
            puVar10 = (uint *)0x0;
            do {
              if ((((uint *)((*puVar32 & 0xff) << 8 | (uint)(*puVar32 >> 8)) == in_r12) &&
                  (((puVar32[1] & 0xff) << 8 | (uint)(puVar32[1] >> 8)) ==
                   (uint)(ushort)puVar23[0x79])) &&
                 (((puVar32[2] & 0xff) << 8 | (uint)(puVar32[2] >> 8)) ==
                  (uint)*(ushort *)((int)puVar23 + 0x1e6))) {
                uVar16 = *(undefined2 *)((int)puVar23 + 0x192);
                *(char *)((int)puVar32 + 1) = (char)uVar16;
                *(char *)puVar32 = (char)((ushort)uVar16 >> 8);
                uVar17 = puVar23[0x65];
                *(char *)((int)puVar32 + 3) = (char)(short)uVar17;
                *(char *)(puVar32 + 1) = (char)((ushort)(short)uVar17 >> 8);
                uVar16 = *(undefined2 *)((int)puVar23 + 0x196);
                *(char *)((int)puVar32 + 5) = (char)uVar16;
                *(char *)(puVar32 + 2) = (char)((ushort)uVar16 >> 8);
              }
              puVar10 = (uint *)((int)puVar10 + 1);
              puVar32 = puVar32 + 3;
              unaff_r5 = puVar23;
            } while (puVar25 != puVar10);
            goto code_r0x0c2c426e;
          }
          break;
        }
        if (puVar25 == (uint *)0x0) break;
        pbVar18 = pbVar18 + 7;
        puVar10 = (uint *)0x0;
        uVar4 = *(ushort *)((int)puVar23 + 0x1e2);
        do {
          in_r12 = (uint *)(uint)pbVar18[-4];
          unaff_r5 = (uint *)(uint)uVar4;
          if ((((uint *)((*(ushort *)(pbVar18 + -6) & 0xff) << 8 |
                        (uint)(*(ushort *)(pbVar18 + -6) >> 8)) == (uint *)(uint)uVar4) &&
              (unaff_r5 = (uint *)((*(ushort *)(pbVar18 + -4) & 0xff) << 8 |
                                  (uint)(*(ushort *)(pbVar18 + -4) >> 8)),
              unaff_r5 == (uint *)(uint)(ushort)puVar23[0x79])) &&
             (((*(ushort *)(pbVar18 + -2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar18 + -2) >> 8)) ==
              (uint)*(ushort *)((int)puVar23 + 0x1e6))) {
            uVar16 = *(undefined2 *)((int)puVar23 + 0x192);
            pbVar18[-5] = (byte)uVar16;
            pbVar18[-6] = (byte)((ushort)uVar16 >> 8);
            uVar17 = puVar23[0x65];
            pbVar18[-3] = (byte)(short)uVar17;
            pbVar18[-4] = (byte)((ushort)(short)uVar17 >> 8);
            bVar9 = (byte)((ushort)*(undefined2 *)((int)puVar23 + 0x196) >> 8);
            bVar52 = (byte)*(undefined2 *)((int)puVar23 + 0x196);
          }
          else {
            uVar16 = *(undefined2 *)
                      (*(int *)(uVar42 + ((int)(uint)pbVar18[-5] >> ((uint)unaff_r9 & 0xff)) * 4) +
                      (uint)pbVar18[-6] * 2);
            pbVar18[-5] = (byte)uVar16;
            pbVar18[-6] = (byte)((ushort)uVar16 >> 8);
            uVar16 = *(undefined2 *)
                      (*(int *)(uVar42 + ((int)(uint)pbVar18[-3] >> ((uint)unaff_r9 & 0xff)) * 4) +
                      (int)in_r12 * 2);
            pbVar18[-3] = (byte)uVar16;
            pbVar18[-4] = (byte)((ushort)uVar16 >> 8);
            uVar16 = *(undefined2 *)
                      (*(int *)(uVar42 + ((int)(uint)pbVar18[-1] >> ((uint)unaff_r9 & 0xff)) * 4) +
                      (uint)pbVar18[-2] * 2);
            bVar9 = (byte)((ushort)uVar16 >> 8);
            bVar52 = (byte)uVar16;
          }
          pbVar18[-1] = bVar52;
          puVar10 = (uint *)((int)puVar10 + 1);
          pbVar18[-2] = bVar9;
          pbVar18 = pbVar18 + 6;
        } while (puVar25 != puVar10);
code_r0x0c2c426e:
        puVar10 = (uint *)puVar23[0x2a];
        if (((uint)puVar10 & 0x602000) == 0x2000) {
          if (-1 < (int)puVar10 << 0x18) goto LAB_0c2c4286;
          goto code_r0x0c2c48fa;
        }
        goto LAB_0c2c490c;
      case 4:
        if (*(byte *)((int)param_2 + 9) == 8) {
          if (((uVar39 == 0) || (unaff_r5 == (uint *)0x0)) || (in_r12 == (uint *)0x0)) {
            if (puVar25 != (uint *)0x0) {
              puVar10 = (uint *)0x0;
              pbVar18 = pbVar18 + 3;
              do {
                uVar17 = (uint)pbVar18[-1];
                if (uVar17 == 0) {
                  pbVar18[-2] = (byte)(short)puVar23[0x66];
                }
                else if (uVar17 != 0xff) {
                  puVar21 = (uint *)(int)(short)puVar23[0x66];
                  uVar17 = (int)puVar21 * (0xff - uVar17) +
                           (int)(short)(ushort)pbVar18[-2] * (int)(short)(ushort)pbVar18[-1] + 0x80;
                  pbVar18[-2] = (byte)((uVar17 * 0x10000 >> 0x18) + (uVar17 & 0xffff) >> 8);
                }
                puVar10 = (uint *)((int)puVar10 + 1);
                pbVar18 = pbVar18 + 2;
                unaff_r5 = puVar21;
              } while (puVar25 != puVar10);
              goto code_r0x0c2c426e;
            }
          }
          else if (puVar25 != (uint *)0x0) {
            if (uVar17 == 0) {
              pbVar18 = pbVar18 + 3;
              puVar10 = (uint *)0x0;
              do {
                uVar17 = (uint)pbVar18[-1];
                if (uVar17 == 0xff) {
                  bVar52 = *(byte *)((int)in_r12 + (uint)pbVar18[-2]);
                }
                else if (uVar17 == 0) {
                  bVar52 = (byte)puVar23[0x66];
                }
                else {
                  uVar17 = *(byte *)(uVar39 + pbVar18[-2]) * uVar17 +
                           (int)*(short *)((int)puVar23 + 0x1a2) *
                           (int)(short)(0xff - (ushort)pbVar18[-1]) + 0x80;
                  bVar52 = *(byte *)((int)unaff_r5 +
                                    (((uVar17 * 0x10000 >> 0x18) + (uVar17 & 0xffff)) * 0x10000 >>
                                    0x18));
                }
                puVar10 = (uint *)((int)puVar10 + 1);
                pbVar18[-2] = bVar52;
                pbVar18 = pbVar18 + 2;
              } while (puVar25 != puVar10);
            }
            else {
              pbVar18 = pbVar18 + 3;
              puVar10 = (uint *)0x0;
              do {
                uVar17 = (uint)pbVar18[-1];
                if (uVar17 == 0xff) {
                  bVar52 = *(byte *)((int)in_r12 + (uint)pbVar18[-2]);
                }
                else if (uVar17 == 0) {
                  bVar52 = (byte)puVar23[0x66];
                }
                else {
                  uVar17 = *(byte *)(uVar39 + pbVar18[-2]) * uVar17 +
                           (int)*(short *)((int)puVar23 + 0x1a2) *
                           (int)(short)(0xff - (ushort)pbVar18[-1]) + 0x80;
                  bVar52 = (byte)((uVar17 * 0x10000 >> 0x18) + (uVar17 & 0xffff) >> 8);
                }
                puVar10 = (uint *)((int)puVar10 + 1);
                pbVar18[-2] = bVar52;
                pbVar18 = pbVar18 + 2;
                unaff_r5 = puVar23;
              } while (puVar25 != puVar10);
            }
            goto code_r0x0c2c426e;
          }
        }
        else if (((uVar42 == 0) || (uVar41 == 0)) || (puVar21 == (uint *)0x0)) {
          if (puVar25 != (uint *)0x0) {
            puVar10 = (uint *)0x0;
            in_r12 = (uint *)0xffff;
            pbVar18 = pbVar18 + 5;
            do {
              uVar17 = (uint)*(ushort *)(pbVar18 + -2);
              if (uVar17 == 0) {
                uVar17 = puVar23[0x66];
                pbVar18[-3] = (byte)(short)uVar17;
                pbVar18[-4] = (byte)((ushort)(short)uVar17 >> 8);
              }
              else if (uVar17 != 0xffff) {
                uVar17 = (uVar17 & 0xff) << 8 | (uint)(*(ushort *)(pbVar18 + -2) >> 8);
                puVar21 = (uint *)(uint)(ushort)puVar23[0x66];
                uVar17 = (0xffff - uVar17) * (int)puVar21 +
                         uVar17 * ((*(ushort *)(pbVar18 + -4) & 0xff) << 8 |
                                  (uint)(*(ushort *)(pbVar18 + -4) >> 8)) + 0x8000;
                iVar22 = uVar17 + (uVar17 >> 0x10);
                pbVar18[-3] = (byte)((uint)iVar22 >> 0x10);
                pbVar18[-4] = (byte)((uint)iVar22 >> 0x18);
              }
              puVar10 = (uint *)((int)puVar10 + 1);
              pbVar18 = pbVar18 + 4;
              unaff_r5 = puVar21;
            } while (puVar25 != puVar10);
            goto code_r0x0c2c426e;
          }
        }
        else if (puVar25 != (uint *)0x0) {
          pbVar18 = pbVar18 + 5;
          if (uVar17 == 0) {
            in_r12 = (uint *)0xffff;
            puVar10 = (uint *)0x0;
            do {
              uVar17 = (uint)*(ushort *)(pbVar18 + -2);
              if (uVar17 == 0xffff) {
                uVar16 = *(undefined2 *)
                          (*(int *)(uVar42 + ((int)(uint)pbVar18[-3] >> ((uint)unaff_r9 & 0xff)) * 4
                                   ) + (uint)pbVar18[-4] * 2);
                bVar9 = (byte)((ushort)uVar16 >> 8);
                bVar52 = (byte)uVar16;
              }
              else if (uVar17 == 0) {
                bVar9 = (byte)((ushort)(short)puVar23[0x66] >> 8);
                bVar52 = (byte)(short)puVar23[0x66];
              }
              else {
                uVar17 = (uVar17 & 0xff) << 8 | (uint)(*(ushort *)(pbVar18 + -2) >> 8);
                uVar17 = uVar17 * *(ushort *)
                                   (puVar21[(int)(uint)pbVar18[-3] >> ((uint)unaff_r9 & 0xff)] +
                                   (uint)pbVar18[-4] * 2) +
                         (0xffff - uVar17) * (uint)*(ushort *)((int)puVar23 + 0x1a2) + 0x8000;
                uVar17 = uVar17 + (uVar17 >> 0x10);
                uVar16 = *(undefined2 *)
                          (*(int *)(uVar41 + ((int)(uVar17 * 0x100 >> 0x18) >>
                                             ((uint)unaff_r9 & 0xff)) * 4) + (uVar17 >> 0x18) * 2);
                bVar9 = (byte)((ushort)uVar16 >> 8);
                bVar52 = (byte)uVar16;
              }
              puVar10 = (uint *)((int)puVar10 + 1);
              pbVar18[-4] = bVar9;
              pbVar18[-3] = bVar52;
              pbVar18 = pbVar18 + 4;
              unaff_r5 = puVar21;
            } while (puVar25 != puVar10);
          }
          else {
            puVar10 = (uint *)0x0;
            do {
              uVar17 = (uint)*(ushort *)(pbVar18 + -2);
              if (uVar17 == 0xffff) {
                uVar4 = *(ushort *)
                         (*(int *)(uVar42 + ((int)(uint)pbVar18[-3] >> ((uint)unaff_r9 & 0xff)) * 4)
                         + (uint)pbVar18[-4] * 2);
                in_r12 = (uint *)(uint)(uVar4 >> 8);
                bVar52 = (byte)uVar4;
              }
              else if (uVar17 == 0) {
                in_r12 = (uint *)(uint)(ushort)((ushort)puVar23[0x66] >> 8);
                bVar52 = (byte)(ushort)puVar23[0x66];
              }
              else {
                uVar17 = (uVar17 & 0xff) << 8 | (uint)(*(ushort *)(pbVar18 + -2) >> 8);
                uVar17 = uVar17 * *(ushort *)
                                   (puVar21[(int)(uint)pbVar18[-3] >> ((uint)unaff_r9 & 0xff)] +
                                   (uint)pbVar18[-4] * 2) +
                         (0xffff - uVar17) * (uint)*(ushort *)((int)puVar23 + 0x1a2) + 0x8000;
                uVar17 = uVar17 + (uVar17 >> 0x10);
                in_r12 = (uint *)(uVar17 >> 0x18);
                bVar52 = (byte)(uVar17 >> 0x10);
              }
              puVar10 = (uint *)((int)puVar10 + 1);
              pbVar18[-4] = (byte)in_r12;
              pbVar18[-3] = bVar52;
              pbVar18 = pbVar18 + 4;
              unaff_r5 = puVar21;
            } while (puVar25 != puVar10);
          }
          goto code_r0x0c2c426e;
        }
        break;
      case 6:
        if (*(byte *)((int)param_2 + 9) == 8) {
          if (((uVar39 == 0) || (unaff_r5 == (uint *)0x0)) || (in_r12 == (uint *)0x0)) {
            if (puVar25 != (uint *)0x0) {
              puVar10 = (uint *)0x0;
              pbVar18 = pbVar18 + 5;
              do {
                bVar52 = pbVar18[-1];
                if (bVar52 == 0) {
                  pbVar18[-4] = (byte)*(undefined2 *)((int)puVar23 + 0x192);
                  pbVar18[-3] = (byte)(short)puVar23[0x65];
                  pbVar18[-2] = (byte)*(undefined2 *)((int)puVar23 + 0x196);
                }
                else if (bVar52 != 0xff) {
                  sVar3 = 0xff - (ushort)bVar52;
                  uVar41 = (int)*(short *)((int)puVar23 + 0x192) * (int)sVar3 +
                           (int)(short)(ushort)pbVar18[-4] * (int)(short)(ushort)bVar52 + 0x80;
                  uVar39 = (int)(short)puVar23[0x65] * (int)sVar3 +
                           (int)(short)(ushort)pbVar18[-3] * (int)(short)(ushort)bVar52 + 0x80;
                  uVar17 = (int)*(short *)((int)puVar23 + 0x196) * (int)sVar3 +
                           (int)(short)(ushort)pbVar18[-2] * (int)(short)(ushort)bVar52 + 0x80;
                  in_r12 = (uint *)(uVar41 * 0x10000 >> 0x18);
                  pbVar18[-4] = (byte)((uint)((int)in_r12 + (uVar41 & 0xffff)) >> 8);
                  puVar21 = (uint *)(uVar39 * 0x10000 >> 0x18);
                  pbVar18[-3] = (byte)((uint)((int)puVar21 + (uVar39 & 0xffff)) >> 8);
                  pbVar18[-2] = (byte)((uVar17 * 0x10000 >> 0x18) + (uVar17 & 0xffff) >> 8);
                }
                puVar10 = (uint *)((int)puVar10 + 1);
                pbVar18 = pbVar18 + 4;
                unaff_r5 = puVar21;
              } while (puVar25 != puVar10);
              goto code_r0x0c2c426e;
            }
          }
          else if (puVar25 != (uint *)0x0) {
            if (uVar17 == 0) {
              pbVar18 = pbVar18 + 5;
              puVar10 = (uint *)0x0;
              do {
                uVar17 = (uint)pbVar18[-1];
                if (uVar17 == 0xff) {
                  pbVar18[-4] = *(byte *)((int)in_r12 + (uint)pbVar18[-4]);
                  pbVar18[-3] = *(byte *)((int)in_r12 + (uint)pbVar18[-3]);
                  bVar52 = *(byte *)((int)in_r12 + (uint)pbVar18[-2]);
                }
                else if (uVar17 == 0) {
                  pbVar18[-4] = (byte)*(undefined2 *)((int)puVar23 + 0x192);
                  pbVar18[-3] = (byte)(short)puVar23[0x65];
                  bVar52 = *(byte *)((int)puVar23 + 0x196);
                }
                else {
                  sVar6 = 0xff - (ushort)pbVar18[-1];
                  uVar41 = *(byte *)(uVar39 + pbVar18[-4]) * uVar17 +
                           (int)(short)puVar23[0x67] * (int)sVar6 + 0x80;
                  sVar3 = *(short *)((int)puVar23 + 0x19e);
                  pbVar18[-4] = *(byte *)((int)unaff_r5 +
                                         (((uVar41 * 0x10000 >> 0x18) + (uVar41 & 0xffff)) * 0x10000
                                         >> 0x18));
                  uVar42 = *(byte *)(uVar39 + pbVar18[-3]) * uVar17 + (int)sVar3 * (int)sVar6 + 0x80
                  ;
                  uVar41 = puVar23[0x68];
                  unaff_r9 = (ushort *)(uVar42 * 0x10000 >> 0x18);
                  pbVar18[-3] = *(byte *)((int)unaff_r5 +
                                         ((uint)((int)((int)unaff_r9 + (uVar42 & 0xffff)) * 0x10000)
                                         >> 0x18));
                  uVar17 = *(byte *)(uVar39 + pbVar18[-2]) * uVar17 +
                           (int)(short)uVar41 * (int)sVar6 + 0x80;
                  bVar52 = *(byte *)((int)unaff_r5 +
                                    (((uVar17 * 0x10000 >> 0x18) + (uVar17 & 0xffff)) * 0x10000 >>
                                    0x18));
                }
                puVar10 = (uint *)((int)puVar10 + 1);
                pbVar18[-2] = bVar52;
                pbVar18 = pbVar18 + 4;
              } while (puVar25 != puVar10);
            }
            else {
              pbVar18 = pbVar18 + 5;
              puVar10 = (uint *)0x0;
              do {
                unaff_r5 = (uint *)(uint)pbVar18[-1];
                if (unaff_r5 == (uint *)0xff) {
                  pbVar18[-4] = *(byte *)((int)in_r12 + (uint)pbVar18[-4]);
                  pbVar18[-3] = *(byte *)((int)in_r12 + (uint)pbVar18[-3]);
                  bVar52 = *(byte *)((int)in_r12 + (uint)pbVar18[-2]);
                }
                else if (unaff_r5 == (uint *)0x0) {
                  pbVar18[-4] = (byte)*(undefined2 *)((int)puVar23 + 0x192);
                  pbVar18[-3] = (byte)(short)puVar23[0x65];
                  bVar52 = *(byte *)((int)puVar23 + 0x196);
                }
                else {
                  sVar6 = 0xff - (ushort)pbVar18[-1];
                  uVar17 = (uint)*(byte *)(uVar39 + pbVar18[-4]) * (int)unaff_r5 +
                           (int)(short)puVar23[0x67] * (int)sVar6 + 0x80;
                  sVar3 = *(short *)((int)puVar23 + 0x19e);
                  unaff_r9 = (ushort *)(uVar17 * 0x10000 >> 0x18);
                  pbVar18[-4] = (byte)((uint)((int)unaff_r9 + (uVar17 & 0xffff)) >> 8);
                  uVar41 = (uint)*(byte *)(uVar39 + pbVar18[-3]) * (int)unaff_r5 +
                           (int)sVar3 * (int)sVar6 + 0x80;
                  uVar17 = puVar23[0x68];
                  pbVar18[-3] = (byte)((uVar41 * 0x10000 >> 0x18) + (uVar41 & 0xffff) >> 8);
                  uVar17 = (uint)*(byte *)(uVar39 + pbVar18[-2]) * (int)unaff_r5 +
                           (int)(short)uVar17 * (int)sVar6 + 0x80;
                  unaff_r5 = (uint *)(uVar17 * 0x10000 >> 0x18);
                  bVar52 = (byte)((uint)((int)unaff_r5 + (uVar17 & 0xffff)) >> 8);
                }
                puVar10 = (uint *)((int)puVar10 + 1);
                pbVar18[-2] = bVar52;
                pbVar18 = pbVar18 + 4;
              } while (puVar25 != puVar10);
            }
            goto code_r0x0c2c426e;
          }
        }
        else if (((uVar42 == 0) || (uVar41 == 0)) || (puVar21 == (uint *)0x0)) {
          if (puVar25 != (uint *)0x0) {
            puVar10 = (uint *)0x0;
            in_r12 = (uint *)0xffff;
            pbVar18 = pbVar18 + 9;
            do {
              uVar17 = (uint)*(ushort *)(pbVar18 + -2);
              if (uVar17 == 0) {
                uVar16 = *(undefined2 *)((int)puVar23 + 0x192);
                pbVar18[-7] = (byte)uVar16;
                pbVar18[-8] = (byte)((ushort)uVar16 >> 8);
                uVar17 = puVar23[0x65];
                pbVar18[-5] = (byte)(short)uVar17;
                pbVar18[-6] = (byte)((ushort)(short)uVar17 >> 8);
                uVar16 = *(undefined2 *)((int)puVar23 + 0x196);
                pbVar18[-3] = (byte)uVar16;
                pbVar18[-4] = (byte)((ushort)uVar16 >> 8);
              }
              else if (uVar17 != 0xffff) {
                uVar17 = (uVar17 & 0xff) << 8 | (uint)(*(ushort *)(pbVar18 + -2) >> 8);
                iVar22 = 0xffff - uVar17;
                uVar39 = iVar22 * (uint)*(ushort *)((int)puVar23 + 0x192) +
                         uVar17 * ((*(ushort *)(pbVar18 + -8) & 0xff) << 8 |
                                  (uint)(*(ushort *)(pbVar18 + -8) >> 8)) + 0x8000;
                uVar41 = iVar22 * (uint)(ushort)puVar23[0x65] +
                         uVar17 * ((*(ushort *)(pbVar18 + -6) & 0xff) << 8 |
                                  (uint)(*(ushort *)(pbVar18 + -6) >> 8)) + 0x8000;
                iVar46 = uVar39 + (uVar39 >> 0x10);
                uVar17 = iVar22 * (uint)*(ushort *)((int)puVar23 + 0x196) +
                         uVar17 * ((*(ushort *)(pbVar18 + -4) & 0xff) << 8 |
                                  (uint)(*(ushort *)(pbVar18 + -4) >> 8)) + 0x8000;
                uVar41 = uVar41 + (uVar41 >> 0x10);
                iVar22 = uVar17 + (uVar17 >> 0x10);
                pbVar18[-8] = (byte)((uint)iVar46 >> 0x18);
                pbVar18[-5] = (byte)(uVar41 >> 0x10);
                puVar21 = (uint *)(uVar41 >> 0x18);
                pbVar18[-7] = (byte)((uint)iVar46 >> 0x10);
                pbVar18[-6] = (byte)(uVar41 >> 0x18);
                pbVar18[-3] = (byte)((uint)iVar22 >> 0x10);
                pbVar18[-4] = (byte)((uint)iVar22 >> 0x18);
              }
              puVar10 = (uint *)((int)puVar10 + 1);
              pbVar18 = pbVar18 + 8;
              unaff_r5 = puVar21;
            } while (puVar25 != puVar10);
            goto code_r0x0c2c426e;
          }
        }
        else if (puVar25 != (uint *)0x0) {
          pbVar18 = pbVar18 + 9;
          if (uVar17 == 0) {
            puVar10 = (uint *)0x0;
            do {
              uVar17 = (uint)*(ushort *)(pbVar18 + -2);
              if (uVar17 == 0xffff) {
                uVar16 = *(undefined2 *)
                          (*(int *)(uVar42 + ((int)(uint)pbVar18[-7] >> ((uint)unaff_r9 & 0xff)) * 4
                                   ) + (uint)pbVar18[-8] * 2);
                pbVar18[-7] = (byte)uVar16;
                pbVar18[-8] = (byte)((ushort)uVar16 >> 8);
                uVar16 = *(undefined2 *)
                          (*(int *)(uVar42 + ((int)(uint)pbVar18[-5] >> ((uint)unaff_r9 & 0xff)) * 4
                                   ) + (uint)pbVar18[-6] * 2);
                pbVar18[-5] = (byte)uVar16;
                pbVar18[-6] = (byte)((ushort)uVar16 >> 8);
                uVar16 = *(undefined2 *)
                          (*(int *)(uVar42 + ((int)(uint)pbVar18[-3] >> ((uint)unaff_r9 & 0xff)) * 4
                                   ) + (uint)pbVar18[-4] * 2);
                bVar9 = (byte)((ushort)uVar16 >> 8);
                bVar52 = (byte)uVar16;
              }
              else if (uVar17 == 0) {
                uVar16 = *(undefined2 *)((int)puVar23 + 0x192);
                pbVar18[-7] = (byte)uVar16;
                pbVar18[-8] = (byte)((ushort)uVar16 >> 8);
                uVar17 = puVar23[0x65];
                pbVar18[-5] = (byte)(short)uVar17;
                pbVar18[-6] = (byte)((ushort)(short)uVar17 >> 8);
                bVar9 = (byte)((ushort)*(undefined2 *)((int)puVar23 + 0x196) >> 8);
                bVar52 = (byte)*(undefined2 *)((int)puVar23 + 0x196);
              }
              else {
                uVar39 = (uVar17 & 0xff) << 8 | (uint)(*(ushort *)(pbVar18 + -2) >> 8);
                iVar22 = 0xffff - uVar39;
                uVar17 = uVar39 * *(ushort *)
                                   (puVar21[(int)(uint)pbVar18[-7] >> ((uint)unaff_r9 & 0xff)] +
                                   (uint)pbVar18[-8] * 2) +
                         iVar22 * (uint)(ushort)puVar23[0x67] + 0x8000;
                uVar17 = uVar17 + (uVar17 >> 0x10);
                uVar16 = *(undefined2 *)
                          (*(int *)(uVar41 + ((int)(uVar17 * 0x100 >> 0x18) >>
                                             ((uint)unaff_r9 & 0xff)) * 4) + (uVar17 >> 0x18) * 2);
                pbVar18[-7] = (byte)uVar16;
                pbVar18[-8] = (byte)((ushort)uVar16 >> 8);
                uVar17 = uVar39 * *(ushort *)
                                   (puVar21[(int)(uint)pbVar18[-5] >> ((uint)unaff_r9 & 0xff)] +
                                   (uint)pbVar18[-6] * 2) +
                         iVar22 * (uint)*(ushort *)((int)puVar23 + 0x19e) + 0x8000;
                uVar17 = uVar17 + (uVar17 >> 0x10);
                uVar16 = *(undefined2 *)
                          (*(int *)(uVar41 + ((int)(uVar17 * 0x100 >> 0x18) >>
                                             ((uint)unaff_r9 & 0xff)) * 4) + (uVar17 >> 0x18) * 2);
                pbVar18[-5] = (byte)uVar16;
                pbVar18[-6] = (byte)((ushort)uVar16 >> 8);
                in_r12 = (uint *)(uint)*(ushort *)
                                        (puVar21[(int)(uint)pbVar18[-3] >> ((uint)unaff_r9 & 0xff)]
                                        + (uint)pbVar18[-4] * 2);
                uVar17 = uVar39 * (int)in_r12 + iVar22 * (uint)(ushort)puVar23[0x68] + 0x8000;
                uVar17 = uVar17 + (uVar17 >> 0x10);
                uVar16 = *(undefined2 *)
                          (*(int *)(uVar41 + ((int)(uVar17 * 0x100 >> 0x18) >>
                                             ((uint)unaff_r9 & 0xff)) * 4) + (uVar17 >> 0x18) * 2);
                bVar9 = (byte)((ushort)uVar16 >> 8);
                bVar52 = (byte)uVar16;
              }
              puVar10 = (uint *)((int)puVar10 + 1);
              pbVar18[-4] = bVar9;
              pbVar18[-3] = bVar52;
              pbVar18 = pbVar18 + 8;
              unaff_r5 = puVar23;
            } while (puVar25 != puVar10);
          }
          else {
            in_r12 = (uint *)0x0;
            do {
              uVar17 = (uint)*(ushort *)(pbVar18 + -2);
              if (uVar17 == 0xffff) {
                uVar16 = *(undefined2 *)
                          (*(int *)(uVar42 + ((int)(uint)pbVar18[-7] >> ((uint)unaff_r9 & 0xff)) * 4
                                   ) + (uint)pbVar18[-8] * 2);
                pbVar18[-7] = (byte)uVar16;
                pbVar18[-8] = (byte)((ushort)uVar16 >> 8);
                uVar16 = *(undefined2 *)
                          (*(int *)(uVar42 + ((int)(uint)pbVar18[-5] >> ((uint)unaff_r9 & 0xff)) * 4
                                   ) + (uint)pbVar18[-6] * 2);
                pbVar18[-5] = (byte)uVar16;
                pbVar18[-6] = (byte)((ushort)uVar16 >> 8);
                uVar16 = *(undefined2 *)
                          (*(int *)(uVar42 + ((int)(uint)pbVar18[-3] >> ((uint)unaff_r9 & 0xff)) * 4
                                   ) + (uint)pbVar18[-4] * 2);
                bVar9 = (byte)((ushort)uVar16 >> 8);
                bVar52 = (byte)uVar16;
              }
              else if (uVar17 == 0) {
                uVar16 = *(undefined2 *)((int)puVar23 + 0x192);
                pbVar18[-7] = (byte)uVar16;
                pbVar18[-8] = (byte)((ushort)uVar16 >> 8);
                uVar17 = puVar23[0x65];
                pbVar18[-5] = (byte)(short)uVar17;
                pbVar18[-6] = (byte)((ushort)(short)uVar17 >> 8);
                bVar9 = (byte)((ushort)*(undefined2 *)((int)puVar23 + 0x196) >> 8);
                bVar52 = (byte)*(undefined2 *)((int)puVar23 + 0x196);
              }
              else {
                uVar41 = (uVar17 & 0xff) << 8 | (uint)(*(ushort *)(pbVar18 + -2) >> 8);
                iVar46 = 0xffff - uVar41;
                uVar17 = uVar41 * *(ushort *)
                                   (puVar21[(int)(uint)pbVar18[-7] >> ((uint)unaff_r9 & 0xff)] +
                                   (uint)pbVar18[-8] * 2) +
                         iVar46 * (uint)(ushort)puVar23[0x67] + 0x8000;
                uVar4 = *(ushort *)((int)puVar23 + 0x19e);
                iVar22 = uVar17 + (uVar17 >> 0x10);
                pbVar18[-7] = (byte)((uint)iVar22 >> 0x10);
                pbVar18[-8] = (byte)((uint)iVar22 >> 0x18);
                uVar39 = uVar41 * *(ushort *)
                                   (puVar21[(int)(uint)pbVar18[-5] >> ((uint)unaff_r9 & 0xff)] +
                                   (uint)pbVar18[-6] * 2) + iVar46 * (uint)uVar4 + 0x8000;
                uVar17 = puVar23[0x68];
                iVar22 = uVar39 + (uVar39 >> 0x10);
                pbVar18[-5] = (byte)((uint)iVar22 >> 0x10);
                pbVar18[-6] = (byte)((uint)iVar22 >> 0x18);
                uVar17 = uVar41 * *(ushort *)
                                   (puVar21[(int)(uint)pbVar18[-3] >> ((uint)unaff_r9 & 0xff)] +
                                   (uint)pbVar18[-4] * 2) + iVar46 * (uint)(ushort)uVar17 + 0x8000;
                iVar22 = uVar17 + (uVar17 >> 0x10);
                bVar9 = (byte)((uint)iVar22 >> 0x18);
                bVar52 = (byte)((uint)iVar22 >> 0x10);
              }
              in_r12 = (uint *)((int)in_r12 + 1);
              pbVar18[-4] = bVar9;
              pbVar18[-3] = bVar52;
              pbVar18 = pbVar18 + 8;
              unaff_r5 = puVar23;
            } while (puVar25 != in_r12);
          }
          goto code_r0x0c2c426e;
        }
      }
LAB_0c2c48f0:
      unaff_r5 = puVar21;
      if (((uint)puVar10 & 0x602000) == 0x2000) {
code_r0x0c2c48fa:
        puVar25 = puVar23;
        if (((short)puVar23[0x5d] == 0) &&
           (uVar17 = (uint)*(byte *)((int)puVar23 + 0x17b), -1 < (int)(uVar17 << 0x1d)))
        goto LAB_0c2c428c;
      }
      goto LAB_0c2c490c;
    }
    puVar25 = (uint *)((int)puVar10 << 0x18);
    if ((int)puVar25 < 0) goto LAB_0c2c3f2e;
LAB_0c2c3bbc:
    param_1 = puVar23;
    if (((uint)puVar10 & 0x602000) != 0x2000) goto LAB_0c2c3bc8;
LAB_0c2c4286:
    uVar17 = (uint)*(byte *)((int)param_1 + 0x17b);
    puVar23 = puVar25;
LAB_0c2c428c:
    puVar25 = puVar23;
    if (uVar17 == 3) goto LAB_0c2c490c;
    bVar52 = *(byte *)((int)param_2 + 9);
    pbVar18 = (byte *)param_1[0x54];
    puVar25 = (uint *)param_1[0x6e];
    puVar13 = (undefined1 *)param_1[0x6f];
    in_r12 = (uint *)*param_2;
    puVar32 = (ushort *)param_1[0x6c];
    if (bVar52 < 9) {
      if (puVar25 == (uint *)0x0) goto LAB_0c2c490c;
      unaff_r9 = (ushort *)(uint)(byte)param_2[2];
      pbVar14 = pbVar18 + 1;
      switch(unaff_r9) {
      case (ushort *)0x0:
        if (bVar52 == 2) {
          if (in_r12 == (uint *)0x0) goto LAB_0c2c490c;
          puVar10 = (uint *)0x0;
          pbVar47 = pbVar14;
          do {
            uVar17 = (uint)*pbVar47;
            puVar10 = puVar10 + 1;
            uVar39 = uVar17 & 0xc0;
            uVar41 = uVar17 & 0xc;
            unaff_r9 = (ushort *)(uVar41 * 5);
            *pbVar47 = *(byte *)((int)puVar25 +
                                ((int)uVar39 >> 4 | uVar39 >> 2 | uVar39 | uVar39 >> 6)) & 0xc0 |
                       *(byte *)((int)puVar25 +
                                ((uVar17 << 0x1a) >> 0x1e | (uVar17 & 0x30) >> 2 |
                                (uVar17 & 0x30) * 5)) >> 2 & 0x30 |
                       *(byte *)((int)puVar25 + (uVar17 & 3) * 0x55) >> 6 |
                       *(byte *)((int)puVar25 + ((uVar17 << 0x1c) >> 0x1e | uVar41 | uVar41 * 0x14))
                       >> 4 & 0xc;
            pbVar47 = pbVar47 + 1;
          } while (puVar10 < in_r12);
          bVar52 = *(byte *)((int)param_2 + 9);
          if (bVar52 == 4) {
code_r0x0c2c631a:
            puVar10 = (uint *)0x0;
            do {
              bVar52 = *pbVar14;
              puVar10 = (uint *)((int)puVar10 + 2);
              *pbVar14 = *(byte *)((int)puVar25 + (bVar52 & 0xf0 | (uint)(bVar52 >> 4))) & 0xf0 |
                         *(byte *)((int)puVar25 + (bVar52 & 0xf) * 0x11) >> 4;
              pbVar14 = pbVar14 + 1;
            } while (puVar10 < in_r12);
          }
          else {
            if (bVar52 == 8) goto code_r0x0c2c5f4a;
            if (bVar52 == 0x10) {
              puVar10 = (uint *)0x0;
              pbVar18 = pbVar18 + 3;
              do {
                puVar10 = (uint *)((int)puVar10 + 1);
                uVar4 = *(ushort *)
                         (*(int *)(puVar13 + ((int)(uint)pbVar18[-1] >> ((uint)puVar32 & 0xff)) * 4)
                         + (uint)pbVar18[-2] * 2);
                pbVar18[-1] = (byte)uVar4;
                puVar25 = (uint *)(uint)(uVar4 >> 8);
                pbVar18[-2] = (byte)(uVar4 >> 8);
                pbVar18 = pbVar18 + 2;
              } while (in_r12 != puVar10);
            }
          }
        }
        else if (bVar52 == 4) {
          if (in_r12 != (uint *)0x0) goto code_r0x0c2c631a;
        }
        else if ((bVar52 == 8) && (in_r12 != (uint *)0x0)) {
code_r0x0c2c5f4a:
          in_r12 = (uint *)((int)in_r12 + 1);
          do {
            pbVar47 = pbVar14 + 1;
            *pbVar14 = *(byte *)((int)puVar25 + (uint)*pbVar14);
            pbVar14 = pbVar47;
          } while (pbVar18 + (int)in_r12 != pbVar47);
        }
        break;
      default:
        goto LAB_0c2c490c;
      case (ushort *)0x2:
        if (bVar52 == 8) {
          if (in_r12 != (uint *)0x0) {
            in_r12 = (uint *)((int)in_r12 * 3);
            pbVar14 = pbVar18 + (int)in_r12;
            do {
              pbVar18[1] = *(byte *)((int)puVar25 + (uint)pbVar18[1]);
              pbVar18[2] = *(byte *)((int)puVar25 + (uint)pbVar18[2]);
              pbVar47 = pbVar18 + 3;
              pbVar18 = pbVar18 + 3;
              *pbVar18 = *(byte *)((int)puVar25 + (uint)*pbVar47);
            } while (pbVar14 != pbVar18);
            break;
          }
        }
        else if (in_r12 != (uint *)0x0) {
          puVar10 = (uint *)0x0;
          pbVar18 = pbVar18 + 7;
          do {
            puVar10 = (uint *)((int)puVar10 + 1);
            uVar16 = *(undefined2 *)
                      (*(int *)(puVar13 + ((int)(uint)pbVar18[-5] >> ((uint)puVar32 & 0xff)) * 4) +
                      (uint)pbVar18[-6] * 2);
            pbVar18[-5] = (byte)uVar16;
            pbVar18[-6] = (byte)((ushort)uVar16 >> 8);
            uVar16 = *(undefined2 *)
                      (*(int *)(puVar13 + ((int)(uint)pbVar18[-3] >> ((uint)puVar32 & 0xff)) * 4) +
                      (uint)pbVar18[-4] * 2);
            pbVar18[-3] = (byte)uVar16;
            pbVar18[-4] = (byte)((ushort)uVar16 >> 8);
            uVar4 = *(ushort *)
                     (*(int *)(puVar13 + ((int)(uint)pbVar18[-1] >> ((uint)puVar32 & 0xff)) * 4) +
                     (uint)pbVar18[-2] * 2);
            pbVar18[-1] = (byte)uVar4;
            puVar25 = (uint *)(uint)(uVar4 >> 8);
            pbVar18[-2] = (byte)(uVar4 >> 8);
            pbVar18 = pbVar18 + 6;
          } while (in_r12 != puVar10);
          break;
        }
        goto LAB_0c2c3bc8;
      case (ushort *)0x4:
        if (bVar52 == 8) {
          if (in_r12 == (uint *)0x0) goto code_r0x0c2c637e;
          puVar10 = (uint *)0x0;
          do {
            pbVar14[(int)puVar10 * 2] = *(byte *)((int)puVar25 + (uint)pbVar14[(int)puVar10 * 2]);
            puVar10 = (uint *)((int)puVar10 + 1);
          } while (in_r12 != puVar10);
          break;
        }
        if (in_r12 != (uint *)0x0) {
          puVar10 = (uint *)0x0;
          pbVar18 = pbVar18 + 5;
          do {
            puVar10 = (uint *)((int)puVar10 + 1);
            uVar4 = *(ushort *)
                     (*(int *)(puVar13 + ((int)(uint)pbVar18[-3] >> ((uint)puVar32 & 0xff)) * 4) +
                     (uint)pbVar18[-4] * 2);
            pbVar18[-3] = (byte)uVar4;
            puVar25 = (uint *)(uint)(uVar4 >> 8);
            pbVar18[-4] = (byte)(uVar4 >> 8);
            pbVar18 = pbVar18 + 4;
          } while (in_r12 != puVar10);
          break;
        }
code_r0x0c2c637e:
        if ((~(uint)puVar10 & 0x40080) != 0) goto LAB_0c2c3bc8;
        goto code_r0x0c2c4928;
      case (ushort *)0x6:
        if (bVar52 == 8) {
          if (in_r12 == (uint *)0x0) goto code_r0x0c2c637e;
          puVar10 = (uint *)0x0;
          pbVar18 = pbVar18 + 5;
          do {
            puVar10 = (uint *)((int)puVar10 + 1);
            pbVar18[-4] = *(byte *)((int)puVar25 + (uint)pbVar18[-4]);
            pbVar18[-3] = *(byte *)((int)puVar25 + (uint)pbVar18[-3]);
            pbVar18[-2] = *(byte *)((int)puVar25 + (uint)pbVar18[-2]);
            pbVar18 = pbVar18 + 4;
          } while (in_r12 != puVar10);
        }
        else {
          if (in_r12 == (uint *)0x0) goto code_r0x0c2c637e;
          puVar10 = (uint *)0x0;
          pbVar18 = pbVar18 + 9;
          do {
            puVar10 = (uint *)((int)puVar10 + 1);
            uVar16 = *(undefined2 *)
                      (*(int *)(puVar13 + ((int)(uint)pbVar18[-7] >> ((uint)puVar32 & 0xff)) * 4) +
                      (uint)pbVar18[-8] * 2);
            pbVar18[-7] = (byte)uVar16;
            pbVar18[-8] = (byte)((ushort)uVar16 >> 8);
            uVar16 = *(undefined2 *)
                      (*(int *)(puVar13 + ((int)(uint)pbVar18[-5] >> ((uint)puVar32 & 0xff)) * 4) +
                      (uint)pbVar18[-6] * 2);
            pbVar18[-5] = (byte)uVar16;
            pbVar18[-6] = (byte)((ushort)uVar16 >> 8);
            uVar4 = *(ushort *)
                     (*(int *)(puVar13 + ((int)(uint)pbVar18[-3] >> ((uint)puVar32 & 0xff)) * 4) +
                     (uint)pbVar18[-4] * 2);
            pbVar18[-3] = (byte)uVar4;
            puVar25 = (uint *)(uint)(uVar4 >> 8);
            pbVar18[-4] = (byte)(uVar4 >> 8);
            pbVar18 = pbVar18 + 8;
          } while (in_r12 != puVar10);
        }
      }
      puVar10 = (uint *)param_1[0x2a];
    }
    else if ((bVar52 == 0x10) && (puVar13 != (undefined1 *)0x0)) {
      puVar25 = (uint *)(uint)(byte)param_2[2];
      switch(puVar25) {
      case (uint *)0x0:
        goto FUN_0c38544c;
      case (uint *)0x1:
      case (uint *)0x3:
      case (uint *)0x5:
        pbVar18 = (byte *)0xe;
        puVar21 = unaff_r5;
code_r0x0c38490e:
        *(short *)((int)puVar10 + 0x76) = (short)puVar25;
        puVar10[0x1e] = *(uint *)(pbVar18 + 0x110);
        puVar10[0x1f] = *(uint *)(pbVar18 + 0x114);
        puVar10[0x20] = *(uint *)(pbVar18 + 0x118);
        puVar10[0x21] = *(uint *)(pbVar18 + 0x11c);
        puVar10[0x22] = *(uint *)(pbVar18 + 0x120);
        if (*(ushort *)(pbVar18 + 0xfe) == 0) {
          bVar52 = *(byte *)((int)puVar10 + 99);
        }
        else {
          fVar49 = ((float)*(ushort *)(pbVar18 + 0xfc) / (float)*(ushort *)(pbVar18 + 0xfe)) * 100.0
          ;
          bVar52 = (0.0 < fVar49) * (char)(int)fVar49;
          *(byte *)((int)puVar10 + 99) = bVar52;
        }
        uVar39 = (uint)bVar52;
        uVar41 = (uint)(ushort)puVar21[0x3f];
        FUN_0c130d20(6,0x2cb75820,0x2cb71b50,puVar32,uVar39,puVar13,uVar41);
        (**(code **)(*param_2 + 0x14))(param_2);
        FUN_0c130d20(6,0x2cb7584c,0x2cb71b50,*(byte *)((int)puVar21 + 0x39));
        uVar42 = *(uint *)((int)param_2 + 0x35);
        uVar17 = *(uint *)((int)param_2 + 0x45);
        uVar45 = *(uint *)((int)param_2 + 0x41);
        uVar44 = *(uint *)((int)param_2 + 0x3d);
        uVar43 = *(uint *)((int)param_2 + 0x39);
        FUN_0c130d20(6,0x2cb75868,0x2cb71b50,uVar42);
        if (uVar17 == 0) {
          *(byte *)(param_2 + 0x23) = 0;
        }
        else {
          *(byte *)(param_2 + 0x23) = 1;
        }
        if (uVar17 < uVar45) {
          *(byte *)(param_2 + 0x23) = 2;
          uVar17 = uVar45;
        }
        if (uVar17 < uVar44) {
          *(byte *)(param_2 + 0x23) = 3;
          uVar17 = uVar44;
        }
        if (uVar17 < uVar43) {
          *(byte *)(param_2 + 0x23) = 4;
          if (uVar42 <= uVar43) {
            FUN_0c130d20(6,0x2cb7587c,0x2cb71b50,4,uVar39,puVar13,uVar41);
code_r0x0c384b6c:
            bVar52 = 3;
            goto code_r0x0c3849d6;
          }
code_r0x0c3849c2:
          *(byte *)(param_2 + 0x23) = 5;
          FUN_0c130d20(6,0x2cb7587c,0x2cb71b50,5,uVar39,puVar13,uVar41);
        }
        else {
          if (uVar17 < uVar42) goto code_r0x0c3849c2;
          bVar52 = (byte)param_2[0x23];
          FUN_0c130d20(6,0x2cb7587c,0x2cb71b50,bVar52,uVar39,puVar13,uVar41);
          if (bVar52 == 1) {
            bVar52 = 0;
            goto code_r0x0c3849d6;
          }
          if (bVar52 == 2) {
            bVar52 = 1;
            goto code_r0x0c3849d6;
          }
          if (bVar52 == 3) {
            bVar52 = 2;
            goto code_r0x0c3849d6;
          }
          if (bVar52 == 4) goto code_r0x0c384b6c;
          if (bVar52 < 5) {
            bVar52 = 0x65;
            goto code_r0x0c3849d6;
          }
        }
        bVar52 = 4;
code_r0x0c3849d6:
        *(byte *)((int)param_2 + 0x4e) = bVar52;
        FUN_0c130d20(6,0x2cb75890,0x2cb71b50,bVar52,*(undefined4 *)((int)param_2 + 0x45),
                     *(undefined4 *)((int)param_2 + 0x41),*(undefined4 *)((int)param_2 + 0x3d),
                     *(undefined4 *)((int)param_2 + 0x39),*(undefined4 *)((int)param_2 + 0x35));
        uVar17 = param_2[0x22];
        uVar39 = param_2[0x21];
        uVar41 = param_2[0x20];
        FUN_0c130d20(6,0x2cb758bc,0x2cb71b50,*(undefined2 *)((int)param_2 + 0x6a),
                     *(undefined2 *)((int)param_2 + 0x6e),(short)param_2[0x1c],
                     *(undefined2 *)((int)param_2 + 0x72),(short)param_2[0x1d],
                     *(undefined2 *)((int)param_2 + 0x76),param_2[0x1e],param_2[0x1f],uVar41,uVar39,
                     uVar17);
        uVar42 = (uint)*(byte *)((int)puVar21 + 0xf7);
        uVar43 = (uint)*(byte *)((int)puVar21 + 0xf6);
        uVar44 = (uint)*(byte *)((int)puVar21 + 0xf5);
        uVar45 = (uint)(byte)puVar21[0x3d];
        uVar36 = puVar21[0x3c];
        uVar37 = puVar21[0x3b];
        FUN_0c130d20(6,0x2cb75900,0x2cb71b50,puVar21[0x39],puVar21[0x3a],uVar37,uVar36,uVar45,uVar44
                     ,uVar43,uVar42);
        iVar22 = FUN_0c36741c((byte *)((int)param_2 + *(int *)(*param_2 - 0xc) + 0x30),
                              (byte *)((int)param_2 + 0x1f),0x6d);
        if (iVar22 != 0x6d) {
          uVar40 = *(undefined4 *)((int)param_2 + *(int *)(*param_2 - 0xc) + 0x658);
          puVar31 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb75584,0x2cb71b50,uVar40,*puVar31,uVar37,uVar36,uVar45,uVar44,uVar43,
                       uVar42,uVar41,uVar39,uVar17);
        }
        *(uint *)((int)param_2 + *(int *)(*param_2 - 0xc) + 0xd8) =
             *(uint *)((int)param_2 + *(int *)(*param_2 - 0xc) + 0xd8) & 0xff000000 |
             puVar21[5] & 0xffffff;
        FUN_0c366bd4((byte *)((int)param_2 + *(int *)(*param_2 - 0xc) + 0x30));
        READCARD((byte *)((int)param_2 + *(int *)(*param_2 - 0xc) + 8));
        return (uint *)0x1;
      case (uint *)0x2:
      case (uint *)0x4:
        *(short *)(param_2 + 7) = (short)unaff_r5;
        bVar52 = (byte)unaff_r5;
        *(byte *)((int)param_2 + 0x1e) = bVar52;
        func_0x0c4c8980((byte *)((int)param_2 + 0x1f),unaff_r5,0x6d);
        *(byte *)(param_2 + 0x23) = bVar52;
        *(undefined1 *)(param_2[0x6a] + 4) = 0x1a;
        *(undefined1 *)(*(int *)((int)param_2 + *(int *)(*param_2 - 0xc) + 0x118) + 6) = 1;
        *(undefined1 *)(*(int *)((int)param_2 + *(int *)(*param_2 - 0xc) + 0x118) + 7) = 1;
        *(byte *)(*(int *)((int)param_2 + *(int *)(*param_2 - 0xc) + 0x118) + 8) = bVar52;
        param_2[2] = 0x10;
        param_2[3] = (uint)unaff_r9;
        param_2[4] = (uint)unaff_r5;
        pbVar18 = (byte *)((int)param_2 + *(int *)(*param_2 - 0xc) + 0x84);
        pbVar18[0] = 3;
        pbVar18[1] = 0;
        pbVar18 = (byte *)((int)param_2 + *(int *)(*param_2 - 0xc) + 0x96);
        pbVar18[0] = 7;
        pbVar18[1] = 0;
        pbVar18 = *(byte **)((int)param_2 + *(int *)(*param_2 - 0xc) + 0xbc);
        *pbVar18 = *pbVar18 & 0xf0 | bVar52 & 0xf;
        pbVar18 = *(byte **)((int)param_2 + *(int *)(*param_2 - 0xc) + 0xbc);
        *pbVar18 = *pbVar18 & 0xf | (byte)(((uint)unaff_r5 & 0xf) << 4);
        return param_2;
      case (uint *)0x6:
        uVar40 = *(undefined4 *)((int)param_2 + *(int *)(puVar32 + -6) + 0x658);
        puVar31 = (undefined4 *)FUN_0c1245bc(puVar10 + 2);
        puVar10 = (uint *)FUN_0c130d20(3,0x2cb756c0,0x2cb71b50,uVar40,*puVar31);
        param_2[5] = param_2[5] + 1;
        return puVar10;
      default:
        break;
      }
    }
LAB_0c2c490c:
    if (((~(uint)puVar10 & 0x40080) == 0) && ((param_2[2] & 0xfd) == 4)) {
      pbVar18 = (byte *)param_1[0x54];
code_r0x0c2c4928:
      puVar25 = (uint *)0x0;
      FUN_0c2cb048(param_2,pbVar18 + 1);
      puVar10 = (uint *)param_1[0x2a];
      unaff_r5 = (uint *)((int)puVar10 << 8);
      if (-1 < (int)unaff_r5) goto joined_r0x0c2c3e22;
LAB_0c2c3df0:
      bVar52 = (byte)param_2[2];
      if (-1 < (int)((uint)bVar52 << 0x1d)) goto joined_r0x0c2c3e22;
      puVar13 = (undefined1 *)param_1[0x54];
      uVar50 = CONCAT44(puVar13,puVar10);
      puVar25 = (uint *)*param_2;
      if (*(byte *)((int)param_2 + 9) == 8) {
        uVar17 = param_1[0x70];
        if (uVar17 == 0) goto LAB_0c2c3e12;
        if ((bVar52 & 2) == 0) {
          in_r12 = (uint *)0x2;
        }
        else {
          in_r12 = (uint *)0x4;
        }
        if (puVar25 != (uint *)0x0) {
          pbVar18 = (byte *)0x0;
          do {
            puVar25 = (uint *)((int)puVar25 + -1);
            (puVar13 + (int)in_r12)[(int)pbVar18] =
                 *(undefined1 *)(uVar17 + (byte)(puVar13 + (int)in_r12)[(int)pbVar18]);
            pbVar18 = pbVar18 + (int)in_r12;
          } while (puVar25 != (uint *)0x0);
          puVar25 = (uint *)0x0;
          goto LAB_0c2c4d0e;
        }
        goto joined_r0x0c2c3e22;
      }
      if ((*(byte *)((int)param_2 + 9) != 0x10) ||
         (in_r12 = (uint *)param_1[0x72], in_r12 == (uint *)0x0)) {
LAB_0c2c3e12:
        puVar23 = param_1;
        FUN_0c2be274(param_1,0x2cb4fbf0);
        puVar10 = (uint *)param_1[0x2a];
        param_1 = puVar23;
        goto joined_r0x0c2c3e22;
      }
      if ((bVar52 & 2) == 0) {
        iVar22 = 3;
        iVar46 = 4;
      }
      else {
        iVar22 = 7;
        iVar46 = 8;
      }
      uVar17 = param_1[0x6c];
      puVar20 = puVar13 + iVar22;
      if (puVar25 != (uint *)0x0) {
        puVar13 = puVar20 + 1;
        do {
          puVar25 = (uint *)((int)puVar25 + -1);
          uVar16 = *(undefined2 *)
                    (in_r12[(int)(uint)(byte)puVar20[1] >> (uVar17 & 0xff)] +
                    (uint)(byte)puVar13[-1] * 2);
          puVar13[-1] = (char)((ushort)uVar16 >> 8);
          puVar20[1] = (char)uVar16;
          puVar13 = puVar13 + iVar46;
          puVar20 = puVar20 + iVar46;
        } while (puVar25 != (uint *)0x0);
LAB_0c2c4d0e:
        puVar10 = (uint *)param_1[0x2a];
        goto joined_r0x0c2c3e22;
      }
      if ((int)puVar10 << 5 < 0) goto LAB_0c2c3e38;
      if ((int)puVar10 << 0x15 < 0) goto LAB_0c2c3f8c;
joined_r0x0c2c3e8c:
      if ((int)puVar10 << 0x19 < 0) {
        puVar10 = param_2;
        if (*(byte *)((int)param_2 + 9) == 8) {
          uVar41 = param_1[0x54];
          uVar17 = param_1[0x8c];
          uVar42 = param_1[0x8d];
          uVar39 = *param_2;
          goto LAB_0c2c4a74;
        }
        goto LAB_0c2c3e9a;
      }
      goto joined_r0x0c2c3be2;
    }
LAB_0c2c3bc8:
    unaff_r5 = (uint *)((int)puVar10 << 8);
    if ((int)unaff_r5 < 0) goto LAB_0c2c3df0;
joined_r0x0c2c3e22:
    if ((int)puVar10 << 5 < 0) {
      if (*(byte *)((int)param_2 + 9) == 0x10) {
        uVar50 = CONCAT44(param_1[0x54],puVar10);
LAB_0c2c3e38:
        pcVar12 = (char *)((ulonglong)uVar50 >> 0x20);
        puVar10 = (uint *)uVar50;
        pcVar30 = pcVar12 + 1;
        uVar17 = param_2[1];
        if (pcVar30 < pcVar30 + uVar17) {
          in_r12 = (uint *)(2 - (int)pcVar30);
          do {
            bVar52 = *(byte *)((int)in_r12 + (int)pcVar12 * 2);
            iVar22 = (int)pcVar12 * 2;
            pcVar12 = pcVar12 + 1;
            *pcVar12 = bVar52 + (char)((((uint)*(byte *)((3 - (int)pcVar30) + iVar22) - (uint)bVar52
                                        ) + 0x80) * 0xffff >> 0x18);
          } while (pcVar30 + (uVar17 - 1 >> 1) != pcVar12);
          puVar10 = (uint *)param_1[0x2a];
        }
        puVar25 = (uint *)(uint)*(byte *)((int)param_2 + 10);
        *(byte *)((int)param_2 + 9) = 8;
        *(byte *)((int)param_2 + 0xb) = *(byte *)((int)param_2 + 10) << 3;
        param_2[1] = (int)puVar25 * *param_2;
      }
      goto joined_r0x0c2c3e8c;
    }
    puVar25 = (uint *)((int)puVar10 << 0x15);
    if (-1 < (int)puVar25) goto joined_r0x0c2c3e8c;
    puVar25 = (uint *)(uint)*(byte *)((int)param_2 + 9);
    puVar13 = (undefined1 *)param_1[0x54];
    if (puVar25 != (uint *)0x10) goto joined_r0x0c2c3e8c;
LAB_0c2c3f8c:
    puVar20 = puVar13 + 1;
    uVar17 = param_2[1];
    if (puVar20 < puVar20 + uVar17) {
      iVar22 = -2 - (int)puVar13;
      iVar46 = 1 - (int)puVar13;
      do {
        iVar11 = (int)puVar13 * 2;
        puVar13 = puVar13 + 1;
        *puVar13 = *(undefined1 *)(iVar46 + iVar11);
      } while (puVar13 != puVar20 + ((uint)(puVar20 + uVar17 + iVar22) >> 1));
      puVar10 = (uint *)param_1[0x2a];
    }
    *(byte *)((int)param_2 + 9) = 8;
    *(byte *)((int)param_2 + 0xb) = *(byte *)((int)param_2 + 10) << 3;
    uVar39 = *param_2;
    param_2[1] = uVar39 * *(byte *)((int)param_2 + 10);
    if (-1 < (int)puVar10 << 0x19) {
      if ((int)puVar10 << 0x16 < 0) goto LAB_0c2c3eba;
      goto LAB_0c2c3be6;
    }
    uVar41 = param_1[0x54];
    uVar17 = param_1[0x8c];
    uVar42 = param_1[0x8d];
LAB_0c2c4a74:
    puVar25 = (uint *)(uVar41 + 1);
    bVar52 = (byte)param_2[2];
    puVar10 = param_2;
    if (bVar52 == 2) {
      if (uVar17 == 0) goto LAB_0c2c3e9a;
      if (uVar39 != 0) {
        iVar22 = uVar41 + 4;
        puVar23 = puVar25;
        do {
          pbVar18 = (byte *)(iVar22 + -2);
          pbVar14 = (byte *)(iVar22 + -3);
          pbVar47 = (byte *)(iVar22 + -1);
          iVar22 = iVar22 + 3;
          puVar21 = (uint *)((int)puVar23 + 1);
          *(byte *)puVar23 =
               *(byte *)(uVar17 + (((int)(uint)*pbVar18 >> 3) << 5 |
                                   ((int)(uint)*pbVar14 >> 3) << 10 | (uint)(*pbVar47 >> 3)));
          puVar23 = puVar21;
        } while (puVar21 != (uint *)((int)puVar25 + uVar39));
        goto LAB_0c2c4c76;
      }
LAB_0c2c5e7e:
      param_3 = (uint *)0x3;
      pbVar18 = (byte *)0x801;
      param_2[1] = uVar39;
      *(byte *)(param_2 + 2) = 3;
      ((byte *)((int)param_2 + 10))[0] = 1;
      ((byte *)((int)param_2 + 10))[1] = 8;
    }
    else {
      if (bVar52 == 6) {
        if (uVar17 == 0) goto LAB_0c2c3e9a;
        if (uVar39 == 0) goto LAB_0c2c5e7e;
        iVar22 = uVar41 + 5;
        puVar23 = puVar25;
        do {
          pbVar18 = (byte *)(iVar22 + -3);
          pbVar14 = (byte *)(iVar22 + -4);
          pbVar47 = (byte *)(iVar22 + -2);
          iVar22 = iVar22 + 4;
          puVar21 = (uint *)((int)puVar23 + 1);
          *(byte *)puVar23 =
               *(byte *)(uVar17 + (((int)(uint)*pbVar18 >> 3) << 5 |
                                   ((int)(uint)*pbVar14 >> 3) << 10 | (uint)(*pbVar47 >> 3)));
          puVar23 = puVar21;
        } while ((uint *)((int)puVar25 + uVar39) != puVar21);
LAB_0c2c4c76:
        bVar52 = *(byte *)((int)param_2 + 9);
        *(byte *)(param_2 + 2) = 3;
        *(byte *)((int)param_2 + 0xb) = bVar52;
        *(byte *)((int)param_2 + 10) = 1;
        if (bVar52 < 8) {
          pbVar18 = (byte *)(uVar39 * bVar52 + 7 >> 3);
        }
        else {
          pbVar18 = (byte *)(uVar39 * (bVar52 >> 3));
        }
        param_2[1] = (uint)pbVar18;
      }
      else {
        if (((bVar52 == 3) && (uVar42 != 0)) && (uVar39 != 0)) {
          puVar21 = (uint *)(uVar39 + (int)puVar25);
          puVar23 = puVar25;
          do {
            puVar25 = (uint *)((int)puVar23 + 1);
            *(byte *)puVar23 = *(byte *)(uVar42 + (byte)*puVar23);
            puVar23 = puVar25;
          } while (puVar25 != puVar21);
        }
LAB_0c2c3e9a:
        pbVar18 = (byte *)puVar10[1];
        param_2 = puVar25;
      }
      param_3 = param_2;
      param_2 = puVar10;
      if (pbVar18 != (byte *)0x0) goto code_r0x0c2c3ea4;
    }
    FUN_0c2be4d4(param_1,0x2cb4fc18);
    uVar17 = extraout_r1;
LAB_0c2c5e94:
    if (param_3 != (uint *)0x0) {
      pbVar14 = pbVar18 + 1;
      iVar22 = uVar17 + ((int)param_3 * 3 - 3U);
      do {
        pbVar14 = pbVar14 + -1;
        *(byte *)(iVar22 + 3) = *(byte *)((int)in_r12 + (uint)*pbVar14 * 3 + 2);
        *(byte *)(iVar22 + 2) = *(byte *)((int)in_r12 + (uint)*pbVar14 * 3 + 1);
        *(byte *)(iVar22 + 1) = *(byte *)((int)in_r12 + (uint)*pbVar14 * 3);
        iVar22 = iVar22 + -3;
      } while (pbVar14 != pbVar18 + (1 - (int)param_3));
    }
    puVar10 = (uint *)param_1[0x2a];
    param_2[1] = (int)param_3 * 3;
    param_2[2] = 0x18030802;
  } while( true );
FUN_0c38544c:
  if ((int)puVar10 < 0) {
    puVar31 = (undefined4 *)FUN_0c1245bc();
    uVar24 = *puVar31;
    puVar31 = (undefined4 *)FUN_0c1245bc();
    uVar40 = FUN_0c1306fc(*puVar31);
    puVar10 = (uint *)FUN_0c130d20(3,0x2cb759d8,0x2cb71b50,uVar24,uVar40);
    return puVar10;
  }
  lVar51 = FUN_0c110524(puVar10,pbVar18,2,0,puVar13);
  if (lVar51 != 2) {
    puVar31 = (undefined4 *)FUN_0c1245bc();
    uVar38 = *puVar31;
    puVar31 = (undefined4 *)FUN_0c1245bc();
    uVar40 = FUN_0c1306fc(*puVar31);
    uVar24 = 0x2cb759f8;
    goto code_r0x0c3855bc;
  }
  func_0x0c4c8980(&stack0x000000d8,puVar13,800);
  while (uVar17 = FUN_0c11129c(puVar10,&stack0x000000d8,800), 0 < (int)uVar17) {
    FUN_0c130d20(3,0x2cb75a1c,0x2cb71b50,uVar17);
    if (0x4f < uVar17) {
      uVar39 = 0;
      puVar13 = &stack0x000000d8;
      do {
        uVar39 = uVar39 + 1;
        (**(code **)(*param_2 + 0x50))(param_2,puVar13);
        puVar13 = puVar13 + 0x50;
      } while (uVar39 < uVar17 / 0x50);
    }
  }
  FUN_0c0f9e48(puVar10);
  unaff_r5[0x187] = 0;
  unaff_r5[0x35] = 0;
  uVar50 = FUN_0c110a98(unaff_r5 + 0x147,0x401);
  puVar10 = (uint *)uVar50;
  if ((int)puVar10 < 0) {
    puVar31 = (undefined4 *)FUN_0c1245bc();
    uVar24 = *puVar31;
    puVar31 = (undefined4 *)FUN_0c1245bc();
    uVar40 = FUN_0c1306fc(*puVar31);
    puVar10 = (uint *)FUN_0c130d20(3,0x2cb75a34,0x2cb71b50,uVar24,uVar40);
  }
  else {
    lVar51 = FUN_0c110524(puVar10,(int)((ulonglong)uVar50 >> 0x20),0xc,0,0);
    if (lVar51 == 0xc) {
      func_0x0c4c8980(&stack0x00000038,0,0xa0);
      while (uVar17 = FUN_0c11129c(puVar10,&stack0x00000038,0xa0), 0 < (int)uVar17) {
        if (uVar17 >> 4 != 0) {
          puVar13 = &stack0x00000038;
          do {
            puVar20 = puVar13 + 0x10;
            (**(code **)(*param_2 + 0x58))(param_2,puVar13);
            puVar13 = puVar20;
          } while (puVar20 != &stack0x00000038 + (uVar17 >> 4) * 0x10);
        }
      }
      puVar10 = (uint *)FUN_0c0f9e48(puVar10);
    }
    else {
      puVar31 = (undefined4 *)FUN_0c1245bc();
      uVar38 = *puVar31;
      puVar31 = (undefined4 *)FUN_0c1245bc();
      uVar40 = FUN_0c1306fc(*puVar31);
      uVar24 = 0x2cb75a54;
code_r0x0c3855bc:
      FUN_0c130d20(3,uVar24,0x2cb71b50,uVar38,uVar40);
      puVar10 = (uint *)FUN_0c0f9e48(puVar10);
    }
  }
  return puVar10;
code_r0x0c2c3ea4:
  puVar10 = (uint *)param_1[0x2a];
joined_r0x0c2c3be2:
  if (((int)puVar10 << 0x16 < 0) && (*(byte *)((int)param_2 + 9) == 8)) {
LAB_0c2c3eba:
    if ((byte)param_2[2] != 3) {
      uVar17 = param_2[1];
      puVar26 = (undefined2 *)(param_1[0x54] + uVar17 + 1);
      puVar19 = (undefined2 *)((int)puVar26 + uVar17);
      if (puVar26 < puVar19) {
        do {
          puVar26 = (undefined2 *)((int)puVar26 - 1);
          puVar19 = puVar19 + -1;
          *puVar19 = CONCAT11(*(undefined1 *)puVar26,*(undefined1 *)puVar26);
        } while (puVar26 < puVar19);
        uVar17 = param_2[1];
        puVar10 = (uint *)param_1[0x2a];
      }
      param_2[1] = uVar17 << 1;
      *(byte *)((int)param_2 + 0xb) = *(byte *)((int)param_2 + 10) << 4;
      *(byte *)((int)param_2 + 9) = 0x10;
    }
  }
LAB_0c2c3be6:
  puVar25 = param_1;
  if (((int)puVar10 << 0x11 < 0) && ((int)(param_1[0x28] << 0x14) < 0)) {
    FUN_0c2c21ac(param_2,param_1[0x54] + 1);
    puVar10 = (uint *)param_1[0x2a];
    if (-1 < (int)puVar10 << 0x1a) goto LAB_0c2c3bee;
LAB_0c2c3ca8:
    puVar23 = puVar25;
    FUN_0c2caf14(param_2,puVar25[0x54] + 1);
    puVar10 = (uint *)puVar25[0x2a];
    if ((int)puVar10 << 0xc < 0) goto LAB_0c2c3cbe;
joined_r0x0c2c3d20:
    if (-1 < (int)puVar10 << 0x1c) goto LAB_0c2c3bf8;
    bVar52 = (byte)param_2[2];
    uVar17 = puVar23[0x54];
    puVar32 = (ushort *)(uVar17 + 1);
    if (bVar52 == 3) {
      if ((int)puVar10 << 0x1d < 0) {
        uVar41 = (uint)*(byte *)((int)param_2 + 9);
        goto LAB_0c2c41b4;
      }
      goto LAB_0c2c3fe0;
    }
    uVar41 = (uint)*(byte *)((int)param_2 + 9);
    if ((bVar52 & 2) != 0) goto LAB_0c2c43ee;
LAB_0c2c3d4a:
    iVar46 = 2;
    auStack_38[0] = uVar41 - (byte)puVar23[0x76];
    iVar11 = 1;
    iVar22 = iVar11;
    if ((bVar52 & 4) != 0) goto LAB_0c2c441e;
LAB_0c2c3d66:
    if ((0 < (int)auStack_38[0]) && ((int)auStack_38[0] < (int)uVar41)) {
      if (iVar22 != 1) {
        iVar46 = 3;
LAB_0c2c3d7a:
        if (0 < (int)auStack_38[1]) {
          bVar48 = true;
          goto LAB_0c2c3d84;
        }
        auStack_38[1] = 0;
        if (iVar46 != 2) {
          bVar48 = true;
          goto LAB_0c2c4456;
        }
LAB_0c2c5ab8:
        iVar22 = 2;
      }
      goto LAB_0c2c3dba;
    }
    auStack_38[0] = 0;
    if (iVar22 != 1) {
      iVar46 = 3;
LAB_0c2c4444:
      auStack_38[0] = 0;
      bVar48 = false;
      if ((int)auStack_38[1] < 1) {
        auStack_38[1] = 0;
        if (iVar46 != 2) goto LAB_0c2c4456;
        goto LAB_0c2c4482;
      }
LAB_0c2c3d84:
      if ((int)auStack_38[1] < (int)uVar41) {
        if (iVar46 == 2) goto LAB_0c2c5ab8;
        if (0 < (int)auStack_38[2]) {
          bVar48 = true;
          goto LAB_0c2c3d9c;
        }
        auStack_38[2] = 0;
        if (iVar46 != 4) goto LAB_0c2c5b14;
        bVar48 = true;
        goto LAB_0c2c446a;
      }
      auStack_38[1] = 0;
      if (iVar46 != 2) goto LAB_0c2c4456;
      iVar22 = 2;
      goto LAB_0c2c447c;
    }
LAB_0c2c4482:
    uVar39 = puVar23[0x2a];
    if ((int)(uVar39 << 0x1d) < 0) {
      puVar32 = (ushort *)(uVar17 + 1);
      goto LAB_0c2c41b4;
    }
  }
  else {
    if ((int)puVar10 << 0x1a < 0) goto LAB_0c2c3ca8;
LAB_0c2c3bee:
    puVar23 = puVar25;
    if (-1 < (int)puVar10 << 0xc) goto joined_r0x0c2c3d20;
LAB_0c2c3cbe:
    uVar17 = puVar23[0x54];
    uVar39 = *param_2;
    puVar32 = (ushort *)(uVar17 + 1);
    if ((byte)param_2[2] != 6) {
      if ((byte)param_2[2] != 4) goto joined_r0x0c2c3d20;
      uVar41 = (uint)*(byte *)((int)param_2 + 9);
      pbVar18 = (byte *)((int)puVar32 + param_2[1]);
      if (uVar41 == 8) {
        if (uVar39 != 0) {
          uVar17 = 0;
          do {
            uVar17 = uVar17 + 1;
            pbVar18[-1] = ~pbVar18[-1];
            pbVar18 = pbVar18 + -2;
          } while (uVar39 != uVar17);
          goto LAB_0c2c3d18;
        }
      }
      else if (uVar39 != 0) {
        uVar17 = 0;
        do {
          uVar17 = uVar17 + 1;
          pbVar18[-2] = ~pbVar18[-2];
          pbVar18[-1] = ~pbVar18[-1];
          pbVar18 = pbVar18 + -4;
        } while (uVar39 != uVar17);
        goto LAB_0c2c3d18;
      }
      if ((int)puVar10 << 0x1c < 0) {
        bVar52 = 4;
        goto LAB_0c2c3d4a;
      }
      goto LAB_0c2c3bf8;
    }
    uVar41 = (uint)*(byte *)((int)param_2 + 9);
    pbVar18 = (byte *)(param_2[1] + (int)puVar32);
    if (uVar41 != 8) {
      if (uVar39 == 0) goto LAB_0c2c43e8;
      uVar17 = 0;
      do {
        uVar17 = uVar17 + 1;
        pbVar18[-2] = ~pbVar18[-2];
        pbVar18[-1] = ~pbVar18[-1];
        pbVar18 = pbVar18 + -8;
      } while (uVar39 != uVar17);
LAB_0c2c3d18:
      puVar10 = (uint *)puVar23[0x2a];
      goto joined_r0x0c2c3d20;
    }
    if (uVar39 != 0) {
      uVar17 = 0;
      do {
        uVar17 = uVar17 + 1;
        pbVar18[-1] = ~pbVar18[-1];
        pbVar18 = pbVar18 + -4;
      } while (uVar39 != uVar17);
      goto LAB_0c2c3d18;
    }
LAB_0c2c43e8:
    bVar52 = 6;
    if (-1 < (int)puVar10 << 0x1c) goto LAB_0c2c3bf8;
LAB_0c2c43ee:
    iVar46 = 4;
    auStack_38[1] = uVar41 - *(byte *)((int)puVar23 + 0x1d6);
    auStack_38[2] = uVar41 - *(byte *)((int)puVar23 + 0x1d7);
    iVar22 = 3;
    iVar11 = 3;
    auStack_38[0] = uVar41 - *(byte *)((int)puVar23 + 0x1d5);
    if ((bVar52 & 4) == 0) goto LAB_0c2c3d66;
LAB_0c2c441e:
    auStack_38[iVar11] = uVar41 - *(byte *)((int)puVar23 + 0x1d9);
    if (0 < (int)auStack_38[0]) {
      if ((int)auStack_38[0] < (int)uVar41) goto LAB_0c2c3d7a;
      auStack_38[0] = 0;
      goto LAB_0c2c4444;
    }
    bVar48 = false;
    auStack_38[0] = 0;
    if (0 < (int)auStack_38[1]) goto LAB_0c2c3d84;
    auStack_38[1] = 0;
    if (iVar46 == 2) goto LAB_0c2c4482;
    iVar46 = 4;
LAB_0c2c4456:
    auStack_38[1] = 0;
    if ((int)auStack_38[2] < 1) {
LAB_0c2c445e:
      auStack_38[2] = 0;
      if (iVar46 == 4) {
LAB_0c2c446a:
        auStack_38[2] = 0;
        if ((0 < (int)auStack_38[3]) && ((int)auStack_38[3] < (int)uVar41)) goto LAB_0c2c3db8;
        auStack_38[3] = 0;
        iVar22 = 4;
      }
      else {
        iVar22 = 3;
      }
LAB_0c2c447c:
      if (!bVar48) goto LAB_0c2c4482;
    }
    else {
LAB_0c2c3d9c:
      if ((int)uVar41 <= (int)auStack_38[2]) goto LAB_0c2c445e;
      if (iVar46 != 4) {
LAB_0c2c5b14:
        iVar22 = 3;
        goto LAB_0c2c3dba;
      }
      if (((int)auStack_38[3] < 1) || ((int)uVar41 <= (int)auStack_38[3])) {
        auStack_38[3] = 0;
      }
LAB_0c2c3db8:
      iVar22 = 4;
    }
LAB_0c2c3dba:
    switch(uVar41) {
    case 2:
      uVar17 = param_2[1];
      puVar34 = puVar32;
      if (puVar32 < (ushort *)(uVar17 + (int)puVar32)) {
        do {
          puVar35 = (ushort *)((int)puVar34 + 1);
          *(byte *)puVar34 = (byte)*puVar34 >> 1 & 0x55;
          puVar34 = puVar35;
        } while ((ushort *)(uVar17 + (int)puVar32) != puVar35);
      }
      break;
    case 4:
      uVar17 = param_2[1];
      iVar22 = 0xf >> (auStack_38[0] & 0xff);
      puVar34 = puVar32;
      if (puVar32 < (ushort *)(uVar17 + (int)puVar32)) {
        do {
          puVar35 = (ushort *)((int)puVar34 + 1);
          *(byte *)puVar34 =
               (byte)((int)(uint)(byte)*puVar34 >> (auStack_38[0] & 0xff)) &
               (char)iVar22 + (char)(iVar22 << 4);
          puVar34 = puVar35;
        } while ((ushort *)(uVar17 + (int)puVar32) != puVar35);
      }
      break;
    case 8:
      uVar17 = param_2[1];
      if (puVar32 < (ushort *)((int)puVar32 + uVar17)) {
        iVar46 = 0;
        pbVar18 = (byte *)((int)puVar32 + -1);
        do {
          puVar10 = auStack_38 + iVar46;
          pbVar18 = pbVar18 + 1;
          iVar46 = iVar46 + 1;
          if (iVar22 <= iVar46) {
            iVar46 = 0;
          }
          *pbVar18 = (byte)((int)(uint)*pbVar18 >> (*puVar10 & 0xff));
        } while ((byte *)((int)((int)puVar32 + uVar17) + -1) != pbVar18);
      }
      break;
    case 0x10:
      uVar17 = param_2[1];
      if (puVar32 < (ushort *)((int)puVar32 + uVar17)) {
        iVar46 = 0;
        puVar34 = puVar32;
        do {
          iVar11 = (int)((*puVar34 & 0xff) << 8 | (uint)(*puVar34 >> 8)) >>
                   (auStack_38[iVar46] & 0xff);
          puVar35 = puVar34 + 1;
          *(byte *)puVar34 = (byte)((uint)iVar11 >> 8);
          iVar46 = iVar46 + 1;
          if (iVar22 <= iVar46) {
            iVar46 = 0;
          }
          *(byte *)((int)puVar34 + 1) = (byte)iVar11;
          puVar34 = puVar35;
        } while (puVar35 < (ushort *)((int)puVar32 + uVar17));
      }
    }
    puVar10 = (uint *)puVar23[0x2a];
LAB_0c2c3bf8:
    if ((int)puVar10 << 0x1d < 0) {
      uVar17 = puVar23[0x54];
      uVar41 = (uint)*(byte *)((int)param_2 + 9);
      puVar32 = (ushort *)(uVar17 + 1);
LAB_0c2c41b4:
      if (uVar41 < 8) {
        uVar39 = *param_2;
        if (uVar41 == 2) {
          pbVar18 = (byte *)((int)puVar32 + (uVar39 - 1 >> 2));
          uVar41 = (-4 - uVar39) * 2 & 6;
          if (uVar39 != 0) {
            pbVar14 = (byte *)(uVar17 + uVar39 + 1);
            do {
              pbVar14 = pbVar14 + -1;
              *pbVar14 = (byte)((int)(uint)*pbVar18 >> (uVar41 & 0xff)) & 3;
              if (uVar41 == 6) {
                uVar41 = 0;
                pbVar18 = pbVar18 + -1;
              }
              else {
                uVar41 = uVar41 + 2;
              }
            } while ((byte *)((1 - uVar39) + uVar17 + uVar39) != pbVar14);
          }
        }
        else if (uVar41 == 4) {
          pbVar18 = (byte *)((int)puVar32 + (uVar39 - 1 >> 1));
          iVar22 = (uVar39 & 1) << 2;
          if (uVar39 != 0) {
            pbVar14 = (byte *)(uVar17 + uVar39 + 1);
            do {
              pbVar14 = pbVar14 + -1;
              *pbVar14 = (byte)((int)(uint)*pbVar18 >> iVar22) & 0xf;
              if (iVar22 == 0) {
                iVar22 = 4;
              }
              else {
                iVar22 = 0;
                pbVar18 = pbVar18 + -1;
              }
            } while (pbVar14 != (byte *)((1 - uVar39) + uVar17 + uVar39));
          }
        }
        else if (uVar41 == 1) {
          pbVar18 = (byte *)((int)puVar32 + (uVar39 - 1 >> 3));
          uVar41 = -uVar39 & 7;
          if (uVar39 != 0) {
            pbVar14 = (byte *)(uVar17 + uVar39 + 1);
            do {
              pbVar14 = pbVar14 + -1;
              *pbVar14 = (byte)((int)(uint)*pbVar18 >> (uVar41 & 0xff)) & 1;
              if (uVar41 == 7) {
                uVar41 = 0;
                pbVar18 = pbVar18 + -1;
              }
              else {
                uVar41 = uVar41 + 1;
              }
            } while (pbVar14 != (byte *)((1 - uVar39) + uVar17 + uVar39));
          }
        }
        *(byte *)((int)param_2 + 9) = 8;
        *(byte *)((int)param_2 + 0xb) = *(byte *)((int)param_2 + 10) << 3;
        param_2[1] = *(byte *)((int)param_2 + 10) * uVar39;
      }
    }
    if ((byte)param_2[2] == 3) {
LAB_0c2c3fe0:
      if ((int)puVar23[0x5c] < 0) {
        uVar39 = puVar23[0x2a];
      }
      else {
        puVar10 = puVar23;
        FUN_0c2cb2d0(puVar23,param_2);
        uVar39 = puVar23[0x2a];
        puVar23 = puVar10;
      }
    }
    else {
      uVar39 = puVar23[0x2a];
    }
  }
  if ((int)(uVar39 << 0x1f) < 0) {
    puVar10 = puVar23;
    FUN_0c2cb218(param_2,*(uint *)((int)puVar23 + 0x150) + 1);
    uVar39 = *(uint *)((int)puVar23 + 0xa8);
    puVar23 = puVar10;
  }
  if ((int)(uVar39 << 0xf) < 0) {
    puVar10 = puVar23;
    FUN_0c2cb000(param_2,puVar23[0x54] + 1);
    uVar39 = puVar23[0x2a];
    puVar23 = puVar10;
  }
  if ((int)(uVar39 << 0x10) < 0) {
    uVar42 = puVar23[0x54];
    uVar41 = puVar23[0x29];
    uVar17 = *param_2;
    puVar13 = (undefined1 *)(uVar42 + 1);
    uVar5 = (undefined1)*(undefined2 *)((int)puVar23 + 0x186);
    uVar29 = (undefined1)((ushort)*(undefined2 *)((int)puVar23 + 0x186) >> 8);
    if ((byte)param_2[2] == 0) {
      if (*(byte *)((int)param_2 + 9) == 8) {
        puVar20 = puVar13 + uVar17;
        puVar33 = puVar13 + uVar17 * 2;
        if ((uVar41 & 0x80) == 0) {
          if (uVar17 != 0) {
            do {
              puVar20 = puVar20 + -1;
              puVar33[-1] = *puVar20;
              puVar33 = puVar33 + -2;
              *puVar33 = uVar5;
            } while (puVar13 != puVar20);
            uVar39 = puVar23[0x2a];
          }
          param_2[1] = uVar17 << 1;
          ((byte *)((int)param_2 + 10))[0] = 2;
          ((byte *)((int)param_2 + 10))[1] = 0x10;
        }
        else {
          if (1 < uVar17) {
            puVar13 = puVar33;
            do {
              puVar13[-1] = uVar5;
              puVar20 = puVar20 + -1;
              puVar13 = puVar13 + -2;
              *puVar13 = *puVar20;
            } while (puVar20 != (undefined1 *)(uVar42 + 2));
            puVar33 = puVar33 + uVar17 * -2 + 2;
          }
          uVar16 = 0x1002;
          puVar33[-1] = uVar5;
          uVar17 = uVar17 << 1;
LAB_0c2c4afa:
          param_2[1] = uVar17;
          uVar39 = puVar23[0x2a];
          *(undefined2 *)((int)param_2 + 10) = uVar16;
        }
      }
      else {
        if (*(byte *)((int)param_2 + 9) != 0x10) goto LAB_0c2c3c28;
        puVar20 = puVar13 + uVar17 * 2;
        puVar13 = puVar13 + uVar17 * 4;
        if ((uVar41 & 0x80) == 0) {
          if (uVar17 != 0) {
            uVar39 = 0;
            do {
              uVar39 = uVar39 + 1;
              puVar13[-1] = puVar20[-1];
              puVar20 = puVar20 + -2;
              puVar13[-2] = *puVar20;
              puVar13[-3] = uVar5;
              puVar13 = puVar13 + -4;
              *puVar13 = uVar29;
            } while (uVar17 != uVar39);
            uVar39 = puVar23[0x2a];
          }
          param_2[1] = uVar17 << 2;
          ((byte *)((int)param_2 + 10))[0] = 2;
          ((byte *)((int)param_2 + 10))[1] = 0x20;
        }
        else {
          if (1 < uVar17) {
            uVar39 = 1;
            puVar33 = puVar13;
            do {
              puVar33[-1] = uVar5;
              puVar33[-2] = uVar29;
              uVar39 = uVar39 + 1;
              puVar33[-3] = puVar20[-1];
              puVar20 = puVar20 + -2;
              puVar33 = puVar33 + -4;
              *puVar33 = *puVar20;
            } while (uVar17 != uVar39);
            puVar13 = puVar13 + uVar17 * -4 + 4;
          }
          uVar16 = 0x2002;
          puVar13[-1] = uVar5;
          puVar13[-2] = uVar29;
          uVar17 = uVar17 << 2;
LAB_0c2c40b2:
          param_2[1] = uVar17;
          uVar39 = puVar23[0x2a];
          *(undefined2 *)((int)param_2 + 10) = uVar16;
        }
      }
    }
    else if ((byte)param_2[2] == 2) {
      if (*(byte *)((int)param_2 + 9) == 8) {
        puVar13 = puVar13 + uVar17 * 3;
        puVar20 = puVar13 + uVar17;
        if ((uVar41 & 0x80) != 0) {
          if (1 < uVar17) {
            puVar15 = puVar13 + uVar17 * -3 + 3;
            puVar33 = puVar20;
            do {
              puVar33[-1] = uVar5;
              puVar33[-2] = puVar13[-1];
              puVar33[-3] = puVar13[-2];
              puVar13 = puVar13 + -3;
              puVar33 = puVar33 + -4;
              *puVar33 = *puVar13;
            } while (puVar13 != puVar15);
            puVar20 = puVar20 + uVar17 * -4 + 4;
          }
          puVar20[-1] = uVar5;
          uVar16 = 0x2004;
          uVar17 = uVar17 << 2;
          goto LAB_0c2c4afa;
        }
        if (uVar17 != 0) {
          puVar33 = puVar13 + uVar17 * -3;
          do {
            puVar20[-1] = puVar13[-1];
            puVar20[-2] = puVar13[-2];
            puVar13 = puVar13 + -3;
            puVar20[-3] = *puVar13;
            puVar20 = puVar20 + -4;
            *puVar20 = uVar5;
          } while (puVar33 != puVar13);
          uVar39 = puVar23[0x2a];
        }
        param_2[1] = uVar17 << 2;
        ((byte *)((int)param_2 + 10))[0] = 4;
        ((byte *)((int)param_2 + 10))[1] = 0x20;
      }
      else {
        if (*(byte *)((int)param_2 + 9) != 0x10) goto LAB_0c2c3c28;
        puVar13 = puVar13 + uVar17 * 6;
        puVar20 = puVar13 + uVar17 * 2;
        if ((uVar41 & 0x80) != 0) {
          if (1 < uVar17) {
            uVar39 = 1;
            puVar33 = puVar20;
            do {
              puVar33[-1] = uVar5;
              puVar33[-2] = uVar29;
              uVar39 = uVar39 + 1;
              puVar33[-3] = puVar13[-1];
              puVar33[-4] = puVar13[-2];
              puVar33[-5] = puVar13[-3];
              puVar33[-6] = puVar13[-4];
              puVar33[-7] = puVar13[-5];
              puVar13 = puVar13 + -6;
              puVar33 = puVar33 + -8;
              *puVar33 = *puVar13;
            } while (uVar17 != uVar39);
            puVar20 = puVar20 + uVar17 * -8 + 8;
          }
          puVar20[-1] = uVar5;
          puVar20[-2] = uVar29;
          uVar16 = 0x4004;
          uVar17 = uVar17 << 3;
          goto LAB_0c2c40b2;
        }
        if (uVar17 != 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            puVar20[-1] = puVar13[-1];
            puVar20[-2] = puVar13[-2];
            puVar20[-3] = puVar13[-3];
            puVar20[-4] = puVar13[-4];
            puVar20[-5] = puVar13[-5];
            puVar13 = puVar13 + -6;
            uVar2 = *puVar13;
            puVar20[-7] = uVar5;
            puVar20[-6] = uVar2;
            puVar20 = puVar20 + -8;
            *puVar20 = uVar29;
          } while (uVar17 != uVar39);
          uVar39 = puVar23[0x2a];
        }
        param_2[1] = uVar17 << 3;
        ((byte *)((int)param_2 + 10))[0] = 4;
        ((byte *)((int)param_2 + 10))[1] = 0x40;
      }
    }
  }
  if ((int)(uVar39 << 0xe) < 0) {
    uVar17 = *param_2;
    if ((byte)param_2[2] == 6) {
      puVar31 = (undefined4 *)(puVar23[0x54] + 1 + param_2[1]);
      if (*(byte *)((int)param_2 + 9) == 8) {
        if (uVar17 == 0) goto LAB_0c2c3c28;
        uVar39 = 0;
        do {
          puVar13 = (undefined1 *)((int)puVar31 + -1);
          puVar20 = (undefined1 *)((int)puVar31 + -3);
          puVar33 = (undefined1 *)((int)puVar31 + -2);
          puVar31 = puVar31 + -1;
          uVar39 = uVar39 + 1;
          *puVar31 = CONCAT13(*puVar33,CONCAT12(*puVar20,CONCAT11(*(undefined1 *)puVar31,*puVar13)))
          ;
        } while (uVar17 != uVar39);
      }
      else {
        if (uVar17 == 0) goto LAB_0c2c3c28;
        uVar39 = 0;
        do {
          uVar39 = uVar39 + 1;
          puVar1 = puVar31 + -2;
          *puVar1 = CONCAT13(*(undefined1 *)((int)puVar31 + -7),
                             CONCAT12(*(undefined1 *)puVar1,*(undefined2 *)((int)puVar31 + -2)));
          puVar31[-1] = *(undefined4 *)((int)puVar31 + -6);
          puVar31 = puVar1;
        } while (uVar17 != uVar39);
      }
    }
    else {
      if ((byte)param_2[2] != 4) goto LAB_0c2c3c28;
      puVar31 = (undefined4 *)(puVar23[0x54] + 1 + param_2[1]);
      if (*(byte *)((int)param_2 + 9) == 8) {
        if (uVar17 == 0) goto LAB_0c2c3c28;
        uVar39 = 0;
        do {
          uVar29 = *(undefined1 *)((int)puVar31 + -1);
          uVar39 = uVar39 + 1;
          *(undefined1 *)((int)puVar31 + -1) = *(undefined1 *)((int)puVar31 + -2);
          puVar31 = (undefined4 *)((int)puVar31 + -2);
          *(undefined1 *)puVar31 = uVar29;
        } while (uVar17 != uVar39);
      }
      else {
        if (uVar17 == 0) goto LAB_0c2c3c28;
        uVar39 = 0;
        do {
          puVar26 = (undefined2 *)((int)puVar31 + -2);
          puVar13 = (undefined1 *)((int)puVar31 + -3);
          puVar31 = puVar31 + -1;
          uVar39 = uVar39 + 1;
          *puVar31 = CONCAT13(*puVar13,CONCAT12(*(undefined1 *)puVar31,*puVar26));
        } while (uVar17 != uVar39);
      }
    }
    uVar39 = puVar23[0x2a];
  }
LAB_0c2c3c28:
  puVar10 = puVar23;
  if ((int)(uVar39 << 0x1b) < 0) {
    FUN_0c2cafc4(param_2,puVar23[0x54] + 1);
    uVar39 = puVar23[0x2a];
  }
  puVar25 = (uint *)(uVar39 << 0xb);
  if ((int)(uVar39 << 0xb) < 0) {
    puVar25 = puVar10;
    if ((code *)puVar10[0x24] != (code *)0x0) {
      puVar10 = (uint *)(*(code *)puVar10[0x24])(puVar10,param_2,puVar10[0x54] + 1);
    }
    bVar52 = (byte)puVar25[0x27];
    if (bVar52 == 0) {
      bVar52 = *(byte *)((int)param_2 + 9);
    }
    else {
      *(byte *)((int)param_2 + 9) = bVar52;
    }
    bVar9 = *(byte *)((int)puVar25 + 0x9d);
    if (bVar9 == 0) {
      bVar9 = *(byte *)((int)param_2 + 10);
    }
    else {
      *(byte *)((int)param_2 + 10) = bVar9;
    }
    bVar52 = bVar52 * bVar9;
    *(byte *)((int)param_2 + 0xb) = bVar52;
    if (bVar52 < 8) {
      uVar17 = *param_2 * (uint)bVar52 + 7 >> 3;
    }
    else {
      uVar17 = *param_2 * (uint)(bVar52 >> 3);
    }
    param_2[1] = uVar17;
    puVar25 = puVar10;
  }
  return puVar25;
}


