// FUN_0c4131e4 @ 0xc4131e4  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c4131e4(void)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *extraout_r1;
  undefined4 uVar9;
  uint *extraout_r1_00;
  undefined4 extraout_r1_01;
  uint *puVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  undefined1 uVar13;
  uint *puVar14;
  int *piVar15;
  uint *puVar16;
  uint *puVar17;
  int *piVar18;
  int iVar19;
  uint *puVar20;
  uint uVar21;
  int *piVar22;
  uint *puVar23;
  uint *puVar24;
  uint uVar25;
  uint *puVar26;
  byte *pbVar27;
  undefined4 uVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  uint *puVar33;
  uint uStack_f8;
  undefined4 uStack_f4;
  uint *puStack_f0;
  undefined2 uStack_ec;
  ushort uStack_ea;
  uint *puStack_e4;
  uint *puStack_e0;
  uint *puStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  uint *puStack_cc;
  uint *puStack_c8;
  uint *puStack_c4;
  uint *puStack_c0;
  uint *puStack_bc;
  uint uStack_b8;
  byte bStack_b4;
  undefined1 uStack_b3;
  undefined2 uStack_b2;
  undefined4 uStack_b0;
  undefined1 auStack_ac [4];
  uint *puStack_a8;
  uint *puStack_a4;
  undefined1 auStack_a0 [4];
  uint *puStack_9c;
  uint *puStack_98;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_7c [4];
  uint *puStack_78;
  uint *puStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  uint uStack_60;
  undefined *puStack_5c;
  undefined *puStack_58;
  uint uStack_54;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  uint uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  
  puVar26 = puRam2010364c;
  puVar14 = (uint *)0x0;
  auStack_7c = (undefined1  [4])0x120;
  uStack_b3 = 0;
  uStack_b8 = CONCAT31((int3)uRam2ccf4f64,8);
  bStack_b4 = (byte)((uint)uRam2ccf4f64 >> 0x18);
  uStack_8c = uStack_b8;
  uStack_88 = CONCAT22(uStack_b2,(ushort)bStack_b4);
  puStack_78 = (uint *)0xc4120f5;
  puStack_74 = (uint *)0xc412155;
  puStack_5c = &UNK_0c419865;
  uStack_70 = uStack_b8;
  uStack_6c = CONCAT22(uStack_b2,(ushort)bStack_b4);
  uStack_68 = uStack_b0;
  puStack_58 = &UNK_0c418f91;
  uStack_54 = 0;
  uStack_38 = 0;
  puStack_40 = &UNK_0c419509;
  puVar10 = (uint *)&UNK_0c416fc5;
  uStack_64 = 2;
  puStack_3c = &UNK_0c416fc5;
  uStack_60 = 0xf0;
  uStack_48 = 2;
  uStack_44 = 0xcb;
  uStack_2c = 2;
  if (puRam2010364c != (uint *)0x0) {
    do {
      puVar10 = puRam20103648;
      puRam20103648[(int)puVar14] = 0;
      puVar24 = puRam20103650;
      puVar14 = (uint *)((int)puVar14 + 1);
    } while (puVar26 != puVar14);
    puRam20103650 = (uint *)0x0;
    uRam20103654 = 0;
    if (puVar24 != (uint *)0x0) {
      puVar26 = &uStack_60;
      do {
        puVar23 = puVar24 + 2;
        puVar24[2] = puVar26[-7];
        puVar24[3] = puVar26[-6];
        puVar24[4] = puVar26[-5];
        puStack_bc = puVar26;
        FUN_0c9c2ef4(puVar24 + 5,puVar26 + -4);
        puVar5 = (uint *)*puVar23;
        *(byte *)(puVar24 + 8) = (byte)puVar26[-1];
        puVar14 = (uint *)*puVar24;
        puVar24[1] = (uint)puVar5;
        if (puRam2010364c == (uint *)0x0) {
          fVar30 = (float)FPRoundInt((float)(uRam20103654 + 1) / fRam20103658,0x20,1,0);
          puVar23 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (puVar23 < (uint *)0x2) {
            puVar10 = (uint *)FUN_0c9c1e5c(8);
            if (puRam20103648 != (uint *)0x0) {
              puVar23 = (uint *)0x2;
              puVar5 = puRam20103648;
              puRam20103648 = puVar10;
              goto LAB_0c413c8e;
            }
            puVar23 = (uint *)0x2;
            puRam20103648 = puVar10;
            *puVar10 = 0;
            puRam2010364c = (uint *)0x2;
LAB_0c413caa:
            iVar6 = 4;
            do {
              pbVar27 = (byte *)((int)puRam20103648 + iVar6);
              pbVar27[0] = 0;
              puVar10 = puRam20103650;
              pbVar27[1] = 0;
              pbVar27[2] = 0;
              pbVar27[3] = 0;
              iVar6 = iVar6 + 4;
            } while (iVar6 != (int)puVar23 * 4);
            if (puRam20103650 != (uint *)0x0) {
              pbVar27 = (byte *)((int)puVar23 + -1);
              puVar5 = (uint *)puRam20103650[1];
              if (((uint)pbVar27 & (uint)puVar23) != 0) {
                if (puVar23 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar23 * ((uint)puVar5 / (uint)puVar23));
                }
                puRam20103648[(int)puVar5] = 0x20103650;
                puVar33 = (uint *)*puVar10;
joined_r0x0c413ce8:
                if (puVar33 != (uint *)0x0) {
                  do {
                    puVar16 = (uint *)puVar33[1];
                    if (puVar23 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puVar23 * ((uint)puVar16 / (uint)puVar23));
                    }
                    if (puVar16 != puVar5) {
                      if (puRam20103648[(int)puVar16] != 0) goto code_r0x0c413cfa;
                      puRam20103648[(int)puVar16] = (uint)puVar10;
                    }
                    puVar20 = (uint *)*puVar33;
                    puVar5 = puVar16;
                    puVar10 = puVar33;
                    puVar33 = puVar20;
                    if (puVar20 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c413d3a;
              }
              goto LAB_0c414054;
            }
          }
          else {
            if (puVar23 == (uint *)0x0) {
              puVar23 = (uint *)0x1;
            }
            if (((uint)((int)puVar23 + -1) & (uint)puVar23) != 0) goto LAB_0c413f3a;
LAB_0c413c74:
            puVar5 = puRam2010364c;
            if ((uint *)0x3fffffff < puVar23) goto LAB_0c4148c8;
            puVar10 = (uint *)FUN_0c9c1e5c((int)puVar23 << 2);
            bVar29 = puRam20103648 != (uint *)0x0;
            puVar5 = puRam20103648;
            puRam20103648 = puVar10;
            if (bVar29) {
LAB_0c413c8e:
              FUN_0c9c1eac(puVar5,(int)puRam2010364c << 2);
            }
            puRam2010364c = puVar23;
            *puRam20103648 = 0;
            if (puVar23 != (uint *)0x1) goto LAB_0c413caa;
            if (puRam20103650 == (uint *)0x0) goto LAB_0c413d3a;
            pbVar27 = (byte *)0x0;
            puVar5 = (uint *)puRam20103650[1];
LAB_0c414054:
            puVar10 = puRam20103650;
            puRam20103648[(uint)puVar5 & (uint)pbVar27] = 0x20103650;
            uVar21 = (uint)puVar5 & (uint)pbVar27;
            puVar5 = (uint *)*puVar10;
            while (puVar23 = puVar5, puVar23 != (uint *)0x0) {
              uVar25 = puVar23[1] & (uint)pbVar27;
              if (uVar25 != uVar21) {
                if (puRam20103648[uVar25] == 0) {
                  puRam20103648[uVar25] = (uint)puVar10;
                }
                else {
                  *puVar10 = *puVar23;
                  *puVar23 = *(uint *)puRam20103648[uVar25];
                  *(uint **)puRam20103648[uVar25] = puVar23;
                  uVar25 = uVar21;
                  puVar23 = puVar10;
                }
              }
              uVar21 = uVar25;
              puVar10 = puVar23;
              puVar5 = (uint *)*puVar23;
            }
          }
LAB_0c413d3a:
          pbVar27 = (byte *)((int)puRam2010364c + -1);
          puVar5 = (uint *)puVar24[1];
          puVar10 = (uint *)((uint)puRam2010364c & (uint)pbVar27);
LAB_0c413d4a:
          puVar20 = puRam2010364c;
          puVar33 = puRam20103648;
          if (puVar10 == (uint *)0x0) goto LAB_0c413e5c;
          if (puRam2010364c <= puVar5) {
            puVar5 = (uint *)((int)puVar5 -
                             (int)puRam2010364c * ((uint)puVar5 / (uint)puRam2010364c));
          }
          puVar11 = (undefined4 *)puRam20103648[(int)puVar5];
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c413e6c;
LAB_0c413d66:
          puVar16 = (uint *)*puVar11;
          *puVar24 = (uint)puVar16;
          *puVar11 = puVar24;
        }
        else {
          pbVar27 = (byte *)((int)puRam2010364c + -1);
          puVar10 = (uint *)((uint)puRam2010364c & (uint)pbVar27);
          if (puVar10 == (uint *)0x0) {
            puStack_c0 = (uint *)((uint)puVar5 & (uint)pbVar27);
LAB_0c4132e4:
            piVar15 = (int *)puRam20103648[(int)puStack_c0];
            if (piVar15 == (int *)0x0) goto LAB_0c413ee2;
LAB_0c4132f2:
            piVar15 = (int *)*piVar15;
            if (piVar15 == (int *)0x0) goto LAB_0c413ee2;
            if (puVar10 == (uint *)0x0) {
              do {
                while (puVar33 = puStack_c0, puVar5 != (uint *)piVar15[1]) {
                  if ((puStack_c0 != (uint *)((uint)pbVar27 & (uint)piVar15[1])) ||
                     (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c413d8c;
                }
                puVar16 = (uint *)piVar15[2];
                if (puVar16 == (uint *)*puVar23) goto LAB_0c413352;
                piVar15 = (int *)*piVar15;
              } while (piVar15 != (int *)0x0);
            }
            else {
              do {
                puVar16 = (uint *)piVar15[1];
                puVar33 = puVar10;
                if (puVar5 == puVar16) {
                  puVar16 = (uint *)*puVar23;
                  if (puVar16 == (uint *)piVar15[2]) goto LAB_0c413352;
                }
                else {
                  if (puRam2010364c <= puVar16) {
                    puVar16 = (uint *)((int)puVar16 -
                                      (int)puRam2010364c * ((uint)puVar16 / (uint)puRam2010364c));
                  }
                  if (puStack_c0 != puVar16) break;
                }
                piVar15 = (int *)*piVar15;
              } while (piVar15 != (int *)0x0);
            }
LAB_0c413d8c:
            puStack_c0 = puVar33;
            fVar31 = (float)(uRam20103654 + 1);
            fVar30 = (float)puRam2010364c * fRam20103658;
            if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
            goto LAB_0c413db6;
            puVar10 = (uint *)((uint)puRam2010364c & (uint)pbVar27);
            goto LAB_0c413d4a;
          }
          puStack_c0 = puVar5;
          if (puVar5 < puRam2010364c) goto LAB_0c4132e4;
          puStack_c0 = (uint *)((int)puVar5 -
                               (int)puRam2010364c * ((uint)puVar5 / (uint)puRam2010364c));
          piVar15 = (int *)puRam20103648[(int)puStack_c0];
          if (piVar15 != (int *)0x0) goto LAB_0c4132f2;
LAB_0c413ee2:
          fVar31 = (float)(uRam20103654 + 1);
          fVar30 = (float)puRam2010364c * fRam20103658;
          if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
          goto LAB_0c413d4a;
LAB_0c413db6:
          puVar5 = (uint *)((int)puRam2010364c * 2);
          if (puRam2010364c < (uint *)0x3) {
            fVar30 = (float)FPRoundInt(fVar31 / fRam20103658,0x20,1,0);
            puVar23 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
            if (puVar23 < (uint *)((int)puVar5 + 1)) {
              puVar23 = (uint *)((int)puVar5 + 1);
            }
            if (((uint)((int)puVar23 + -1) & (uint)puVar23) == 0) goto LAB_0c413c74;
LAB_0c413f3a:
            puVar23 = (uint *)FUN_0c9b1a94(puVar23);
LAB_0c413dea:
            if (puRam2010364c < puVar23) goto LAB_0c413c74;
            if (puVar23 < puRam2010364c) goto LAB_0c413df2;
            goto LAB_0c413d3a;
          }
          fVar30 = (float)FPRoundInt(fVar31 / fRam20103658,0x20,1,0);
          puVar33 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (puVar10 != (uint *)0x0) {
            puVar5 = (uint *)((int)puVar5 + 1);
          }
          puVar23 = puVar5;
          if (puVar5 < puVar33) {
            puVar23 = puVar33;
          }
          if (puVar23 != (uint *)0x1) {
            if (((uint)((int)puVar23 + -1) & (uint)puVar23) != 0) goto LAB_0c413f3a;
            goto LAB_0c413dea;
          }
          puVar23 = (uint *)0x2;
LAB_0c413df2:
          puVar5 = puRam2010364c;
          fVar30 = (float)FPRoundInt((float)uRam20103654 / fRam20103658,0x20,1,0);
          puVar16 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
          puVar33 = puVar23;
          if (((uint *)0x2 < puRam2010364c) &&
             (((uint)((int)puRam2010364c + -1) & (uint)puRam2010364c) == 0)) {
            if ((uint *)0x1 < puVar16) {
              puVar16 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar16 + -1)) & 0xff));
              if (puVar23 < puVar16) goto LAB_0c413f7e;
              goto LAB_0c413f84;
            }
            if (puVar16 <= puVar23) goto LAB_0c413e28;
            puVar33 = (uint *)0x1;
LAB_0c413f8c:
            puVar5 = (uint *)FUN_0c9c1e5c((int)puVar33 * 4);
            puVar10 = puRam20103648;
            bVar29 = puRam20103648 != (uint *)0x0;
            puRam20103648 = puVar5;
            if (bVar29) {
              FUN_0c9c1eac(puVar10,(int)puRam2010364c << 2);
            }
            pbVar27 = (byte *)0x0;
            puRam2010364c = puVar33;
            *puRam20103648 = 0;
            if (puVar33 == (uint *)0x1) {
              if (puRam20103650 != (uint *)0x0) {
                puVar10 = (uint *)puRam20103650[1];
LAB_0c41472e:
                puVar5 = puRam20103650;
                puRam20103648[(uint)puVar10 & (uint)pbVar27] = 0x20103650;
                uVar21 = (uint)puVar10 & (uint)pbVar27;
                puVar10 = (uint *)*puVar5;
                while (puVar23 = puVar10, puVar23 != (uint *)0x0) {
                  uVar25 = puVar23[1] & (uint)pbVar27;
                  if (uVar25 != uVar21) {
                    if (puRam20103648[uVar25] == 0) {
                      puRam20103648[uVar25] = (uint)puVar5;
                    }
                    else {
                      *puVar5 = *puVar23;
                      *puVar23 = *(uint *)puRam20103648[uVar25];
                      *(uint **)puRam20103648[uVar25] = puVar23;
                      uVar25 = uVar21;
                      puVar23 = puVar5;
                    }
                  }
                  uVar21 = uVar25;
                  puVar5 = puVar23;
                  puVar10 = (uint *)*puVar23;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                pbVar27 = (byte *)((int)puRam20103648 + iVar6);
                pbVar27[0] = 0;
                puVar5 = puRam20103650;
                pbVar27[1] = 0;
                pbVar27[2] = 0;
                pbVar27[3] = 0;
                iVar6 = iVar6 + 4;
              } while ((int)puVar33 * 4 != iVar6);
              if (puRam20103650 != (uint *)0x0) {
                pbVar27 = (byte *)((int)puVar33 + -1);
                puVar10 = (uint *)puRam20103650[1];
                if (((uint)pbVar27 & (uint)puVar33) == 0) goto LAB_0c41472e;
                if (puVar33 <= puVar10) {
                  puVar10 = (uint *)((int)puVar10 - (int)puVar33 * ((uint)puVar10 / (uint)puVar33));
                }
                puRam20103648[(int)puVar10] = 0x20103650;
LAB_0c413ffa:
                puVar16 = puVar5;
                puVar23 = puVar10;
                puVar5 = (uint *)*puVar16;
                if (puVar5 != (uint *)0x0) {
                  while( true ) {
                    puVar10 = (uint *)puVar5[1];
                    if (puVar33 <= puVar10) {
                      puVar10 = (uint *)((int)puVar10 -
                                        (int)puVar33 * ((uint)puVar10 / (uint)puVar33));
                    }
                    if (puVar10 == puVar23) goto LAB_0c413ffa;
                    if (puRam20103648[(int)puVar10] == 0) break;
                    *puVar16 = *puVar5;
                    *puVar5 = *(uint *)puRam20103648[(int)puVar10];
                    *(uint **)puRam20103648[(int)puVar10] = puVar5;
                    puVar5 = (uint *)*puVar16;
                    if (puVar5 == (uint *)0x0) goto LAB_0c413d3a;
                  }
                  puRam20103648[(int)puVar10] = (uint)puVar16;
                  goto LAB_0c413ffa;
                }
              }
            }
            goto LAB_0c413d3a;
          }
          puVar16 = (uint *)FUN_0c9b1a94();
          if (puVar23 < puVar16) {
LAB_0c413f7e:
            puVar33 = puVar16;
            if (puVar5 <= puVar16) goto LAB_0c413d3a;
LAB_0c413f84:
            if (puVar33 < (uint *)0x40000000) goto LAB_0c413f8c;
            goto LAB_0c4148c8;
          }
LAB_0c413e28:
          puVar16 = puRam20103648;
          if (puVar23 != (uint *)0x0) goto LAB_0c413f84;
          if (puRam20103648 == (uint *)0x0) {
            puVar33 = (uint *)0x0;
            puRam20103648 = puVar23;
          }
          else {
            puRam20103648 = puVar23;
            FUN_0c9c1eac(puVar16,(int)puRam2010364c << 2);
            puVar33 = puRam20103648;
          }
          pbVar27 = (byte *)0xffffffff;
          puVar5 = (uint *)puVar24[1];
          puVar20 = (uint *)0x0;
          puRam2010364c = puVar23;
LAB_0c413e5c:
          puVar5 = (uint *)((uint)puVar5 & (uint)pbVar27);
          puVar11 = (undefined4 *)puVar33[(int)puVar5];
          puVar10 = (uint *)0x0;
          if (puVar11 != (undefined4 *)0x0) goto LAB_0c413d66;
LAB_0c413e6c:
          *puVar24 = (uint)puRam20103650;
          puRam20103650 = puVar24;
          puRam20103648[(int)puVar5] = 0x20103650;
          puVar5 = puRam20103648;
          puVar16 = puVar10;
          if (*puVar24 != 0) {
            puVar23 = *(uint **)(*puVar24 + 4);
            if (puVar10 == (uint *)0x0) {
              puVar23 = (uint *)((uint)puVar23 & (uint)pbVar27);
            }
            else if (puVar20 <= puVar23) {
              puVar23 = (uint *)((int)puVar23 - (int)puVar20 * ((uint)puVar23 / (uint)puVar20));
            }
            puRam20103648[(int)puVar23] = (uint)puVar24;
            puVar16 = puVar5;
          }
        }
        uRam20103654 = uRam20103654 + 1;
        puVar33 = puStack_c0;
LAB_0c413352:
        puStack_c0 = puVar33;
        if (puVar14 == (uint *)0x0) goto LAB_0c41339e;
        puVar26 = puVar26 + 7;
        puVar10 = puVar16;
        puVar24 = puVar14;
      } while (puVar26 != (uint *)&stack0xfffffff4);
      bVar1 = (byte)puVar14[5];
      puVar10 = (uint *)*puVar14;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar14[7],puVar14[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar14,0x24);
        }
        else {
          FUN_0c9c1eac(puVar14,0x24);
        }
        if (puVar10 == (uint *)0x0) break;
        bVar1 = (byte)puVar10[5];
        puVar14 = puVar10;
        puVar10 = (uint *)*puVar10;
      }
