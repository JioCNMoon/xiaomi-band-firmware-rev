// FUN_0c8e2638 @ 0xc8e2638  (thumb)

void FUN_0c8e2638(uint param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  char *pcVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint *puVar13;
  uint *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  uint *puVar17;
  uint uVar18;
  byte *pbVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  uint *puVar23;
  uint *unaff_r9;
  byte *pbVar24;
  uint *puVar25;
  char cVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  byte *pbVar12;
  
  unaff_r6[2] = param_1;
  unaff_r6[3] = param_1;
  if (unaff_r9 == (uint *)0x0) {
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar24 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar11 = unaff_r7 + 0x45;
      pbVar10 = pbVar24;
      pbVar12 = pbVar11;
      if (pbVar24 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar11 = pbVar12 + ((uint)(pbVar10 + -4) & 0xfffffffc) + 4;
      pbVar24 = pbVar12;
      pbVar19 = pbVar10;
      do {
        pbVar8 = pbVar24 + 4;
        pbVar19 = (byte *)((int)pbVar19 * 0x5bd1e995 ^
                          (*(int *)pbVar24 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar24 = pbVar8;
      } while (pbVar8 != pbVar11);
      pbVar24 = (byte *)((uint)pbVar10 & 3);
      if (pbVar24 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar24 == (byte *)0x3) {
        pbVar19 = (byte *)((uint)pbVar19 ^ (uint)pbVar11[2] << 0x10 ^ (uint)pbVar11[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar24 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar24 = *(byte **)(unaff_r7 + 0x48);
      pbVar11 = *(byte **)(unaff_r7 + 0x4c);
      pbVar10 = pbVar24;
      pbVar12 = pbVar11;
      if ((byte *)0x3 < pbVar24) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar19 = pbVar24;
      pbVar10 = pbVar24;
      pbVar12 = pbVar11;
      if (pbVar24 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar19 = (byte *)((uint)pbVar19 ^ (uint)pbVar11[1] << 8);
LAB_0c8e2d5e:
      pbVar19 = (byte *)(((uint)*pbVar11 ^ (uint)pbVar19) * 0x5bd1e995);
    }
    uVar18 = ((uint)pbVar19 ^ (uint)pbVar19 >> 0xd) * 0x5bd1e995;
    puVar13 = (uint *)unaff_r6[1];
    puVar20 = (uint *)(uVar18 ^ uVar18 >> 0xf);
    if (puVar13 == (uint *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      uVar18 = (int)puVar13 - 1;
      *(uint *)(unaff_r7 + 0x20) = (uint)puVar13 & uVar18;
      if (((uint)puVar13 & uVar18) == 0) {
        puVar21 = (uint *)((uint)puVar20 & uVar18);
      }
      else {
        puVar21 = puVar20;
        if (puVar13 <= puVar20) {
          puVar21 = (uint *)((int)puVar20 - (int)puVar13 * ((uint)puVar20 / (uint)puVar13));
        }
      }
      pbVar11 = (byte *)((int)puVar21 << 2);
      piVar16 = *(int **)(*unaff_r6 + (int)puVar21 * 4);
      *(byte **)(unaff_r7 + 0x24) = pbVar11;
      if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar12;
        do {
          puVar17 = (uint *)piVar16[1];
          if (puVar20 == puVar17) {
LAB_0c8e2dd2:
            uVar3 = (uint)*(byte *)(piVar16 + 2);
            pbVar12 = (byte *)(piVar16 + 2);
            if ((int)(uVar3 << 0x1f) < 0) goto LAB_0c8e2dde;
LAB_0c8e2f36:
            if (pbVar10 == (byte *)(uVar3 >> 1)) {
              if (pbVar10 == (byte *)0x0) goto LAB_0c8e2e7e;
              pbVar19 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
              pbVar24 = pbVar12;
              while( true ) {
                pbVar24 = pbVar24 + 1;
                pbVar19 = pbVar19 + 1;
                pbVar11 = (byte *)(uint)*pbVar19;
                if ((byte *)(uint)*pbVar24 != pbVar11) break;
                pbVar11 = pbVar12 + -(int)pbVar24;
                if (pbVar11 + (uVar3 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
              }
            }
          }
          else {
            pbVar11 = *(byte **)(unaff_r7 + 0x20);
            if (pbVar11 != (byte *)0x0) {
              do {
                if (puVar13 <= puVar17) {
                  pbVar11 = (byte *)((uint)puVar17 / (uint)puVar13);
                  puVar17 = (uint *)((int)puVar17 - (int)puVar13 * (int)pbVar11);
                }
                if ((puVar21 != puVar17) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
                goto LAB_0c8e2dfc;
                puVar17 = (uint *)piVar16[1];
              } while (puVar20 != puVar17);
              goto LAB_0c8e2dd2;
            }
            do {
              if ((puVar21 != (uint *)(uVar18 & (uint)puVar17)) ||
                 (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c8e2dfc;
              puVar17 = (uint *)piVar16[1];
            } while (puVar20 != puVar17);
            uVar3 = (uint)*(byte *)(piVar16 + 2);
            pbVar12 = (byte *)(piVar16 + 2);
            if (-1 < (int)(uVar3 << 0x1f)) goto LAB_0c8e2f36;
LAB_0c8e2dde:
            if ((*(byte **)(pbVar12 + 4) == pbVar10) &&
               (pbVar11 = pbVar10,
               iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar12 + 8),*(undefined4 *)(unaff_r7 + 0x1c)),
               iVar5 == 0)) goto LAB_0c8e2e7e;
          }
          piVar16 = (int *)*piVar16;
        } while (piVar16 != (int *)0x0);
      }
    }
LAB_0c8e2dfc:
    puVar21 = (uint *)FUN_0c689664(0x1c);
    if (puVar21 + 2 != (uint *)0x0) {
      puVar17 = (uint *)(uint)(byte)unaff_r7[0x44];
      pbVar11 = (byte *)((int)puVar17 << 0x1f);
      if ((int)pbVar11 < 0) {
        uVar18 = *(uint *)(unaff_r7 + 0x48);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar18 < 0xb) {
          *(char *)(puVar21 + 2) = (char)(uVar18 << 1);
          uVar3 = (int)puVar21 + 9;
        }
        else {
          cVar26 = (int)(uVar18 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
          if (0xffffffef < uVar18) goto LAB_0c8e57c2;
          uVar4 = uVar18 + 0x10 & 0xfffffff0;
          uVar3 = FUN_0c689664(uVar4);
          puVar21[4] = uVar3;
          uVar6 = *(undefined4 *)(unaff_r7 + 0x20);
          puVar21[2] = uVar4 | 1;
          puVar21[3] = uVar18;
        }
        func_0x0ca00680(uVar3,uVar6,uVar18 + 1);
      }
      else {
        uVar18 = *(uint *)(unaff_r7 + 0x48);
        uVar3 = *(uint *)(unaff_r7 + 0x4c);
        puVar21[2] = *(uint *)(unaff_r7 + 0x44);
        puVar21[3] = uVar18;
        puVar21[4] = uVar3;
      }
      uVar18 = *(uint *)(unaff_r7 + 0x54);
      puVar21[5] = *(uint *)(unaff_r7 + 0x50);
      puVar21[6] = uVar18;
    }
    fVar27 = (float)unaff_r6[4];
    fVar28 = (float)(unaff_r6[3] + 1);
    fVar29 = (float)puVar13 * fVar27;
    pbVar11 = (byte *)0x0;
    puVar21[1] = (uint)puVar20;
    *puVar21 = 0;
    if (fVar28 == fVar29 || fVar28 < fVar29 != (NAN(fVar28) || NAN(fVar29))) {
      if (puVar13 == (uint *)0x0) {
        puVar17 = (uint *)0x1;
        goto LAB_0c8e2ff4;
      }
      uVar18 = *unaff_r6;
      iVar5 = *(int *)(unaff_r7 + 0x24);
LAB_0c8e2e6a:
      puVar20 = *(uint **)(uVar18 + iVar5);
      if (puVar20 == (uint *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      pbVar11 = (byte *)*puVar20;
      *puVar21 = (uint)pbVar11;
      *puVar20 = (uint)puVar21;
    }
    else {
      puVar17 = (uint *)((int)puVar13 * 2);
      if (puVar13 < (uint *)0x3) {
        puVar17 = (uint *)((int)puVar17 + 1);
      }
      else if (((int)puVar13 - 1U & (uint)puVar13) != 0) {
        puVar17 = (uint *)((int)puVar17 + 1);
      }
LAB_0c8e2ff4:
      fVar27 = (float)FPRoundInt(fVar28 / fVar27,0x20,1,0);
      puVar25 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar25 < puVar17) {
        puVar25 = puVar17;
      }
      if (puVar25 == (uint *)0x1) {
        puVar13 = (uint *)unaff_r6[1];
        if ((uint *)0x1 < puVar13) {
          puVar25 = (uint *)0x2;
          puVar17 = (uint *)0x1;
          goto LAB_0c8e3720;
        }
        puVar15 = (undefined4 *)FUN_0c689664(8);
        uVar18 = *unaff_r6;
        *unaff_r6 = (uint)puVar15;
        if (uVar18 != 0) {
          puVar25 = (uint *)0x2;
LAB_0c8e303e:
          FUN_0c688864(uVar18,unaff_r6[1] << 2);
          puVar15 = (undefined4 *)*unaff_r6;
          goto LAB_0c8e3048;
        }
        *puVar15 = 0;
        puVar25 = (uint *)0x2;
        unaff_r6[1] = 2;
LAB_0c8e3058:
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r6 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)puVar25 * 4 != iVar5);
        puVar13 = (uint *)unaff_r6[2];
        if (puVar13 != (uint *)0x0) {
          uVar18 = (int)puVar25 - 1;
          puVar17 = (uint *)puVar13[1];
          if ((uVar18 & (uint)puVar25) != 0) {
            if (puVar25 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 - (int)puVar25 * ((uint)puVar17 / (uint)puVar25));
            }
            *(undefined4 *)(*unaff_r6 + (int)puVar17 * 4) = 0x2013d430;
            puVar23 = (uint *)*puVar13;
joined_r0x0c8e309a:
            if (puVar23 != (uint *)0x0) {
              do {
                puVar22 = (uint *)puVar23[1];
                if (puVar25 <= puVar22) {
                  puVar22 = (uint *)((int)puVar22 - (int)puVar25 * ((uint)puVar22 / (uint)puVar25));
                }
                if (puVar22 != puVar17) {
                  if (*(int *)(*unaff_r6 + (int)puVar22 * 4) != 0) goto code_r0x0c8e30b0;
                  *(uint **)(*unaff_r6 + (int)puVar22 * 4) = puVar13;
                }
                puVar14 = (uint *)*puVar23;
                puVar17 = puVar22;
                puVar13 = puVar23;
                puVar23 = puVar14;
                if (puVar14 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e30ea;
          }
LAB_0c8e3e3a:
          uVar3 = (uint)puVar17 & uVar18;
          *(undefined4 *)(*unaff_r6 + uVar3 * 4) = 0x2013d430;
          puVar17 = (uint *)*puVar13;
joined_r0x0c8e3e4e:
          if (puVar17 != (uint *)0x0) {
            do {
              uVar4 = uVar18 & puVar17[1];
              if (uVar4 != uVar3) {
                if (*(int *)(*unaff_r6 + uVar4 * 4) != 0) goto code_r0x0c8e3e64;
                *(uint **)(*unaff_r6 + uVar4 * 4) = puVar13;
              }
              puVar25 = (uint *)*puVar17;
              uVar3 = uVar4;
              puVar13 = puVar17;
              puVar17 = puVar25;
              if (puVar25 == (uint *)0x0) break;
            } while( true );
          }
        }
LAB_0c8e30ea:
        puVar13 = (uint *)unaff_r6[1];
      }
      else {
        puVar17 = (uint *)((int)puVar25 + -1);
        if (((uint)puVar17 & (uint)puVar25) != 0) {
          puVar25 = (uint *)FUN_0c14b6ec(puVar25);
        }
        puVar13 = (uint *)unaff_r6[1];
        if (puVar13 < puVar25) {
          cVar26 = (int)(puVar25 + -0x10000000) < 0;
          if ((uint *)0x3fffffff < puVar25) goto LAB_0c8e57c2;
          puVar15 = (undefined4 *)FUN_0c689664((int)puVar25 << 2);
          uVar18 = *unaff_r6;
          *unaff_r6 = (uint)puVar15;
          if (uVar18 != 0) goto LAB_0c8e303e;
LAB_0c8e3048:
          unaff_r6[1] = (uint)puVar25;
          *puVar15 = 0;
          if (puVar25 != (uint *)0x1) goto LAB_0c8e3058;
          puVar13 = (uint *)unaff_r6[2];
          if (puVar13 != (uint *)0x0) {
            uVar18 = 0;
            puVar17 = (uint *)puVar13[1];
            goto LAB_0c8e3e3a;
          }
          goto LAB_0c8e30ea;
        }
LAB_0c8e3720:
        if (puVar25 < puVar13) {
          fVar27 = (float)FPRoundInt((float)unaff_r6[3] / (float)unaff_r6[4],0x20,1,0);
          puVar23 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
          if ((puVar13 < (uint *)0x3) ||
             (puVar17 = (uint *)((int)puVar13 + -1), ((uint)puVar17 & (uint)puVar13) != 0)) {
            puVar23 = (uint *)FUN_0c14b6ec();
            if (puVar25 < puVar23) {
LAB_0c8e3842:
              puVar25 = puVar23;
              if (puVar13 <= puVar23) goto LAB_0c8e30ea;
            }
            else {
LAB_0c8e413a:
              if (puVar25 == (uint *)0x0) {
                uVar18 = *unaff_r6;
                *unaff_r6 = 0;
                if (uVar18 == 0) {
                  unaff_r6[1] = 0;
                  uVar18 = 0;
                }
                else {
                  FUN_0c688864(uVar18,unaff_r6[1] << 2);
                  uVar18 = *unaff_r6;
                  unaff_r6[1] = 0;
                }
                iVar5 = (int)puVar20 << 2;
                puVar13 = (uint *)0x0;
                *(int *)(unaff_r7 + 0x24) = iVar5;
                goto LAB_0c8e2e6a;
              }
            }
LAB_0c8e3770:
            cVar26 = (int)(puVar25 + -0x10000000) < 0;
            if ((uint *)0x3fffffff < puVar25) goto LAB_0c8e57c2;
          }
          else {
            if ((uint *)0x1 < puVar23) {
              puVar17 = (uint *)(0x20 - LZCOUNT((int)puVar23 + -1));
              puVar23 = (uint *)(1 << ((uint)puVar17 & 0xff));
              if (puVar25 < puVar23) goto LAB_0c8e3842;
              goto LAB_0c8e3770;
            }
            if (puVar23 <= puVar25) goto LAB_0c8e413a;
            puVar25 = (uint *)0x1;
          }
          puVar15 = (undefined4 *)FUN_0c689664((int)puVar25 * 4);
          uVar18 = *unaff_r6;
          *unaff_r6 = (uint)puVar15;
          if (uVar18 == 0) {
            unaff_r6[1] = (uint)puVar25;
          }
          else {
            FUN_0c688864(uVar18,unaff_r6[1] << 2);
            puVar15 = (undefined4 *)*unaff_r6;
            unaff_r6[1] = (uint)puVar25;
          }
          *puVar15 = 0;
          if (puVar25 == (uint *)0x1) {
            puVar13 = (uint *)unaff_r6[2];
            if (puVar13 != (uint *)0x0) {
              uVar18 = 0;
              puVar17 = (uint *)puVar13[1];
LAB_0c8e5482:
              *(undefined4 *)(*unaff_r6 + ((uint)puVar17 & uVar18) * 4) = 0x2013d430;
              uVar3 = (uint)puVar17 & uVar18;
              puVar17 = (uint *)*puVar13;
              while (puVar25 = puVar17, puVar25 != (uint *)0x0) {
                uVar4 = uVar18 & puVar25[1];
                if (uVar4 != uVar3) {
                  if (*(int *)(*unaff_r6 + uVar4 * 4) == 0) {
                    *(uint **)(*unaff_r6 + uVar4 * 4) = puVar13;
                  }
                  else {
                    *puVar13 = *puVar25;
                    *puVar25 = **(uint **)(*unaff_r6 + uVar4 * 4);
                    **(uint **)(*unaff_r6 + uVar4 * 4) = (uint)puVar25;
                    uVar4 = uVar3;
                    puVar25 = puVar13;
                  }
                }
                uVar3 = uVar4;
                puVar13 = puVar25;
                puVar17 = (uint *)*puVar25;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r6 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)puVar25 * 4 != iVar5);
            puVar13 = (uint *)unaff_r6[2];
            if (puVar13 != (uint *)0x0) {
              uVar18 = (int)puVar25 - 1;
              puVar17 = (uint *)puVar13[1];
              if ((uVar18 & (uint)puVar25) == 0) goto LAB_0c8e5482;
              if (puVar25 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar25 * ((uint)puVar17 / (uint)puVar25));
              }
              *(undefined4 *)(*unaff_r6 + (int)puVar17 * 4) = 0x2013d430;
              for (puVar23 = (uint *)*puVar13; puVar23 != (uint *)0x0; puVar23 = (uint *)*puVar23) {
                puVar22 = (uint *)puVar23[1];
                if (puVar25 <= puVar22) {
                  puVar22 = (uint *)((int)puVar22 - (int)puVar25 * ((uint)puVar22 / (uint)puVar25));
                }
                if (puVar22 != puVar17) {
                  if (*(int *)(*unaff_r6 + (int)puVar22 * 4) == 0) {
                    *(uint **)(*unaff_r6 + (int)puVar22 * 4) = puVar13;
                  }
                  else {
                    *puVar13 = *puVar23;
                    *puVar23 = **(uint **)(*unaff_r6 + (int)puVar22 * 4);
                    **(uint **)(*unaff_r6 + (int)puVar22 * 4) = (uint)puVar23;
                    puVar22 = puVar17;
                    puVar23 = puVar13;
                  }
                }
                puVar13 = puVar23;
                puVar17 = puVar22;
              }
            }
          }
          goto LAB_0c8e30ea;
        }
      }
      uVar18 = *unaff_r6;
      if (((int)puVar13 - 1U & (uint)puVar13) == 0) {
        puVar20 = (uint *)((uint)puVar20 & (int)puVar13 - 1U);
LAB_0c8e35a0:
        iVar5 = (int)puVar20 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar5;
        goto LAB_0c8e2e6a;
      }
      if (puVar20 < puVar13) goto LAB_0c8e35a0;
      iVar5 = ((int)puVar20 - (int)puVar13 * ((uint)puVar20 / (uint)puVar13)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar5;
      puVar20 = *(uint **)(uVar18 + iVar5);
      if (puVar20 != (uint *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *puVar21 = unaff_r6[2];
      pbVar11 = *(byte **)(unaff_r7 + 0x24);
      unaff_r6[2] = (uint)puVar21;
      pbVar10 = pbVar11 + uVar18;
      pbVar10[0] = 0x30;
      pbVar10[1] = 0xd4;
      pbVar10[2] = 0x13;
      pbVar10[3] = 0x20;
      if (*puVar21 != 0) {
        puVar20 = *(uint **)(*puVar21 + 4);
        if (((uint)puVar13 & (int)puVar13 - 1U) == 0) {
          puVar20 = (uint *)((uint)puVar20 & (int)puVar13 - 1U);
        }
        else if (puVar13 <= puVar20) {
          puVar20 = (uint *)((int)puVar20 - (int)puVar13 * ((uint)puVar20 / (uint)puVar13));
        }
        pbVar11 = (byte *)*unaff_r6;
        *(uint **)(pbVar11 + (int)puVar20 * 4) = puVar21;
      }
    }
    unaff_r6[3] = unaff_r6[3] + 1;
  }
  else {
    puVar13 = unaff_r9 + 2;
    FUN_0c15daf8(puVar13,unaff_r7 + 0x44);
    unaff_r9[5] = *(uint *)(unaff_r7 + 0x50);
    *(undefined1 *)(unaff_r9 + 6) = unaff_r7[0x54];
    if ((int)((uint)(byte)unaff_r9[2] << 0x1f) < 0) {
      puVar20 = (uint *)unaff_r9[3];
      pbVar10 = (byte *)unaff_r9[4];
    }
    else {
      puVar20 = (uint *)(uint)(byte)((byte)unaff_r9[2] >> 1);
      pbVar10 = (byte *)((int)unaff_r9 + 9);
    }
    puVar25 = (uint *)*unaff_r9;
    pbVar11 = pbVar10;
    puVar21 = puVar20;
    if ((uint *)0x3 < puVar20) {
      pbVar12 = pbVar10;
      puVar17 = puVar20;
      do {
        pbVar11 = pbVar12 + 4;
        puVar17 = (uint *)((int)puVar17 * 0x5bd1e995 ^
                          (*(int *)pbVar12 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar12 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar12 = pbVar11;
      } while (pbVar11 != pbVar10 + ((uint)(puVar20 + -1) & 0xfffffffc) + 4);
      puVar21 = (uint *)((uint)puVar20 & 3);
      pbVar10 = pbVar10 + ((uint)(puVar20 + -1) & 0xfffffffc) + 4;
      puVar20 = puVar17;
    }
    if (puVar21 == (uint *)0x2) {
LAB_0c8e3b68:
      puVar20 = (uint *)((uint)puVar20 ^ (uint)pbVar10[1] << 8);
LAB_0c8e26ba:
      pbVar11 = (byte *)0x5bd1e995;
      puVar20 = (uint *)(((uint)*pbVar10 ^ (uint)puVar20) * 0x5bd1e995);
    }
    else {
      if (puVar21 == (uint *)0x3) {
        puVar20 = (uint *)((uint)puVar20 ^ (uint)pbVar10[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (puVar21 == (uint *)0x1) goto LAB_0c8e26ba;
    }
    uVar18 = ((uint)puVar20 ^ (uint)puVar20 >> 0xd) * 0x5bd1e995;
    puVar20 = (uint *)(uVar18 ^ uVar18 >> 0xf);
    unaff_r9[1] = (uint)puVar20;
    puVar23 = (uint *)unaff_r6[1];
    if (puVar23 == (uint *)0x0) {
      fVar27 = (float)unaff_r6[4];
      fVar29 = (float)(unaff_r6[3] + 1);
      if ((int)((uint)(fVar27 * 0.0 < fVar29) << 0x1f) < 0) {
        puVar20 = (uint *)0x0;
LAB_0c8e3db0:
        puVar13 = (uint *)((int)puVar20 + 1);
      }
      else {
        puVar13 = (uint *)0x1;
      }
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      puVar20 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar20 < puVar13) {
        puVar20 = puVar13;
      }
      if (puVar20 == (uint *)0x1) {
        if ((uint *)0x1 < puVar23) {
          puVar20 = (uint *)0x2;
          puVar17 = (uint *)0x1;
          goto LAB_0c8e3b74;
        }
        puVar15 = (undefined4 *)FUN_0c689664(8);
        uVar18 = *unaff_r6;
        *unaff_r6 = (uint)puVar15;
        if (uVar18 != 0) {
          puVar20 = (uint *)0x2;
LAB_0c8e27fa:
          FUN_0c688864(uVar18,unaff_r6[1] << 2);
          puVar15 = (undefined4 *)*unaff_r6;
          goto LAB_0c8e2804;
        }
        puVar20 = (uint *)0x2;
        *puVar15 = 0;
        unaff_r6[1] = 2;
LAB_0c8e2810:
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r6 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)puVar20 * 4 - iVar5 != 0);
        puVar13 = (uint *)unaff_r6[2];
        if (puVar13 != (uint *)0x0) {
          uVar18 = (int)puVar20 - 1;
          puVar21 = (uint *)puVar13[1];
          if ((uVar18 & (uint)puVar20) != 0) {
            if (puVar20 <= puVar21) {
              puVar21 = (uint *)((int)puVar21 - (int)puVar20 * ((uint)puVar21 / (uint)puVar20));
            }
            *(undefined4 *)(*unaff_r6 + (int)puVar21 * 4) = 0x2013d430;
            puVar17 = (uint *)*puVar13;
joined_r0x0c8e2842:
            if (puVar17 != (uint *)0x0) {
              do {
                puVar23 = (uint *)puVar17[1];
                if (puVar20 <= puVar23) {
                  puVar23 = (uint *)((int)puVar23 - (int)puVar20 * ((uint)puVar23 / (uint)puVar20));
                }
                if (puVar23 != puVar21) {
                  if (*(int *)(*unaff_r6 + (int)puVar23 * 4) != 0) goto code_r0x0c8e2852;
                  *(uint **)(*unaff_r6 + (int)puVar23 * 4) = puVar13;
                }
                puVar22 = (uint *)*puVar17;
                puVar13 = puVar17;
                puVar17 = puVar22;
                puVar21 = puVar23;
                if (puVar22 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e2888;
          }
LAB_0c8e4172:
          *(undefined4 *)(*unaff_r6 + ((uint)puVar21 & uVar18) * 4) = 0x2013d430;
          uVar3 = (uint)puVar21 & uVar18;
          puVar20 = (uint *)*puVar13;
          while (puVar21 = puVar20, puVar21 != (uint *)0x0) {
            uVar4 = puVar21[1] & uVar18;
            if (uVar4 != uVar3) {
              if (*(int *)(*unaff_r6 + uVar4 * 4) == 0) {
                *(uint **)(*unaff_r6 + uVar4 * 4) = puVar13;
              }
              else {
                *puVar13 = *puVar21;
                *puVar21 = **(uint **)(*unaff_r6 + uVar4 * 4);
                **(uint **)(*unaff_r6 + uVar4 * 4) = (uint)puVar21;
                puVar21 = puVar13;
                uVar4 = uVar3;
              }
            }
            uVar3 = uVar4;
            puVar13 = puVar21;
            puVar20 = (uint *)*puVar21;
          }
        }
LAB_0c8e2888:
        puVar23 = (uint *)unaff_r6[1];
      }
      else {
LAB_0c8e27d6:
        puVar17 = (uint *)((int)puVar20 + -1);
        if (((uint)puVar17 & (uint)puVar20) != 0) {
          puVar20 = (uint *)FUN_0c14b6ec(puVar20);
          puVar23 = (uint *)unaff_r6[1];
        }
        if (puVar23 < puVar20) {
          cVar26 = (int)(puVar20 + -0x10000000) < 0;
          if ((uint *)0x3fffffff < puVar20) goto LAB_0c8e57c2;
          puVar15 = (undefined4 *)FUN_0c689664((int)puVar20 << 2);
          uVar18 = *unaff_r6;
          *unaff_r6 = (uint)puVar15;
          if (uVar18 != 0) goto LAB_0c8e27fa;
LAB_0c8e2804:
          uVar18 = 0;
          unaff_r6[1] = (uint)puVar20;
          *puVar15 = 0;
          if (puVar20 != (uint *)0x1) goto LAB_0c8e2810;
          puVar13 = (uint *)unaff_r6[2];
          if (puVar13 != (uint *)0x0) {
            puVar21 = (uint *)puVar13[1];
            goto LAB_0c8e4172;
          }
          goto LAB_0c8e2888;
        }
LAB_0c8e3b74:
        if (puVar20 < puVar23) goto LAB_0c8e3b7a;
      }
      pbVar11 = (byte *)((int)puVar23 + -1);
      puVar20 = (uint *)unaff_r9[1];
      uVar3 = *unaff_r6;
      uVar18 = (uint)puVar23 & (uint)pbVar11;
LAB_0c8e289a:
      if (uVar18 == 0) goto LAB_0c8e3bd2;
      if (puVar23 <= puVar20) {
        puVar20 = (uint *)((int)puVar20 - (int)puVar23 * ((uint)puVar20 / (uint)puVar23));
      }
      puVar13 = *(uint **)(uVar3 + (int)puVar20 * 4);
      if (puVar13 != (uint *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
      *unaff_r9 = unaff_r6[2];
      unaff_r6[2] = (uint)unaff_r9;
      *(undefined4 *)(*unaff_r6 + (int)puVar20 * 4) = 0x2013d430;
      if (*unaff_r9 != 0) {
        puVar13 = *(uint **)(*unaff_r9 + 4);
        if (uVar18 == 0) {
          puVar13 = (uint *)((uint)puVar13 & (uint)pbVar11);
        }
        else if (puVar23 <= puVar13) {
          puVar13 = (uint *)((int)puVar13 - (int)puVar23 * ((uint)puVar13 / (uint)puVar23));
        }
        pbVar11 = (byte *)*unaff_r6;
        *(uint **)(pbVar11 + (int)puVar13 * 4) = unaff_r9;
      }
    }
    else {
      pbVar11 = (byte *)((int)puVar23 + -1);
      uVar18 = (uint)puVar23 & (uint)pbVar11;
      *(byte **)(unaff_r7 + 0x24) = pbVar11;
      if (uVar18 == 0) {
        puVar17 = (uint *)((uint)pbVar11 & (uint)puVar20);
      }
      else {
        puVar17 = puVar20;
        if (puVar23 <= puVar20) {
          puVar17 = (uint *)((int)puVar20 - (int)puVar23 * ((uint)puVar20 / (uint)puVar23));
        }
      }
      uVar3 = *unaff_r6;
      puVar15 = *(undefined4 **)(uVar3 + (int)puVar17 * 4);
      if ((puVar15 != (undefined4 *)0x0) && (puVar21 = (uint *)*puVar15, puVar21 != (uint *)0x0)) {
        *(uint **)(unaff_r7 + 0x1c) = unaff_r9;
        *(uint **)(unaff_r7 + 0x20) = puVar25;
        *(byte **)(unaff_r7 + 0x18) = pbVar11;
        *(uint *)(unaff_r7 + 0x14) = uVar3;
        do {
          puVar25 = (uint *)puVar21[1];
          if (puVar20 != puVar25) {
            if (uVar18 == 0) {
              do {
                if ((puVar17 != (uint *)((uint)puVar25 & *(uint *)(unaff_r7 + 0x24))) ||
                   (puVar21 = (uint *)*puVar21, puVar21 == (uint *)0x0)) goto LAB_0c8e2770;
                puVar25 = (uint *)puVar21[1];
              } while (puVar20 != puVar25);
            }
            else {
              do {
                if (puVar23 <= puVar25) {
                  puVar25 = (uint *)((int)puVar25 - (int)puVar23 * ((uint)puVar25 / (uint)puVar23));
                }
                if ((puVar17 != puVar25) || (puVar21 = (uint *)*puVar21, puVar21 == (uint *)0x0))
                goto LAB_0c8e2770;
                puVar25 = (uint *)puVar21[1];
              } while (puVar20 != puVar25);
            }
          }
          bVar1 = (byte)puVar21[2];
          if ((bVar1 & 1) == 0) {
            pbVar11 = (byte *)(uint)(bVar1 >> 1);
            if ((int)((uint)(byte)*puVar13 << 0x1f) < 0) goto LAB_0c8e3534;
            if (pbVar11 != (byte *)(uint)(byte)((byte)*puVar13 >> 1)) goto LAB_0c8e276a;
            uVar3 = (int)unaff_r9 + 9;
LAB_0c8e356a:
            if (pbVar11 != (byte *)0x0) {
              pcVar9 = (char *)(uVar3 - 1);
              puVar25 = puVar21 + 2;
              while( true ) {
                puVar25 = (uint *)((int)puVar25 + 1);
                pcVar9 = pcVar9 + 1;
                if (*(char *)puVar25 != *pcVar9) break;
                if ((byte *)((int)puVar21 + (int)(pbVar11 + (8 - (int)puVar25))) == (byte *)0x0)
                goto LAB_0c8e358c;
              }
              goto LAB_0c8e276a;
            }
LAB_0c8e358c:
            puVar25 = *(uint **)(unaff_r7 + 0x20);
            goto LAB_0c8e28c8;
          }
          pbVar11 = (byte *)puVar21[3];
          if ((int)((uint)(byte)*puVar13 << 0x1f) < 0) {
LAB_0c8e3534:
            if (pbVar11 == (byte *)unaff_r9[3]) {
              uVar3 = unaff_r9[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
              uVar4 = puVar21[4];
              goto LAB_0c8e2760;
            }
          }
          else if (pbVar11 == (byte *)(uint)(byte)((byte)*puVar13 >> 1)) {
            uVar4 = puVar21[4];
            uVar3 = (int)unaff_r9 + 9;
LAB_0c8e2760:
            iVar5 = FUN_0c130b48(uVar4,uVar3);
            if (iVar5 == 0) goto LAB_0c8e358c;
          }
LAB_0c8e276a:
          puVar21 = (uint *)*puVar21;
        } while (puVar21 != (uint *)0x0);
LAB_0c8e2770:
        pbVar11 = *(byte **)(unaff_r7 + 0x18);
        unaff_r9 = *(uint **)(unaff_r7 + 0x1c);
        puVar25 = *(uint **)(unaff_r7 + 0x20);
        uVar3 = *(uint *)(unaff_r7 + 0x14);
      }
      fVar27 = (float)unaff_r6[4];
      fVar29 = (float)(unaff_r6[3] + 1);
      fVar28 = (float)puVar23 * fVar27;
      if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) goto LAB_0c8e289a;
      puVar20 = (uint *)((int)puVar23 * 2);
      if (puVar23 < (uint *)0x3) goto LAB_0c8e3db0;
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      puVar17 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)puVar23) != 0) {
        puVar20 = (uint *)((int)puVar20 + 1);
      }
      if (puVar20 < puVar17) {
        puVar20 = puVar17;
      }
      if (puVar20 != (uint *)0x1) goto LAB_0c8e27d6;
      puVar20 = (uint *)0x2;
LAB_0c8e3b7a:
      fVar27 = (float)FPRoundInt((float)unaff_r6[3] / (float)unaff_r6[4],0x20,1,0);
      puVar13 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      puVar21 = puVar20;
      if (((uint *)0x2 < puVar23) &&
         (puVar17 = (uint *)((int)puVar23 + -1), ((uint)puVar17 & (uint)puVar23) == 0)) {
        if ((uint *)0x1 < puVar13) {
          puVar17 = (uint *)(0x20 - LZCOUNT((int)puVar13 + -1));
          puVar22 = (uint *)(1 << ((uint)puVar17 & 0xff));
          if (puVar20 < puVar22) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (puVar13 <= puVar20) goto LAB_0c8e3baa;
        puVar21 = (uint *)0x1;
LAB_0c8e4450:
        puVar15 = (undefined4 *)FUN_0c689664((int)puVar21 * 4);
        uVar18 = *unaff_r6;
        *unaff_r6 = (uint)puVar15;
        if (uVar18 == 0) {
          unaff_r6[1] = (uint)puVar21;
        }
        else {
          FUN_0c688864(uVar18,unaff_r6[1] << 2);
          puVar15 = (undefined4 *)*unaff_r6;
          unaff_r6[1] = (uint)puVar21;
        }
        uVar18 = 0;
        *puVar15 = 0;
        if (puVar21 == (uint *)0x1) {
          puVar13 = (uint *)unaff_r6[2];
          if (puVar13 != (uint *)0x0) {
            puVar20 = (uint *)puVar13[1];
LAB_0c8e564e:
            *(undefined4 *)(*unaff_r6 + ((uint)puVar20 & uVar18) * 4) = 0x2013d430;
            uVar3 = (uint)puVar20 & uVar18;
            puVar20 = (uint *)*puVar13;
            while (puVar21 = puVar20, puVar21 != (uint *)0x0) {
              uVar4 = puVar21[1] & uVar18;
              if (uVar4 != uVar3) {
                if (*(int *)(*unaff_r6 + uVar4 * 4) == 0) {
                  *(uint **)(*unaff_r6 + uVar4 * 4) = puVar13;
                }
                else {
                  *puVar13 = *puVar21;
                  *puVar21 = **(uint **)(*unaff_r6 + uVar4 * 4);
                  **(uint **)(*unaff_r6 + uVar4 * 4) = (uint)puVar21;
                  puVar21 = puVar13;
                  uVar4 = uVar3;
                }
              }
              uVar3 = uVar4;
              puVar13 = puVar21;
              puVar20 = (uint *)*puVar21;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            *(undefined4 *)(*unaff_r6 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)puVar21 * 4 - iVar5 != 0);
          puVar13 = (uint *)unaff_r6[2];
          if (puVar13 != (uint *)0x0) {
            uVar18 = (int)puVar21 - 1;
            puVar20 = (uint *)puVar13[1];
            if ((uVar18 & (uint)puVar21) == 0) goto LAB_0c8e564e;
            if (puVar21 <= puVar20) {
              puVar20 = (uint *)((int)puVar20 - (int)puVar21 * ((uint)puVar20 / (uint)puVar21));
            }
            *(undefined4 *)(*unaff_r6 + (int)puVar20 * 4) = 0x2013d430;
            for (puVar17 = (uint *)*puVar13; puVar17 != (uint *)0x0; puVar17 = (uint *)*puVar17) {
              puVar23 = (uint *)puVar17[1];
              if (puVar21 <= puVar23) {
                puVar23 = (uint *)((int)puVar23 - (int)puVar21 * ((uint)puVar23 / (uint)puVar21));
              }
              if (puVar23 != puVar20) {
                if (*(int *)(*unaff_r6 + (int)puVar23 * 4) == 0) {
                  *(uint **)(*unaff_r6 + (int)puVar23 * 4) = puVar13;
                }
                else {
                  *puVar13 = *puVar17;
                  *puVar17 = **(uint **)(*unaff_r6 + (int)puVar23 * 4);
                  **(uint **)(*unaff_r6 + (int)puVar23 * 4) = (uint)puVar17;
                  puVar17 = puVar13;
                  puVar23 = puVar20;
                }
              }
              puVar13 = puVar17;
              puVar20 = puVar23;
            }
          }
        }
        goto LAB_0c8e2888;
      }
      puVar22 = (uint *)FUN_0c14b6ec(puVar13);
      puVar13 = puVar17;
      if (puVar20 < puVar22) {
LAB_0c8e4442:
        puVar21 = puVar22;
        if (puVar23 <= puVar22) goto LAB_0c8e2888;
LAB_0c8e4448:
        cVar26 = (int)(puVar21 + -0x10000000) < 0;
        if ((uint *)0x3fffffff < puVar21) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      puVar17 = puVar13;
      if (puVar20 != (uint *)0x0) goto LAB_0c8e4448;
      uVar18 = *unaff_r6;
      *unaff_r6 = 0;
      if (uVar18 == 0) {
        unaff_r6[1] = 0;
        uVar3 = 0;
      }
      else {
        FUN_0c688864(uVar18,unaff_r6[1] << 2);
        uVar3 = *unaff_r6;
        unaff_r6[1] = 0;
      }
      puVar23 = (uint *)0x0;
      pbVar11 = (byte *)0xffffffff;
      puVar20 = (uint *)unaff_r9[1];
LAB_0c8e3bd2:
      puVar20 = (uint *)((uint)puVar20 & (uint)pbVar11);
      puVar13 = *(uint **)(uVar3 + (int)puVar20 * 4);
      uVar18 = 0;
      if (puVar13 == (uint *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
      pbVar11 = (byte *)*puVar13;
      *unaff_r9 = (uint)pbVar11;
      *puVar13 = (uint)unaff_r9;
    }
    unaff_r6[3] = unaff_r6[3] + 1;
LAB_0c8e28c8:
    if (puVar25 != (uint *)0x0) {
      pbVar11 = (byte *)(uint)(byte)puVar25[2];
      puVar13 = (uint *)*puVar25;
      if ((int)pbVar11 << 0x1f < 0) goto LAB_0c8e28fc;
      while (FUN_0c688864(puVar25,0x1c), puVar25 = puVar13, puVar13 != (uint *)0x0) {
        while( true ) {
          pbVar11 = (byte *)(uint)(byte)puVar25[2];
          puVar13 = (uint *)*puVar25;
          if (-1 < (int)pbVar11 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(puVar25[4],puVar25[2] & 0xfffffffe);
          FUN_0c688864(puVar25,0x1c);
          puVar25 = puVar13;
          if (puVar13 == (uint *)0x0) goto LAB_0c8e2e7e;
        }
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar18 = uRam2013d424;
  puVar13 = puRam2013d420;
  puVar20 = (uint *)0x2013d41c;
  puVar17 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar17 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar7 = unaff_r7 + 0x1a5;
    }
    else {
      cVar26 = (int)puRam2013d420 + 0x11 < 0;
      puVar21 = puRam2013d420;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar21 = puRam2013d420 + 4;
      puVar7 = (undefined1 *)FUN_0c689664((uint)puVar21 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar21 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar13;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar7;
    }
    func_0x0ca00680(puVar7,uVar18,(int)puVar13 + 1);
  }
  else {
    puVar21 = *(uint **)(unaff_r7 + 0xc);
    *puVar21 = uRam2013d41c;
    puVar21[1] = (uint)puVar13;
    puVar21[2] = uVar18;
  }
  pbVar11 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar18 = uRam2013d424;
  puVar13 = puRam2013d420;
  puVar17 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar17 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar7 = unaff_r7 + 0x1a5;
    }
    else {
      cVar26 = (int)puRam2013d420 + 0x11 < 0;
      puVar21 = puRam2013d420;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar21 = puRam2013d420 + 4;
      puVar7 = (undefined1 *)FUN_0c689664((uint)puVar21 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar21 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar13;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar7;
    }
    func_0x0ca00680(puVar7,uVar18,(int)puVar13 + 1);
  }
  else {
    puVar21 = *(uint **)(unaff_r7 + 0xc);
    *puVar21 = uRam2013d41c;
    puVar21[1] = (uint)puVar13;
    puVar21[2] = uVar18;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar6);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar18 = uRam2013d424;
  puVar13 = puRam2013d420;
  puVar17 = (uint *)(uRam2013d41c & 0xff);
  pbVar11 = (byte *)((int)puVar17 << 0x1f);
  if ((int)pbVar11 < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar7 = unaff_r7 + 0x1a5;
    }
    else {
      cVar26 = (int)puRam2013d420 + 0x11 < 0;
      puVar21 = puRam2013d420;
      if ((uint *)0xffffffef < puRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar2 = iRam0000001f;
        puVar13 = puRam0000001b;
        uVar18 = uRam00000017;
        iVar5 = iRam00000013;
        if (cVar26 != '\0') goto LAB_0c8e5854;
        puStack_c = puVar21;
        puStack_10 = puVar20;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar5;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        puStack_1c = puRam0000001b;
        puRam0000001b = (uint *)0x0;
        iStack_18 = iVar2;
        if (iVar2 != 0) {
          uVar3 = puVar13[1];
          if ((uVar18 & uVar18 - 1) == 0) {
            uVar3 = uVar3 & uVar18 - 1;
          }
          else if (uVar18 <= uVar3) {
            uVar3 = uVar3 - uVar18 * (uVar3 / uVar18);
          }
          *(uint ***)(iVar5 + uVar3 * 4) = &puStack_1c;
          if (iRam0000001f != 0) {
            uVar18 = puRam0000001b[1];
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar18 = uVar18 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar18) {
              uVar18 = uVar18 - uRam00000017 * (uVar18 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar18 * 4) = 0x1b;
          }
        }
        if (puVar13 != (uint *)0x0) {
          puVar17 = puVar13 + 2;
          puVar21 = (uint *)*puVar13;
          unaff_r7 = auStack_28;
          puVar7 = auStack_28;
          if ((int)((uint)(byte)puVar13[5] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(puVar13,0x24), puVar21 != (uint *)0x0) {
            while( true ) {
              puVar17 = puVar21 + 2;
              pbVar11 = (byte *)(uint)(byte)puVar21[5];
              puVar20 = puVar21;
              puVar21 = (uint *)*puVar21;
LAB_0c8e5854:
              puVar13 = puVar20;
              puVar7 = unaff_r7;
              if (-1 < (int)pbVar11 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar7;
              FUN_0c688864(puVar17[5],puVar17[3] & 0xfffffffe);
              FUN_0c688864(puVar13,0x24);
              if (puVar21 == (uint *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar5 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar5 != 0) {
          FUN_0c688864(iVar5,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      puVar20 = puRam2013d420 + 4;
      puVar7 = (undefined1 *)FUN_0c689664((uint)puVar20 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar20 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar13;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar7;
    }
    func_0x0ca00680(puVar7,uVar18,(int)puVar13 + 1);
  }
  else {
    puVar20 = *(uint **)(unaff_r7 + 0xc);
    *puVar20 = uRam2013d41c;
    puVar20[1] = (uint)puVar13;
    puVar20[2] = uVar18;
  }
  uVar6 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar6);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
code_r0x0c8e30b0:
  *puVar13 = *puVar23;
  *puVar23 = **(uint **)(*unaff_r6 + (int)puVar22 * 4);
  **(undefined4 **)(*unaff_r6 + (int)puVar22 * 4) = puVar23;
  puVar23 = (uint *)*puVar13;
  goto joined_r0x0c8e309a;
code_r0x0c8e3e64:
  *puVar13 = *puVar17;
  *puVar17 = **(uint **)(*unaff_r6 + uVar4 * 4);
  **(uint **)(*unaff_r6 + uVar4 * 4) = (uint)puVar17;
  puVar17 = (uint *)*puVar13;
  goto joined_r0x0c8e3e4e;
code_r0x0c8e2852:
  *puVar13 = *puVar17;
  *puVar17 = **(uint **)(*unaff_r6 + (int)puVar23 * 4);
  **(uint **)(*unaff_r6 + (int)puVar23 * 4) = (uint)puVar17;
  puVar17 = (uint *)*puVar13;
  goto joined_r0x0c8e2842;
}