LAB_0c41339e:
      puVar10 = &uStack_28;
      if (puStack_bc != puVar10) goto LAB_0c413648;
LAB_0c4133aa:
      puVar10 = (uint *)(uStack_38 << 0x1f);
      if ((int)puVar10 < 0) {
        FUN_0c9c1eac(uStack_30,uStack_38 & 0xfffffffe);
        if (-1 < (int)(uStack_54 << 0x1f)) goto LAB_0c4133be;
LAB_0c4143ae:
        FUN_0c9c1eac(uStack_4c,uStack_54 & 0xfffffffe);
        puVar23 = (uint *)(uStack_70 << 0x1f);
        if (-1 < (int)puVar23) goto LAB_0c4133c8;
LAB_0c4143c6:
        FUN_0c9c1eac(uStack_68,uStack_70 & 0xfffffffe);
        if (-1 < (int)(uRam2010363c << 0x1f)) goto LAB_0c4133d2;
LAB_0c4143dc:
        puVar24 = puRam20103644;
        puVar26 = puRam20103640;
        if (puRam20103640 < (uint *)0xb) {
          auStack_7c[0] = (char)((int)puRam20103640 << 1);
          puVar10 = (uint *)(auStack_7c + 1);
        }
        else {
          puVar5 = (uint *)0x2010363c;
          puVar14 = puRam20103640;
          if ((uint *)0xffffffef < puRam20103640) goto LAB_0c4148c8;
          puVar14 = puRam20103640 + 4;
          puVar10 = (uint *)FUN_0c9c1e5c((uint)puVar14 & 0xfffffff0);
          auStack_7c = (undefined1  [4])((uint)puVar14 & 0xfffffff0 | 1);
          puStack_78 = puVar26;
          puStack_74 = puVar10;
        }
        func_0x0c595c58(puVar10,puVar24,(byte *)((int)puVar26 + 1));
      }
      else {
        if ((int)(uStack_54 << 0x1f) < 0) goto LAB_0c4143ae;
LAB_0c4133be:
        puVar23 = (uint *)(uStack_70 << 0x1f);
        if ((int)puVar23 < 0) goto LAB_0c4143c6;
LAB_0c4133c8:
        if ((int)(uRam2010363c << 0x1f) < 0) goto LAB_0c4143dc;
LAB_0c4133d2:
        auStack_7c = (undefined1  [4])uRam2010363c;
        puStack_78 = puRam20103640;
        puStack_74 = puRam20103644;
      }
      puVar10 = (uint *)FUN_0c439b3c();
      FUN_0c412970(auStack_7c,0x20103648);
      if ((int)auStack_7c << 0x1f < 0) {
        FUN_0c9c1eac(puStack_74,(uint)auStack_7c & 0xfffffffe);
      }
      puVar24 = puRam20103644;
      puVar26 = puRam20103640;
      if ((int)(uRam2010363c << 0x1f) < 0) {
        if (puRam20103640 < (uint *)0xb) {
          auStack_ac[0] = (char)((int)puRam20103640 << 1);
          puVar10 = (uint *)(auStack_ac + 1);
        }
        else {
          puVar5 = (uint *)0x2010363c;
          puVar14 = puRam20103640;
          puVar23 = puRam20103644;
          if ((uint *)0xffffffef < puRam20103640) goto LAB_0c4148c8;
          puVar14 = puRam20103640 + 4;
          puVar10 = (uint *)FUN_0c9c1e5c((uint)puVar14 & 0xfffffff0);
          auStack_ac = (undefined1  [4])((uint)puVar14 & 0xfffffff0 | 1);
          puStack_a8 = puVar26;
          puStack_a4 = puVar10;
        }
        func_0x0c595c58(puVar10,puVar24,(byte *)((int)puVar26 + 1));
      }
      else {
        auStack_ac = (undefined1  [4])uRam2010363c;
        puStack_a8 = puRam20103640;
        puStack_a4 = puRam20103644;
      }
      puVar23 = (uint *)FUN_0c439b50();
      puVar10 = puStack_a4;
      puVar26 = puStack_a8;
      auStack_a0 = auStack_ac;
      puStack_9c = puStack_a8;
      puStack_98 = puStack_a4;
      auStack_ac = (undefined1  [4])0x0;
      puStack_a8 = (uint *)0x0;
      puStack_a4 = (uint *)0x0;
      puStack_c0 = (uint *)((uint)auStack_a0 & 1);
      if (((uint)auStack_a0 & 1) == 0) {
        puVar26 = (uint *)((uint)auStack_a0 >> 1 & 0x7f);
        puVar10 = (uint *)(auStack_a0 + 1);
      }
      puVar14 = puVar26;
      puVar24 = puVar26;
      puVar5 = puVar10;
      if ((uint *)0x3 < puVar26) {
        puVar5 = (uint *)(((uint)(puVar26 + -1) & 0xfffffffc) + 4 + (int)puVar10);
        puVar24 = puVar10;
        do {
          puVar33 = puVar24 + 1;
          puVar14 = (uint *)((int)puVar14 * 0x5bd1e995 ^
                            (*puVar24 * 0x5bd1e995 ^ *puVar24 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
          puVar24 = puVar33;
        } while (puVar33 != puVar5);
        puVar24 = (uint *)((uint)puVar26 & 3);
      }
      if (puVar24 == (uint *)0x2) {
LAB_0c41379e:
        puVar14 = (uint *)((uint)puVar14 ^ (uint)*(byte *)((int)puVar5 + 1) << 8);
LAB_0c4137a4:
        puVar14 = (uint *)(((uint)(byte)*puVar5 ^ (uint)puVar14) * 0x5bd1e995);
      }
      else {
        if (puVar24 == (uint *)0x3) {
          puVar14 = (uint *)((uint)puVar14 ^ (uint)*(byte *)((int)puVar5 + 2) << 0x10);
          goto LAB_0c41379e;
        }
        if (puVar24 == (uint *)0x1) goto LAB_0c4137a4;
      }
      uVar21 = ((uint)puVar14 ^ (uint)puVar14 >> 0xd) * 0x5bd1e995;
      puVar24 = (uint *)puVar23[1];
      puVar14 = (uint *)(uVar21 ^ uVar21 >> 0xf);
      if (puVar24 == (uint *)0x0) {
        puStack_bc = (uint *)0x0;
      }
      else {
        pbVar27 = (byte *)((int)puVar24 + -1);
        puStack_c4 = (uint *)((uint)puVar24 & (uint)pbVar27);
        if (puStack_c4 == (uint *)0x0) {
          puVar33 = (uint *)((uint)puVar14 & (uint)pbVar27);
        }
        else {
          puVar33 = puVar14;
          if (puVar24 <= puVar14) {
            puVar33 = (uint *)((int)puVar14 - (int)puVar24 * ((uint)puVar14 / (uint)puVar24));
          }
        }
        puVar11 = *(undefined4 **)(*puVar23 + (int)puVar33 * 4);
        puStack_bc = (uint *)((int)puVar33 << 2);
        if (puVar11 != (undefined4 *)0x0) {
          for (puVar5 = (uint *)*puVar11; puVar5 != (uint *)0x0; puVar5 = (uint *)*puVar5) {
            puVar16 = (uint *)puVar5[1];
            puStack_cc = puVar23;
            if (puVar14 == puVar16) {
LAB_0c4134f8:
              uVar21 = (uint)(byte)puVar5[2];
              puVar16 = puVar5 + 2;
              if ((int)(uVar21 << 0x1f) < 0) goto LAB_0c413504;
LAB_0c413be2:
              if (puVar26 == (uint *)(uVar21 >> 1)) {
                if (puVar26 == (uint *)0x0) goto LAB_0c4135a2;
                pbVar12 = (byte *)((int)puVar10 + -1);
                puVar23 = puVar16;
                while( true ) {
                  puVar23 = (uint *)((int)puVar23 + 1);
                  pbVar12 = pbVar12 + 1;
                  if (*(byte *)puVar23 != *pbVar12) break;
                  if ((byte *)((int)puVar16 + ((uVar21 >> 1) - (int)puVar23)) == (byte *)0x0)
                  goto LAB_0c4135a2;
                }
              }
            }
            else {
              if (puStack_c4 != (uint *)0x0) {
                do {
                  while (puVar24 <= puVar16) {
                    if ((puVar33 !=
                         (uint *)((int)puVar16 - (int)puVar24 * ((uint)puVar16 / (uint)puVar24))) ||
                       (puVar5 = (uint *)*puVar5, puVar5 == (uint *)0x0)) goto LAB_0c413526;
                    puVar16 = (uint *)puVar5[1];
                    if (puVar16 == puVar14) goto LAB_0c4134f8;
                  }
                  if ((puVar33 != puVar16) || (puVar5 = (uint *)*puVar5, puVar5 == (uint *)0x0))
                  goto LAB_0c413526;
                  puVar16 = (uint *)puVar5[1];
                } while (puVar14 != puVar16);
                goto LAB_0c4134f8;
              }
              do {
                if (((uint *)((uint)puVar16 & (uint)pbVar27) != puVar33) ||
                   (puVar5 = (uint *)*puVar5, puVar5 == (uint *)0x0)) goto LAB_0c413526;
                puVar16 = (uint *)puVar5[1];
              } while (puVar14 != puVar16);
              uVar21 = (uint)(byte)puVar5[2];
              puVar16 = puVar5 + 2;
              if (-1 < (int)(uVar21 << 0x1f)) goto LAB_0c413be2;
LAB_0c413504:
              if (((uint *)puVar16[1] == puVar26) &&
                 (puStack_c8 = puVar10, iVar6 = FUN_0ca4ed90(puVar16[2],puVar10,puVar26),
                 puVar10 = puStack_c8, iVar6 == 0)) goto LAB_0c4135a2;
            }
            puVar23 = puStack_cc;
          }
        }
      }
LAB_0c413526:
      puVar5 = (uint *)FUN_0c9c1e5c(0x20);
      puVar16 = puVar5 + 2;
      if (puVar16 != (uint *)0x0) {
        puVar5[5] = (uint)(puVar5 + 6);
        puVar5[6] = 0;
        *puVar16 = (uint)auStack_a0;
        puVar5[3] = (uint)puStack_9c;
        puVar5[4] = (uint)puStack_98;
        auStack_a0 = (undefined1  [4])0x0;
        puStack_9c = (uint *)0x0;
        puVar5[7] = 0;
        puStack_c0 = (uint *)0x0;
        puStack_98 = (uint *)0x0;
      }
      puVar5[1] = (uint)puVar14;
      *puVar5 = 0;
      puVar10 = (uint *)(puVar23[3] + 1);
      fVar31 = (float)puVar10;
      fVar30 = (float)puVar24 * (float)puVar23[4];
      if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
        if (puVar24 == (uint *)0x0) {
          puVar26 = (uint *)0x1;
          goto LAB_0c4140e4;
        }
        uVar21 = *puVar23;
      }
      else {
        puVar26 = (uint *)((int)puVar24 * 2);
        if (puVar24 < (uint *)0x3) {
          puVar26 = (uint *)((int)puVar26 + 1);
        }
        else if (((uint)((int)puVar24 + -1) & (uint)puVar24) != 0) {
          puVar26 = (uint *)((int)puVar26 + 1);
        }
LAB_0c4140e4:
        fVar30 = (float)FPRoundInt(fVar31 / (float)puVar23[4],0x20,1,0);
        puVar33 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (puVar33 < puVar26) {
          puVar33 = puVar26;
        }
        if (puVar33 == (uint *)0x1) {
          puVar24 = (uint *)puVar23[1];
          if ((uint *)0x1 < puVar24) {
            puVar33 = (uint *)0x2;
            goto LAB_0c414274;
          }
          puVar11 = (undefined4 *)FUN_0c9c1e5c(8);
          uVar21 = *puVar23;
          *puVar23 = (uint)puVar11;
          if (uVar21 != 0) {
            puVar33 = (uint *)0x2;
LAB_0c41412e:
            FUN_0c9c1eac(uVar21,puVar23[1] << 2);
            puVar11 = (undefined4 *)*puVar23;
            goto LAB_0c414138;
          }
          puVar33 = (uint *)0x2;
          puVar23[1] = 2;
          *puVar11 = 0;
LAB_0c414148:
          iVar6 = 4;
          do {
            *(undefined4 *)(*puVar23 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while (iVar6 != (int)puVar33 * 4);
          piVar15 = (int *)puVar23[2];
          if (piVar15 != (int *)0x0) {
            pbVar27 = (byte *)((int)puVar33 + -1);
            puVar10 = (uint *)piVar15[1];
            if (((uint)puVar33 & (uint)pbVar27) != 0) {
              if (puVar33 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar33 * ((uint)puVar10 / (uint)puVar33));
              }
              *(uint **)(*puVar23 + (int)puVar10 * 4) = puVar23 + 2;
              piVar7 = (int *)*piVar15;
joined_r0x0c41418c:
              if (piVar7 != (int *)0x0) {
                do {
                  puVar26 = (uint *)piVar7[1];
                  if (puVar33 <= puVar26) {
                    puVar26 = (uint *)((int)puVar26 - (int)puVar33 * ((uint)puVar26 / (uint)puVar33)
                                      );
                  }
                  if (puVar26 != puVar10) {
                    if (*(int *)(*puVar23 + (int)puVar26 * 4) != 0) goto code_r0x0c4141a2;
                    *(int **)(*puVar23 + (int)puVar26 * 4) = piVar15;
                  }
                  piVar22 = (int *)*piVar7;
                  puVar10 = puVar26;
                  piVar15 = piVar7;
                  piVar7 = piVar22;
                  if (piVar22 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c4141dc;
            }
LAB_0c414634:
            *(uint **)(*puVar23 + ((uint)puVar10 & (uint)pbVar27) * 4) = puVar23 + 2;
            uVar21 = (uint)puVar10 & (uint)pbVar27;
            piVar7 = (int *)*piVar15;
            while (piVar22 = piVar7, piVar22 != (int *)0x0) {
              while (uVar25 = (uint)pbVar27 & piVar22[1], uVar25 != uVar21) {
                if (*(int *)(*puVar23 + uVar25 * 4) == 0) {
                  *(int **)(*puVar23 + uVar25 * 4) = piVar15;
                  break;
                }
                *piVar15 = *piVar22;
                *piVar22 = **(int **)(*puVar23 + uVar25 * 4);
                **(undefined4 **)(*puVar23 + uVar25 * 4) = piVar22;
                piVar22 = (int *)*piVar15;
                if (piVar22 == (int *)0x0) goto LAB_0c4141dc;
              }
              uVar21 = uVar25;
              piVar15 = piVar22;
              piVar7 = (int *)*piVar22;
            }
          }
LAB_0c4141dc:
          puVar24 = (uint *)puVar23[1];
LAB_0c4141e0:
          uVar21 = *puVar23;
          if (((uint)((int)puVar24 + -1) & (uint)puVar24) == 0) {
            puVar14 = (uint *)((uint)puVar14 & (uint)((int)puVar24 + -1));
          }
          else if (puVar24 <= puVar14) {
            puStack_bc = (uint *)(((int)puVar14 - (int)puVar24 * ((uint)puVar14 / (uint)puVar24)) *
                                 4);
            puVar10 = *(uint **)(uVar21 + (int)puStack_bc);
            goto joined_r0x0c414202;
          }
        }
        else {
          if (((uint)((int)puVar33 + -1) & (uint)puVar33) != 0) {
            puVar33 = (uint *)FUN_0c9b1a94(puVar33);
          }
          puVar24 = (uint *)puVar23[1];
          if (puVar24 < puVar33) {
            if ((uint *)0x3fffffff < puVar33) goto LAB_0c4148c8;
            puVar11 = (undefined4 *)FUN_0c9c1e5c((int)puVar33 << 2);
            uVar21 = *puVar23;
            *puVar23 = (uint)puVar11;
            if (uVar21 != 0) goto LAB_0c41412e;
LAB_0c414138:
            pbVar27 = (byte *)0x0;
            puVar23[1] = (uint)puVar33;
            *puVar11 = 0;
            if (puVar33 != (uint *)0x1) goto LAB_0c414148;
            piVar15 = (int *)puVar23[2];
            if (piVar15 != (int *)0x0) {
              puVar10 = (uint *)piVar15[1];
              goto LAB_0c414634;
            }
            goto LAB_0c4141dc;
          }
LAB_0c414274:
          if (puVar24 <= puVar33) goto LAB_0c4141e0;
          fVar30 = (float)FPRoundInt((float)puVar23[3] / (float)puVar23[4],0x20,1,0);
          puVar26 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (((uint *)0x2 < puVar24) && (((uint)((int)puVar24 + -1) & (uint)puVar24) == 0)) {
            if ((uint *)0x1 < puVar26) {
              puVar26 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar26 + -1)) & 0xff));
              if (puVar33 < puVar26) goto LAB_0c4145e0;
              goto LAB_0c4142c8;
            }
            if (puVar26 <= puVar33) goto LAB_0c414788;
            puVar33 = (uint *)0x1;
LAB_0c4142d0:
            puVar11 = (undefined4 *)FUN_0c9c1e5c((int)puVar33 * 4);
            uVar21 = *puVar23;
            *puVar23 = (uint)puVar11;
            if (uVar21 == 0) {
              puVar23[1] = (uint)puVar33;
            }
            else {
              FUN_0c9c1eac(uVar21,puVar23[1] << 2);
              puVar11 = (undefined4 *)*puVar23;
              puVar23[1] = (uint)puVar33;
            }
            *puVar11 = 0;
            if (puVar33 == (uint *)0x1) {
              piVar15 = (int *)puVar23[2];
              if (piVar15 != (int *)0x0) {
                pbVar27 = (byte *)0x0;
                puVar10 = (uint *)piVar15[1];
LAB_0c414854:
                *(uint **)(*puVar23 + ((uint)puVar10 & (uint)pbVar27) * 4) = puVar23 + 2;
                uVar21 = (uint)puVar10 & (uint)pbVar27;
                piVar7 = (int *)*piVar15;
                while (piVar22 = piVar7, piVar22 != (int *)0x0) {
                  uVar25 = piVar22[1] & (uint)pbVar27;
                  if (uVar21 != uVar25) {
                    if (*(int *)(*puVar23 + uVar25 * 4) == 0) {
                      *(int **)(*puVar23 + uVar25 * 4) = piVar15;
                    }
                    else {
                      *piVar15 = *piVar22;
                      *piVar22 = **(undefined4 **)(*puVar23 + uVar25 * 4);
                      **(int **)(*puVar23 + uVar25 * 4) = (int)piVar22;
                      uVar25 = uVar21;
                      piVar22 = piVar15;
                    }
                  }
                  uVar21 = uVar25;
                  piVar15 = piVar22;
                  piVar7 = (int *)*piVar22;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                *(undefined4 *)(*puVar23 + iVar6) = 0;
                iVar6 = iVar6 + 4;
              } while ((int)puVar33 * 4 != iVar6);
              piVar15 = (int *)puVar23[2];
              if (piVar15 != (int *)0x0) {
                pbVar27 = (byte *)((int)puVar33 + -1);
                puVar10 = (uint *)piVar15[1];
                if (((uint)puVar33 & (uint)pbVar27) == 0) goto LAB_0c414854;
                if (puVar33 <= puVar10) {
                  puVar10 = (uint *)((int)puVar10 - (int)puVar33 * ((uint)puVar10 / (uint)puVar33));
                }
                *(uint **)(*puVar23 + (int)puVar10 * 4) = puVar23 + 2;
                for (piVar7 = (int *)*piVar15; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
                  puVar26 = (uint *)piVar7[1];
                  if (puVar33 <= puVar26) {
                    puVar26 = (uint *)((int)puVar26 - (int)puVar33 * ((uint)puVar26 / (uint)puVar33)
                                      );
                  }
                  if (puVar26 != puVar10) {
                    if (*(int *)(*puVar23 + (int)puVar26 * 4) == 0) {
                      *(int **)(*puVar23 + (int)puVar26 * 4) = piVar15;
                    }
                    else {
                      *piVar15 = *piVar7;
                      *piVar7 = **(int **)(*puVar23 + (int)puVar26 * 4);
                      **(undefined4 **)(*puVar23 + (int)puVar26 * 4) = piVar7;
                      puVar26 = puVar10;
                      piVar7 = piVar15;
                    }
                  }
                  piVar15 = piVar7;
                  puVar10 = puVar26;
                }
              }
            }
            goto LAB_0c4141dc;
          }
          puVar26 = (uint *)FUN_0c9b1a94();
          if (puVar33 < puVar26) {
LAB_0c4145e0:
            puVar33 = puVar26;
            if (puVar24 <= puVar26) goto LAB_0c4141dc;
LAB_0c4142c8:
            if ((uint *)0x3fffffff < puVar33) {
LAB_0c4148c8:
              uVar28 = 0xc4148cd;
              FUN_0ca47fd4();
              puStack_dc = puVar23 + 0x14;
              uStack_f8 = (uint)(byte)*puVar10;
              puVar26 = puVar10;
              if (uStack_f8 != 0) {
                do {
                  puVar26 = (uint *)((int)puVar26 + 1);
                } while (*(byte *)puVar26 != 0);
                uStack_f8 = (int)puVar26 - (int)puVar10;
              }
              uVar9 = 0;
              uStack_ec = 0;
              uStack_f4 = 0;
              uStack_ea = 0x405;
              puStack_f0 = puVar10;
              puStack_e4 = puVar5;
              puStack_e0 = puVar14;
              puStack_d8 = auStack_d0;
              uStack_d4 = uVar28;
              if (*(short *)((int)extraout_r1 + 0xe) == 3) {
                puVar10 = (uint *)extraout_r1[2];
                sVar2 = *(short *)((int)extraout_r1 + 0xe);
                puStack_d8 = auStack_d0;
                while (puRam00000010 = puVar10, sVar2 != 3) {
                  uVar21 = 0;
                  FUN_0ca3dfe4(0x2cc09220,0x43d);
                  puVar10 = extraout_r1_00;
LAB_0c414956:
                  puVar26 = &uStack_f8;
                  if (*puVar10 == uVar21) {
LAB_0c41495e:
                    puVar10 = (uint *)puVar10[2];
LAB_0c414960:
                    if (puVar26 == puVar10) {
                      return (int *)0x10;
                    }
                    iVar6 = FUN_0ca4ed90();
                    puVar10 = puRam00000010;
                    if (iVar6 == 0) {
                      return (int *)0x10;
                    }
                  }
LAB_0c414940:
                  puVar10 = puVar10 + 8;
                  sVar2 = *(short *)((int)extraout_r1 + 0xe);
                }
                if (puVar10 == (uint *)(extraout_r1[2] + *extraout_r1 * 0x20)) {
                  return (int *)0x10;
                }
                if ((uStack_ea & 0x400) == 0) {
                  FUN_0ca3dfe4(0x2cc09220,0x7c9);
                }
                else {
                  uVar3 = *(ushort *)((int)puVar10 + 0xe);
                  if ((uVar3 & 0x400) != 0) {
                    puVar26 = puStack_f0;
                    if ((uStack_ea & 0x1000) == 0) {
                      uVar21 = uStack_f8;
                      if (-1 < (int)((uint)uVar3 << 0x13)) {
                        if (*puVar10 == uStack_f8) goto LAB_0c41495e;
                        goto LAB_0c414940;
                      }
                    }
                    else {
                      uStack_ec._1_1_ = (byte)((ushort)uStack_ec >> 8);
                      uVar21 = 0xd - uStack_ec._1_1_;
                      if (-1 < (int)((uint)uVar3 << 0x13)) goto LAB_0c414956;
                    }
                    if (uVar21 == 0xd - *(byte *)((int)puVar10 + 0xd)) {
                      if ((uStack_ea & 0x1000) != 0) {
                        puVar26 = &uStack_f8;
                      }
                      goto LAB_0c414960;
                    }
                    goto LAB_0c414940;
                  }
                }
                FUN_0ca3dfe4(0x2cc09220,0x7ca);
                uVar9 = extraout_r1_01;
              }
              FUN_0ca3dfe4(0x2cc09220,0x483,uVar9);
              return (int *)0x10;
            }
            goto LAB_0c4142d0;
          }
LAB_0c414788:
          if (puVar33 != (uint *)0x0) goto LAB_0c4142c8;
          uVar21 = *puVar23;
          *puVar23 = 0;
          if (uVar21 == 0) {
            puVar23[1] = 0;
            uVar21 = 0;
          }
          else {
            FUN_0c9c1eac(uVar21,puVar23[1] << 2);
            uVar21 = *puVar23;
            puVar23[1] = 0;
          }
          puVar24 = (uint *)0x0;
        }
        puStack_bc = (uint *)((int)puVar14 << 2);
      }
      puVar10 = *(uint **)(uVar21 + (int)puStack_bc);
joined_r0x0c414202:
      if (puVar10 == (uint *)0x0) {
        *puVar5 = puVar23[2];
        puVar23[2] = (uint)puVar5;
        *(uint **)(uVar21 + (int)puStack_bc) = puVar23 + 2;
        if (*puVar5 != 0) {
          puVar10 = *(uint **)(*puVar5 + 4);
          if (((uint)puVar24 & (uint)((int)puVar24 + -1)) == 0) {
            puVar10 = (uint *)((uint)puVar10 & (uint)((int)puVar24 + -1));
          }
          else if (puVar24 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 - (int)puVar24 * ((uint)puVar10 / (uint)puVar24));
          }
          *(uint **)(*puVar23 + (int)puVar10 * 4) = puVar5;
        }
      }
      else {
        *puVar5 = *puVar10;
        *puVar10 = (uint)puVar5;
      }
      puVar23[3] = puVar23[3] + 1;
LAB_0c4135a2:
      piVar15 = (int *)FUN_0c9c1e5c(0x1c);
      *(undefined1 *)(piVar15 + 4) = 0xc;
      uVar4 = uRam2cbf0a98;
      *(undefined4 *)((int)piVar15 + 0x11) = uRam2cbf0a94;
      *(undefined2 *)((int)piVar15 + 0x15) = uVar4;
      *(undefined1 *)((int)piVar15 + 0x17) = 0;
      puVar26 = (uint *)puVar16[4];
      puVar10 = puVar5 + 6;
joined_r0x0c4135d0:
      puVar14 = puVar26;
      puVar26 = puVar10;
      if (puVar14 != (uint *)0x0) {
        do {
          puStack_bc = puVar16;
          if ((int)((uint)(byte)puVar14[4] << 0x1f) < 0) {
            uVar21 = puVar14[5];
            pbVar27 = (byte *)puVar14[6];
          }
          else {
            uVar21 = (uint)(byte)((byte)puVar14[4] >> 1);
            pbVar27 = (byte *)((int)puVar14 + 0x11);
          }
          uVar25 = uVar21;
          if (5 < uVar21) {
            uVar25 = 6;
          }
          iVar6 = FUN_0ca4ed90((int)piVar15 + 0x11,pbVar27,uVar25);
          if (iVar6 == 0) {
            if (6 < uVar21) goto LAB_0c413c30;
          }
          else if (iVar6 < 0) goto LAB_0c413c30;
          iVar6 = FUN_0ca4ed90(pbVar27,(int)piVar15 + 0x11,uVar25);
          puVar26 = puVar14;
          puVar16 = puStack_bc;
          if (iVar6 == 0) {
            if (5 < uVar21) {
LAB_0c41361e:
              if (*puVar10 == 0) break;
              piVar7 = (int *)FUN_0c9c1eac(piVar15,0x1c);
              goto LAB_0c413632;
            }
          }
          else if (-1 < iVar6) goto LAB_0c41361e;
          if ((uint *)puVar14[1] == (uint *)0x0) {
            puVar10 = puVar14 + 1;
            break;
          }
          puVar10 = puVar14 + 1;
          puVar14 = (uint *)puVar14[1];
        } while( true );
      }
      *piVar15 = 0;
      piVar15[1] = 0;
      piVar15[2] = (int)puVar26;
      *puVar10 = (uint)piVar15;
      uVar21 = *(uint *)puVar16[3];
      if (uVar21 != 0) {
        puVar16[3] = uVar21;
        piVar15 = (int *)*puVar10;
      }
      piVar7 = (int *)puVar16[4];
      bVar29 = piVar7 == piVar15;
      if (bVar29) {
        uVar21 = 1;
      }
      uVar13 = (undefined1)uVar21;
      if (!bVar29) {
        uVar13 = 0;
      }
      *(undefined1 *)(piVar15 + 3) = uVar13;
      do {
        if ((bVar29) || (piVar22 = (int *)piVar15[2], (char)piVar22[3] != '\0')) {
LAB_0c414512:
          puVar16[5] = puVar16[5] + 1;
LAB_0c413632:
          if (puStack_c0 != (uint *)0x0) {
            piVar15 = (int *)FUN_0c9c1e9c(puStack_98,(uint)auStack_a0 & 0xfffffffe);
            return piVar15;
          }
          return piVar7;
        }
        piVar8 = (int *)piVar22[2];
        piVar18 = (int *)*piVar8;
        if (piVar22 == piVar18) {
          iVar6 = piVar8[1];
          if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
            if (piVar15 != (int *)*piVar22) {
              piVar15 = (int *)piVar22[1];
              iVar6 = *piVar15;
              piVar22[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar22;
                piVar8 = (int *)piVar22[2];
              }
              piVar15[2] = (int)piVar8;
              piVar7 = (int *)*piVar8;
              if (piVar22 == piVar7) {
                *piVar8 = (int)piVar15;
              }
              if (piVar22 != piVar7) {
                piVar8[1] = (int)piVar15;
              }
              *piVar15 = (int)piVar22;
              piVar22[2] = (int)piVar15;
              piVar8 = (int *)piVar15[2];
              piVar22 = piVar15;
            }
            *(undefined1 *)(piVar22 + 3) = 1;
            iVar19 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar6 = *(int *)(iVar19 + 4);
            *piVar8 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar8;
            }
            piVar15 = (int *)piVar8[2];
            *(int **)(iVar19 + 8) = piVar15;
            piVar7 = (int *)*piVar15;
            if (piVar7 == piVar8) {
              *piVar15 = iVar19;
            }
            if (piVar7 != piVar8) {
              piVar15[1] = iVar19;
            }
            *(int **)(iVar19 + 4) = piVar8;
            piVar8[2] = iVar19;
            goto LAB_0c414512;
          }
          *(undefined1 *)(piVar22 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar7 == piVar8;
          *(undefined1 *)(iVar6 + 0xc) = 1;
        }
        else {
          if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            piVar7 = (int *)*piVar22;
            if (piVar15 == piVar7) {
              iVar6 = piVar7[1];
              *piVar22 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar22;
                piVar8 = (int *)piVar22[2];
              }
              piVar7[2] = (int)piVar8;
              piVar15 = (int *)*piVar8;
              if (piVar22 == piVar15) {
                *piVar8 = (int)piVar7;
              }
              if (piVar22 != piVar15) {
                piVar8[1] = (int)piVar7;
              }
              piVar7[1] = (int)piVar22;
              piVar22[2] = (int)piVar7;
              piVar8 = (int *)piVar7[2];
              piVar22 = piVar7;
            }
            *(undefined1 *)(piVar22 + 3) = 1;
            piVar15 = (int *)piVar8[1];
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar6 = *piVar15;
            piVar8[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar8;
            }
            puVar11 = (undefined4 *)piVar8[2];
            piVar15[2] = (int)puVar11;
            piVar7 = (int *)*puVar11;
            if (piVar7 == piVar8) {
              *puVar11 = piVar15;
            }
            if (piVar7 != piVar8) {
              puVar11[1] = piVar15;
            }
            *piVar15 = (int)piVar8;
            piVar8[2] = (int)piVar15;
            goto LAB_0c414512;
          }
          *(undefined1 *)(piVar22 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar7 == piVar8;
          *(undefined1 *)(piVar18 + 3) = 1;
        }
        bVar29 = piVar7 == piVar8;
        piVar15 = piVar8;
      } while( true );
    }
  }
  puStack_bc = (uint *)auStack_7c;
LAB_0c413648:
  puVar26 = puStack_bc + 7;
  puVar14 = (uint *)*puStack_bc;
  puVar5 = puRam2010364c;
  do {
    puVar24 = puVar5;
    puRam2010364c = puVar5;
    if (puVar5 != (uint *)0x0) {
      pbVar27 = (byte *)((int)puVar5 + -1);
      puVar10 = (uint *)((uint)puVar5 & (uint)pbVar27);
      if (puVar10 == (uint *)0x0) {
        puVar23 = (uint *)((uint)puVar14 & (uint)pbVar27);
      }
      else {
        puVar23 = puVar14;
        if (puVar5 <= puVar14) {
          puVar23 = (uint *)((int)puVar14 - (int)puVar5 * ((uint)puVar14 / (uint)puVar5));
        }
      }
      puVar24 = (uint *)((int)puVar23 << 2);
      if (((int *)puRam20103648[(int)puVar23] != (int *)0x0) &&
         (piVar15 = *(int **)puRam20103648[(int)puVar23], piVar15 != (int *)0x0)) {
        if (puVar10 == (uint *)0x0) {
          do {
            if (puVar14 == (uint *)piVar15[1]) {
              puVar10 = (uint *)piVar15[2];
              if (puVar14 == puVar10) goto joined_r0x0c413794;
            }
            else {
              puVar10 = (uint *)((uint)piVar15[1] & (uint)pbVar27);
              if (puVar23 != puVar10) break;
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
        else {
          do {
            puVar10 = (uint *)piVar15[1];
            if (puVar14 == puVar10) {
              puVar10 = (uint *)piVar15[2];
              if (puVar14 == puVar10) goto joined_r0x0c413794;
            }
            else {
              if (puVar5 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar5 * ((uint)puVar10 / (uint)puVar5));
              }
              if (puVar23 != puVar10) break;
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
      }
    }
    puVar23 = (uint *)FUN_0c9c1e5c(0x24);
    puVar33 = puVar23 + 2;
    if (puVar33 != (uint *)0x0) {
      uVar21 = puVar26[-5];
      puVar23[2] = puVar26[-7];
      uVar25 = puVar26[-6];
      puVar23[4] = uVar21;
      uVar21 = puVar26[-4];
      puVar23[3] = uVar25;
      if ((int)((uint)(byte)uVar21 << 0x1f) < 0) {
        puVar10 = (uint *)puVar26[-3];
        puStack_bc = (uint *)puVar26[-2];
        if (puVar10 < (uint *)0xb) {
          *(byte *)(puVar23 + 5) = (byte)((int)puVar10 << 1);
          pbVar27 = (byte *)((int)puVar23 + 0x15);
          puStack_c0 = puVar33;
        }
        else {
          puStack_c8 = puVar33;
          if ((uint *)0xffffffef < puVar10) goto LAB_0c4148c8;
          puStack_c0 = (uint *)((uint)(puVar10 + 4) & 0xfffffff0);
          puStack_c4 = puVar10;
          pbVar27 = (byte *)FUN_0c9c1e5c(puStack_c0);
          puStack_c8[4] = (uint)puStack_c4;
          puStack_c8[5] = (uint)pbVar27;
          puStack_c8[3] = (uint)puStack_c0 | 1;
          puVar10 = puStack_c4;
          puStack_c0 = puStack_c8;
        }
        func_0x0c595c58(pbVar27,puStack_bc,(byte *)((int)puVar10 + 1));
        puVar33 = puStack_c0;
      }
      else {
        uVar21 = puVar26[-3];
        uVar25 = puVar26[-2];
        puVar23[5] = puVar26[-4];
        puVar23[6] = uVar21;
        puVar23[7] = uVar25;
      }
      puVar10 = (uint *)(uint)(byte)puVar26[-1];
      *(byte *)(puVar33 + 6) = (byte)puVar26[-1];
    }
    fVar30 = fRam20103658;
    fVar32 = (float)(uRam20103654 + 1);
    fVar31 = (float)puVar5 * fRam20103658;
    puVar23[1] = (uint)puVar14;
    *puVar23 = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      puVar33 = puRam20103648;
      if (puVar5 == (uint *)0x0) {
        puVar24 = (uint *)0x1;
        goto LAB_0c4137c6;
      }
LAB_0c41374a:
      puVar11 = *(undefined4 **)((int)puVar33 + (int)puVar24);
      if (puVar11 == (undefined4 *)0x0) goto LAB_0c4138e6;
LAB_0c413754:
      puVar10 = (uint *)*puVar11;
      *puVar23 = (uint)puVar10;
      *puVar11 = puVar23;
    }
    else {
      puVar24 = (uint *)((int)puVar5 * 2);
      if (puVar5 < (uint *)0x3) {
        puVar24 = (uint *)((int)puVar24 + 1);
      }
      else if (((uint)((int)puVar5 + -1) & (uint)puVar5) != 0) {
        puVar24 = (uint *)((int)puVar24 + 1);
      }
LAB_0c4137c6:
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      puVar16 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (puVar16 < puVar24) {
        puVar16 = puVar24;
      }
      if (puVar16 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2010364c) {
          puVar16 = (uint *)0x2;
          goto LAB_0c41392a;
        }
        puVar10 = (uint *)FUN_0c9c1e5c(8);
        if (puRam20103648 != (uint *)0x0) {
          puVar16 = (uint *)0x2;
          puVar24 = puRam20103648;
          puRam20103648 = puVar10;
          goto LAB_0c413814;
        }
        puRam20103648 = puVar10;
        *puVar10 = 0;
        puVar16 = (uint *)0x2;
        puRam2010364c = (uint *)0x2;
LAB_0c413832:
        iVar6 = 4;
        do {
          puVar10 = puRam20103648;
          pbVar27 = (byte *)((int)puRam20103648 + iVar6);
          pbVar27[0] = 0;
          puVar24 = puRam20103650;
          pbVar27[1] = 0;
          pbVar27[2] = 0;
          pbVar27[3] = 0;
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)puVar16 * 4);
        if (puRam20103650 != (uint *)0x0) {
          puVar10 = (uint *)((int)puVar16 + -1);
          puVar5 = (uint *)puRam20103650[1];
          if (((uint)puVar10 & (uint)puVar16) != 0) {
            if (puVar16 <= puVar5) {
              puVar5 = (uint *)((int)puVar5 - (int)puVar16 * ((uint)puVar5 / (uint)puVar16));
            }
            puVar10 = (uint *)0x20103650;
            puRam20103648[(int)puVar5] = 0x20103650;
            puVar33 = (uint *)*puVar24;
joined_r0x0c413870:
            if (puVar33 != (uint *)0x0) {
              do {
                puVar20 = puRam20103648;
                puVar17 = (uint *)puVar33[1];
                if (puVar16 <= puVar17) {
                  puVar10 = (uint *)((uint)puVar17 / (uint)puVar16);
                  puVar17 = (uint *)((int)puVar17 - (int)puVar16 * (int)puVar10);
                }
                if (puVar17 != puVar5) {
                  if (puRam20103648[(int)puVar17] != 0) goto code_r0x0c413882;
                  puRam20103648[(int)puVar17] = (uint)puVar24;
                  puVar10 = puVar20;
                }
                puVar20 = (uint *)*puVar33;
                puVar5 = puVar17;
                puVar24 = puVar33;
                puVar33 = puVar20;
                if (puVar20 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c4138c2;
          }
LAB_0c413aca:
          puVar24 = puRam20103650;
          puRam20103648[(uint)puVar5 & (uint)puVar10] = 0x20103650;
          uVar21 = (uint)puVar5 & (uint)puVar10;
          puVar5 = (uint *)*puVar24;
          while (puVar33 = puVar5, puVar33 != (uint *)0x0) {
            uVar25 = puVar33[1] & (uint)puVar10;
            if (uVar25 != uVar21) {
              if (puRam20103648[uVar25] == 0) {
                puRam20103648[uVar25] = (uint)puVar24;
              }
              else {
                *puVar24 = *puVar33;
                *puVar33 = *(uint *)puRam20103648[uVar25];
                *(uint **)puRam20103648[uVar25] = puVar33;
                uVar25 = uVar21;
                puVar33 = puVar24;
              }
            }
            uVar21 = uVar25;
            puVar24 = puVar33;
            puVar5 = (uint *)*puVar33;
          }
        }
      }
      else {
        if (((uint)((int)puVar16 + -1) & (uint)puVar16) != 0) {
          puVar16 = (uint *)FUN_0c9b1a94(puVar16);
        }
        if (puRam2010364c < puVar16) {
          puVar5 = puRam2010364c;
          if ((uint *)0x3fffffff < puVar16) goto LAB_0c4148c8;
          puVar10 = (uint *)FUN_0c9c1e5c((int)puVar16 << 2);
          bVar29 = puRam20103648 != (uint *)0x0;
          puVar24 = puRam20103648;
          puRam20103648 = puVar10;
          if (bVar29) {
LAB_0c413814:
            FUN_0c9c1eac(puVar24,(int)puRam2010364c << 2);
          }
          puVar10 = (uint *)0x0;
          puRam2010364c = puVar16;
          *puRam20103648 = 0;
          if (puVar16 != (uint *)0x1) goto LAB_0c413832;
          if (puRam20103650 != (uint *)0x0) {
            puVar10 = (uint *)0x0;
            puVar5 = (uint *)puRam20103650[1];
            goto LAB_0c413aca;
          }
        }
        else {
LAB_0c41392a:
          puVar5 = puRam2010364c;
          if (puVar16 < puRam2010364c) {
            fVar30 = (float)FPRoundInt((float)uRam20103654 / fRam20103658,0x20,1,0);
            puVar24 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
            if ((puRam2010364c < (uint *)0x3) ||
               (((uint)((int)puRam2010364c + -1) & (uint)puRam2010364c) != 0)) {
              puVar24 = (uint *)FUN_0c9b1a94();
              if (puVar16 < puVar24) {
LAB_0c413a56:
                puVar16 = puVar24;
                if (puVar5 <= puVar24) goto LAB_0c4138c2;
              }
              else {
LAB_0c413b84:
                puVar24 = puRam20103648;
                if (puVar16 == (uint *)0x0) {
                  if (puRam20103648 == (uint *)0x0) {
                    puVar33 = (uint *)0x0;
                    puRam20103648 = puVar16;
                  }
                  else {
                    puRam20103648 = puVar16;
                    FUN_0c9c1eac(puVar24,(int)puRam2010364c << 2);
                    puVar33 = puRam20103648;
                  }
                  puVar5 = (uint *)0x0;
                  puVar24 = (uint *)((int)puVar14 << 2);
                  puRam2010364c = puVar16;
                  goto LAB_0c41374a;
                }
              }
LAB_0c41396e:
              if ((uint *)0x3fffffff < puVar16) goto LAB_0c4148c8;
            }
            else {
              if ((uint *)0x1 < puVar24) {
                puVar10 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar24 + -1)));
                puVar24 = (uint *)(1 << ((uint)puVar10 & 0xff));
                if (puVar16 < puVar24) goto LAB_0c413a56;
                goto LAB_0c41396e;
              }
              if (puVar24 <= puVar16) goto LAB_0c413b84;
              puVar16 = (uint *)0x1;
            }
            puStack_bc = puVar16;
            puVar24 = (uint *)FUN_0c9c1e5c((int)puVar16 * 4);
            puVar10 = puRam20103648;
            bVar29 = puRam20103648 != (uint *)0x0;
            puRam20103648 = puVar24;
            if (bVar29) {
              FUN_0c9c1eac(puVar10,(int)puRam2010364c << 2);
            }
            puVar10 = (uint *)0x0;
            puRam2010364c = puStack_bc;
            *puRam20103648 = 0;
            if (puStack_bc == (uint *)0x1) {
              if (puRam20103650 != (uint *)0x0) {
                puVar24 = (uint *)puRam20103650[1];
                goto LAB_0c4146a6;
              }
            }
            else {
              iVar6 = 4;
              do {
                pbVar27 = (byte *)((int)puRam20103648 + iVar6);
                pbVar27[0] = 0;
                puVar5 = puRam20103650;
                puVar33 = puRam20103648;
                pbVar27[1] = 0;
                pbVar27[2] = 0;
                pbVar27[3] = 0;
                iVar6 = iVar6 + 4;
              } while ((int)puVar16 * 4 - iVar6 != 0);
              if (puRam20103650 != (uint *)0x0) {
                puVar10 = (uint *)((int)puStack_bc + -1);
                puVar24 = (uint *)puRam20103650[1];
                if (((uint)puVar10 & (uint)puStack_bc) != 0) {
                  if (puStack_bc <= puVar24) {
                    puVar24 = (uint *)((int)puVar24 -
                                      (int)puStack_bc * ((uint)puVar24 / (uint)puStack_bc));
                  }
                  puRam20103648[(int)puVar24] = 0x20103650;
                  puVar16 = (uint *)*puVar5;
                  puVar10 = puVar33;
joined_r0x0c4139f2:
                  if (puVar16 != (uint *)0x0) {
                    do {
                      puVar10 = (uint *)puVar16[1];
                      if (puStack_bc <= puVar10) {
                        puVar10 = (uint *)((int)puVar10 -
                                          (int)puStack_bc * ((uint)puVar10 / (uint)puStack_bc));
                      }
                      if (puVar10 != puVar24) {
                        if (puRam20103648[(int)puVar10] != 0) goto code_r0x0c413a0a;
                        puRam20103648[(int)puVar10] = (uint)puVar5;
                      }
                      puVar33 = (uint *)*puVar16;
                      puVar5 = puVar16;
                      puVar16 = puVar33;
                      puVar24 = puVar10;
                      if (puVar33 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c4138c2;
                }
LAB_0c4146a6:
                puVar5 = puRam20103650;
                puRam20103648[(uint)puVar24 & (uint)puVar10] = 0x20103650;
                uVar21 = (uint)puVar24 & (uint)puVar10;
                puVar24 = (uint *)*puVar5;
                while (puVar33 = puVar24, puVar33 != (uint *)0x0) {
                  uVar25 = puVar33[1] & (uint)puVar10;
                  if (uVar25 != uVar21) {
                    if (puRam20103648[uVar25] == 0) {
                      puRam20103648[uVar25] = (uint)puVar5;
                    }
                    else {
                      *puVar5 = *puVar33;
                      *puVar33 = *(uint *)puRam20103648[uVar25];
                      *(uint **)puRam20103648[uVar25] = puVar33;
                      puVar33 = puVar5;
                      uVar25 = uVar21;
                    }
                  }
                  uVar21 = uVar25;
                  puVar5 = puVar33;
                  puVar24 = (uint *)*puVar33;
                }
              }
            }
          }
        }
      }
LAB_0c4138c2:
      puVar5 = puRam2010364c;
      puVar33 = puRam20103648;
      if (((uint)((int)puRam2010364c + -1) & (uint)puRam2010364c) == 0) {
        puVar14 = (uint *)((uint)puVar14 & (uint)((int)puRam2010364c + -1));
LAB_0c413916:
        puVar24 = (uint *)((int)puVar14 << 2);
        goto LAB_0c41374a;
      }
      if (puVar14 < puRam2010364c) goto LAB_0c413916;
      iVar6 = (int)puVar14 - (int)puRam2010364c * ((uint)puVar14 / (uint)puRam2010364c);
      puVar24 = (uint *)(iVar6 * 4);
      puVar11 = (undefined4 *)puRam20103648[iVar6];
      if (puVar11 != (undefined4 *)0x0) goto LAB_0c413754;
LAB_0c4138e6:
      puVar14 = puVar23;
      *puVar23 = (uint)puRam20103650;
      puRam20103650 = puVar14;
      pbVar27 = (byte *)((int)puVar33 + (int)puVar24);
      pbVar27[0] = 0x50;
      puVar14 = puRam20103648;
      pbVar27[1] = 0x36;
      pbVar27[2] = 0x10;
      pbVar27[3] = 0x20;
      if (*puVar23 != 0) {
        puVar10 = *(uint **)(*puVar23 + 4);
        if (((uint)puVar5 & (uint)((int)puVar5 + -1)) == 0) {
          puVar10 = (uint *)((uint)puVar10 & (uint)((int)puVar5 + -1));
        }
        else if (puVar5 <= puVar10) {
          puVar10 = (uint *)((int)puVar10 - (int)puVar5 * ((uint)puVar10 / (uint)puVar5));
        }
        puRam20103648[(int)puVar10] = (uint)puVar23;
        puVar10 = puVar14;
      }
    }
    uRam20103654 = uRam20103654 + 1;
joined_r0x0c413794:
    if (puVar26 == &uStack_28) goto LAB_0c4133aa;
    puVar26 = puVar26 + 7;
    puVar14 = (uint *)puVar26[-7];
    puVar5 = puRam2010364c;
  } while( true );
code_r0x0c413cfa:
  *puVar10 = *puVar33;
  *puVar33 = *(uint *)puRam20103648[(int)puVar16];
  *(uint **)puRam20103648[(int)puVar16] = puVar33;
  puVar33 = (uint *)*puVar10;
  goto joined_r0x0c413ce8;
code_r0x0c413a0a:
  *puVar5 = *puVar16;
  *puVar16 = *(uint *)puRam20103648[(int)puVar10];
  puVar10 = (uint *)puRam20103648[(int)puVar10];
  *puVar10 = (uint)puVar16;
  puVar16 = (uint *)*puVar5;
  goto joined_r0x0c4139f2;
code_r0x0c413882:
  *puVar24 = *puVar33;
  *puVar33 = *(uint *)puRam20103648[(int)puVar17];
  puVar10 = puRam20103648;
  *(uint **)puRam20103648[(int)puVar17] = puVar33;
  puVar33 = (uint *)*puVar24;
  goto joined_r0x0c413870;
code_r0x0c4141a2:
  *piVar15 = *piVar7;
  *piVar7 = **(int **)(*puVar23 + (int)puVar26 * 4);
  **(undefined4 **)(*puVar23 + (int)puVar26 * 4) = piVar7;
  piVar7 = (int *)*piVar15;
  goto joined_r0x0c41418c;
LAB_0c413c30:
  puVar26 = (uint *)*puVar14;
  puVar10 = puVar14;
  puVar16 = puStack_bc;
  goto joined_r0x0c4135d0;
}


