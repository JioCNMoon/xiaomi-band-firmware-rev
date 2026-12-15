// FUN_0c3c8cec @ 0xc3c8cec  (thumb)

void FUN_0c3c8cec(uint *param_1,uint *param_2,uint *param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  byte bVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint *puVar16;
  int *piVar17;
  undefined1 *puVar18;
  uint *puVar19;
  uint *puVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  uint *puVar24;
  uint *puVar25;
  undefined4 *unaff_r5;
  char cVar26;
  int *piVar27;
  uint *puVar28;
  byte *pbVar29;
  int *piVar30;
  bool bVar31;
  undefined8 uVar32;
  undefined4 uVar33;
  undefined1 auStack_318 [4];
  int iStack_314;
  uint *puStack_310;
  uint *puStack_30c;
  uint *puStack_308;
  uint *puStack_304;
  uint *puStack_300;
  uint uStack_2fc;
  uint uStack_2f8;
  uint *puStack_2f4;
  uint *puStack_2f0;
  uint *puStack_2ec;
  uint *puStack_2e8;
  uint *puStack_2e4;
  byte bStack_2dd;
  uint uStack_2dc;
  uint *puStack_2d8;
  uint *puStack_2d4;
  undefined4 uStack_2d0;
  uint *puStack_2cc;
  uint uStack_2c8;
  undefined1 auStack_2c4 [4];
  uint uStack_2c0;
  undefined1 *puStack_2bc;
  undefined1 auStack_2b8 [2];
  undefined1 auStack_2b6 [6];
  uint *puStack_2b0;
  undefined1 auStack_2ac [2];
  undefined1 auStack_2aa [6];
  uint *puStack_2a4;
  undefined1 auStack_2a0 [2];
  undefined1 auStack_29e [6];
  uint *puStack_298;
  undefined1 auStack_294 [4];
  uint *puStack_290;
  uint *puStack_28c;
  undefined1 auStack_288 [2];
  undefined1 auStack_286 [2];
  uint *puStack_284;
  uint *puStack_280;
  undefined1 auStack_27c [2];
  undefined1 auStack_27a [2];
  uint *puStack_278;
  uint *puStack_274;
  uint uStack_270;
  uint *puStack_26c;
  uint *puStack_268;
  undefined1 auStack_264 [2];
  undefined1 auStack_262 [2];
  uint *puStack_260;
  uint *puStack_25c;
  uint uStack_258;
  uint *puStack_254;
  byte *pbStack_250;
  undefined1 auStack_24c [4];
  uint *puStack_248;
  uint *puStack_244;
  undefined4 uStack_240;
  uint *puStack_23c;
  byte *pbStack_238;
  undefined1 auStack_234 [4];
  uint *puStack_230;
  uint *puStack_22c;
  undefined1 auStack_228 [2];
  uint auStack_226 [128];
  
  puVar18 = auStack_318;
  puStack_2e4 = param_3;
  if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) {
    uStack_2d0 = *param_2;
    puStack_2cc = (uint *)param_2[1];
    uStack_2c8 = param_2[2];
LAB_0c3c8d0e:
    unaff_r5 = &uStack_2d0;
    puVar24 = (uint *)auStack_228;
    FUN_0c536a60(puVar24,0xff);
    puVar2 = (uint *)FUN_0c532fa0(param_1[0xb]);
    if ((puVar2 == (uint *)0x0) || (auStack_228[0] == '\0')) {
      uVar33 = 0xff;
      uVar4 = uStack_2c8;
      if (-1 < (int)(uStack_2d0 << 0x1f)) {
        uVar4 = (int)&uStack_2d0 + 1;
      }
      uVar11 = 0x2cc12aec;
    }
    else {
      pbVar29 = &bStack_2dd;
      uVar33 = 0xff;
      puVar3 = (uint *)FUN_0c53431c(puVar2,puVar24);
      if (puVar3 != (uint *)0x0) {
        puStack_2e8 = puVar3;
        uVar4 = func_0x0c5975d8();
        if (uVar4 < 0xb) {
          auStack_2c4[0] = (char)(uVar4 << 1);
          puVar15 = auStack_2c4 + 1;
          puVar3 = puStack_2e8;
          puStack_2e8 = (uint *)auStack_2c4;
          if (uVar4 != 0) goto LAB_0c3c93c4;
        }
        else {
          uVar14 = uVar4 + 0x10 & 0xfffffff0;
          puStack_2ec = puStack_2e8;
          puStack_2e8 = (uint *)uVar14;
          puVar15 = (undefined1 *)FUN_0c9c1e5c(uVar14);
          auStack_2c4 = (undefined1  [4])((uint)puStack_2e8 | 1);
          puVar3 = puStack_2ec;
          uStack_2c0 = uVar4;
          puStack_2bc = puVar15;
LAB_0c3c93c4:
          puStack_2e8 = (uint *)auStack_2c4;
          puVar15 = (undefined1 *)func_0x0c595c58(puVar15,puVar3,uVar4,puVar15,uVar33,pbVar29);
        }
        uVar14 = (uint)bStack_2dd;
        puVar15[uVar4] = 0;
        if (uVar14 < 6) {
          if (uVar14 < 4) {
            if (1 < uVar14 - 2) goto LAB_0c3c93f0;
            uVar33 = 0x2cce25c4;
            if (uVar14 == 2) {
              uVar33 = 0x2cbce108;
            }
            puVar24 = (uint *)auStack_2ac;
            if ((int)((uint)(byte)*puStack_2e8 << 0x1f) < 0) {
              puVar15 = (undefined1 *)puStack_2e8[2];
            }
            else {
              puVar15 = auStack_2c4 + 1;
            }
            FUN_0c3c750c(1,0x2cc12ba8,0x2cc12adc,0x11c,uVar33,puVar15);
            _auStack_2ac = 0;
            auStack_2aa._2_4_ = 0;
            bVar1 = (byte)*puStack_2e8;
            puStack_2a4 = (uint *)0x0;
            bVar31 = (bVar1 & 1) == 0;
            if (bVar31) {
              bVar1 = bVar1 >> 1;
            }
            puVar2 = (uint *)(uint)bVar1;
            if (bVar31) {
              puVar28 = (uint *)(auStack_2c4 + 1);
            }
            else {
              puVar2 = (uint *)puStack_2e8[1];
              puVar28 = (uint *)puStack_2e8[2];
            }
            if (puVar2 == (uint *)0x0) goto LAB_0c3c8e7a;
            puVar3 = (uint *)(auStack_2ac + 1);
            puStack_2ec = (uint *)((int)puVar28 + (int)puVar2);
            if ((puVar28 < puVar3) || (auStack_2ac + 2 <= puVar28)) {
              if (puVar2 < (uint *)0xb) {
                if (puVar28 != puStack_2ec) {
                  puVar20 = puVar3;
                  if ((byte *)0x5 < (byte *)((int)puVar2 + -1)) goto LAB_0c3c9dc8;
LAB_0c3c9b96:
                  auStack_2aa._2_4_ = 0;
                  pbVar29 = (byte *)((int)puVar28 + -1);
                  puVar3 = (uint *)((int)puVar20 + (int)puVar2);
                  do {
                    pbVar29 = pbVar29 + 1;
                    puVar28 = (uint *)((int)puVar20 + 1);
                    *(byte *)puVar20 = *pbVar29;
                    puVar20 = puVar28;
                  } while (puVar3 != puVar28);
                }
              }
              else {
                FUN_0c9c2924(puVar24,10,(byte *)((int)puVar2 + -10),0,0,0,0);
                auStack_2aa._2_4_ = 0;
                if ((int)(_auStack_2ac << 0x1f) < 0) {
                  puVar3 = puStack_2a4;
                }
                if (puVar28 != puStack_2ec) {
LAB_0c3c9dc8:
                  auStack_2aa._2_4_ = 0;
                  puVar20 = puVar3;
                  if ((uint)((int)puVar3 - (int)((int)puVar28 + 1)) < 3) goto LAB_0c3c9b96;
                  puVar13 = (uint *)((uint)puVar2 & 0xfffffffc);
                  puVar20 = puVar28;
                  puVar16 = puVar3;
                  do {
                    puVar19 = puVar16;
                    *puVar19 = *puVar20;
                    puVar20 = puVar20 + 1;
                    puVar16 = puVar19 + 1;
                  } while (puVar19 + 1 != (uint *)((int)puVar3 + (int)puVar13));
                  pbVar29 = (byte *)((int)puVar28 + (int)puVar13);
                  if ((puVar2 == puVar13) ||
                     (*(byte *)(puVar3 + ((uint)puVar2 >> 2)) = (byte)puVar28[(uint)puVar2 >> 2],
                     puStack_2ec == (uint *)(pbVar29 + 1))) goto LAB_0c3c9c78;
                  puVar3 = (uint *)((int)puVar3 + (int)puVar2);
                  *(byte *)((int)puVar19 + 5) = pbVar29[1];
                  puVar28 = (uint *)(pbVar29 + 2);
                  if (puStack_2ec != puVar28) {
                    pbVar29 = (byte *)(uint)pbVar29[2];
                  }
                  if (puStack_2ec != puVar28) {
                    *(byte *)((int)puVar19 + 6) = (byte)pbVar29;
                  }
                }
              }
              goto LAB_0c3c9a3e;
            }
            if ((uint *)0xffffffef < puVar2) goto LAB_0c3ca374;
            if (puVar2 < (uint *)0xb) {
              auStack_234[0] = (char)((int)puVar2 << 1);
              if (puVar28 == puStack_2ec) goto LAB_0c3ca322;
              puVar20 = (uint *)(auStack_234 + 1);
              if ((byte *)0x5 < (byte *)((int)puVar2 + -1)) goto LAB_0c3ca07c;
            }
            else {
              puVar20 = (uint *)FUN_0c9c1e5c((uint)(puVar2 + 4) & 0xfffffff0);
              auStack_234 = (undefined1  [4])((uint)(puVar2 + 4) & 0xfffffff0 | 1);
              puStack_230 = puVar2;
              puStack_22c = puVar20;
              puVar3 = puVar20;
              if (puVar28 == puStack_2ec) goto LAB_0c3c8e52;
LAB_0c3ca07c:
              if (2 < (uint)((int)puVar20 - (int)((int)puVar28 + 1))) {
                puVar13 = (uint *)((uint)puVar2 & 0xfffffffc);
                puVar3 = puVar28;
                puVar16 = puVar20;
                do {
                  puVar19 = puVar16 + 1;
                  *puVar16 = *puVar3;
                  puVar3 = puVar3 + 1;
                  puVar16 = puVar19;
                  puStack_2f0 = puVar20;
                } while (puVar19 != (uint *)((int)puVar20 + (int)puVar13));
                goto LAB_0c3ca0a6;
              }
            }
            pbVar29 = (byte *)((int)puVar28 + -1);
            puVar3 = (uint *)((int)puVar2 + (int)puVar20);
            do {
              pbVar29 = pbVar29 + 1;
              puVar2 = (uint *)((int)puVar20 + 1);
              *(byte *)puVar20 = *pbVar29;
              puVar20 = puVar2;
            } while (puVar3 != puVar2);
          }
          else {
            puVar24 = (uint *)auStack_2b8;
            if ((int)((uint)(byte)*puStack_2e8 << 0x1f) < 0) {
              puVar15 = (undefined1 *)puStack_2e8[2];
            }
            else {
              puVar15 = auStack_2c4 + 1;
            }
            FUN_0c3c750c(1,0x2cc12b74,0x2cc12adc,0x115,puVar15);
            _auStack_2b8 = 0;
            auStack_2b6._2_4_ = 0;
            bVar1 = (byte)*puStack_2e8;
            puStack_2b0 = (uint *)0x0;
            bVar31 = (bVar1 & 1) == 0;
            if (bVar31) {
              bVar1 = bVar1 >> 1;
            }
            puVar2 = (uint *)(uint)bVar1;
            if (bVar31) {
              puVar28 = (uint *)(auStack_2c4 + 1);
            }
            else {
              puVar2 = (uint *)puStack_2e8[1];
              puVar28 = (uint *)puStack_2e8[2];
            }
            if (puVar2 == (uint *)0x0) goto LAB_0c3c8e7a;
            puVar3 = (uint *)(auStack_2b8 + 1);
            puStack_2ec = (uint *)((int)puVar28 + (int)puVar2);
            if ((puVar28 < puVar3) || (auStack_2b8 + 2 <= puVar28)) {
              if (puVar2 < (uint *)0xb) {
                if (puVar28 != puStack_2ec) {
                  puVar20 = puVar3;
                  if ((byte *)0x5 < (byte *)((int)puVar2 + -1)) goto LAB_0c3c9c2a;
LAB_0c3c9a2a:
                  auStack_2b6._2_4_ = 0;
                  pbVar29 = (byte *)((int)puVar28 + -1);
                  puVar3 = (uint *)((int)puVar20 + (int)puVar2);
                  do {
                    pbVar29 = pbVar29 + 1;
                    puVar28 = (uint *)((int)puVar20 + 1);
                    *(byte *)puVar20 = *pbVar29;
                    puVar20 = puVar28;
                  } while (puVar28 != puVar3);
                }
              }
              else {
                FUN_0c9c2924(puVar24,10,(byte *)((int)puVar2 + -10),0,0,0,0);
                auStack_2b6._2_4_ = 0;
                if ((int)(_auStack_2b8 << 0x1f) < 0) {
                  puVar3 = puStack_2b0;
                }
                if (puVar28 != puStack_2ec) {
LAB_0c3c9c2a:
                  auStack_2b6._2_4_ = 0;
                  puVar20 = puVar3;
                  if ((uint)((int)puVar3 - (int)((int)puVar28 + 1)) < 3) goto LAB_0c3c9a2a;
                  puVar19 = (uint *)((uint)puVar2 & 0xfffffffc);
                  puVar13 = (uint *)((int)puVar19 + (int)puVar3);
                  puVar20 = puVar28;
                  puVar16 = puVar3;
                  do {
                    puVar25 = puVar16 + 1;
                    *puVar16 = *puVar20;
                    puVar20 = puVar20 + 1;
                    puVar16 = puVar25;
                  } while (puVar13 != puVar25);
LAB_0c3c9c52:
                  pbVar29 = (byte *)((int)puVar28 + (int)puVar19);
                  if ((puVar2 != puVar19) &&
                     (*(byte *)(puVar3 + ((uint)puVar2 >> 2)) = (byte)puVar28[(uint)puVar2 >> 2],
                     puStack_2ec != (uint *)(pbVar29 + 1))) {
                    *(byte *)((int)puVar13 + 1) = pbVar29[1];
                    puVar28 = (uint *)(pbVar29 + 2);
                    if (puStack_2ec != puVar28) {
                      pbVar29 = (byte *)(uint)pbVar29[2];
                    }
                    if (puStack_2ec != puVar28) {
                      *(byte *)((int)puVar13 + 2) = (byte)pbVar29;
                    }
                  }
LAB_0c3c9c78:
                  puVar3 = (uint *)((int)puVar3 + (int)puVar2);
                }
              }
              goto LAB_0c3c9a3e;
            }
            if ((uint *)0xffffffef < puVar2) goto LAB_0c3ca374;
            if (puVar2 < (uint *)0xb) {
              auStack_234[0] = (char)((int)puVar2 << 1);
              if (puVar28 == puStack_2ec) {
LAB_0c3ca322:
                puVar3 = (uint *)(auStack_234 + 1);
              }
              else {
                puVar3 = (uint *)(auStack_234 + 1);
                puVar20 = puVar3;
                if ((byte *)0x5 < (byte *)((int)puVar2 + -1)) goto LAB_0c3ca154;
LAB_0c3c92d2:
                pbVar29 = (byte *)((int)puVar28 + -1);
                puVar3 = (uint *)((int)puVar2 + (int)puVar20);
                do {
                  pbVar29 = pbVar29 + 1;
                  puVar2 = (uint *)((int)puVar20 + 1);
                  *(byte *)puVar20 = *pbVar29;
                  puVar20 = puVar2;
                } while (puVar2 != puVar3);
              }
            }
            else {
              puVar3 = (uint *)FUN_0c9c1e5c((uint)(puVar2 + 4) & 0xfffffff0);
              auStack_234 = (undefined1  [4])((uint)(puVar2 + 4) & 0xfffffff0 | 1);
              puStack_230 = puVar2;
              puStack_22c = puVar3;
              if (puVar28 != puStack_2ec) {
LAB_0c3ca154:
                puVar20 = puVar3;
                if ((uint)((int)puVar3 - (int)((int)puVar28 + 1)) < 3) goto LAB_0c3c92d2;
                puVar13 = (uint *)((uint)puVar2 & 0xfffffffc);
                puVar19 = (uint *)((int)puVar13 + (int)puVar3);
                puVar16 = puVar28;
                do {
                  puVar25 = puVar20 + 1;
                  *puVar20 = *puVar16;
                  puVar20 = puVar25;
                  puVar16 = puVar16 + 1;
                } while (puVar19 != puVar25);
                pbVar29 = (byte *)((int)puVar28 + (int)puVar13);
                puStack_2f0 = puVar3;
                if (puVar2 != puVar13) goto LAB_0c3ca0b2;
                goto LAB_0c3ca188;
              }
            }
          }
LAB_0c3c8e52:
          *(byte *)puVar3 = 0;
          puVar2 = puStack_22c;
          puVar3 = puStack_230;
          if (-1 < (int)auStack_234 << 0x1f) {
            puVar2 = (uint *)(auStack_234 + 1);
            puVar3 = (uint *)((uint)auStack_234 >> 1 & 0x7f);
          }
          FUN_0c9c25bc(puVar24,puVar2,puVar3);
          if ((int)auStack_234 << 0x1f < 0) {
            FUN_0c9c1eac(puStack_22c,(uint)auStack_234 & 0xfffffffe);
          }
LAB_0c3c8e7a:
          puStack_2ec = &uStack_2dc;
          uStack_2dc = *puVar24;
          puStack_2d8 = (uint *)puVar24[1];
          puStack_2d4 = (uint *)puVar24[2];
        }
        else {
          if (uVar14 == 6) {
            puVar24 = (uint *)auStack_2a0;
            if ((int)((uint)(byte)*puStack_2e8 << 0x1f) < 0) {
              puVar15 = (undefined1 *)puStack_2e8[2];
            }
            else {
              puVar15 = auStack_2c4 + 1;
            }
            FUN_0c3c750c(1,0x2cc12bdc,0x2cc12adc,0x124,puVar15);
            _auStack_2a0 = 0;
            auStack_29e._2_4_ = 0;
            bVar1 = (byte)*puStack_2e8;
            puStack_298 = (uint *)0x0;
            bVar31 = (bVar1 & 1) == 0;
            if (bVar31) {
              bVar1 = bVar1 >> 1;
            }
            puVar2 = (uint *)(uint)bVar1;
            if (bVar31) {
              puVar28 = (uint *)(auStack_2c4 + 1);
            }
            else {
              puVar2 = (uint *)puStack_2e8[1];
              puVar28 = (uint *)puStack_2e8[2];
            }
            if (puVar2 == (uint *)0x0) goto LAB_0c3c8e7a;
            puVar3 = (uint *)(auStack_2a0 + 1);
            puStack_2ec = (uint *)((int)puVar28 + (int)puVar2);
            if ((puVar3 <= puVar28) && (puVar28 < auStack_2a0 + 2)) {
              if ((uint *)0xffffffef < puVar2) goto LAB_0c3ca374;
              if (puVar2 < (uint *)0xb) {
                auStack_234[0] = (char)((int)puVar2 << 1);
                if (puVar28 == puStack_2ec) goto LAB_0c3ca322;
                puVar3 = (uint *)(auStack_234 + 1);
                puVar20 = puVar3;
                if ((byte *)0x5 < (byte *)((int)puVar2 + -1)) goto LAB_0c3ca102;
              }
              else {
                puVar3 = (uint *)FUN_0c9c1e5c((uint)(puVar2 + 4) & 0xfffffff0);
                auStack_234 = (undefined1  [4])((uint)(puVar2 + 4) & 0xfffffff0 | 1);
                puStack_230 = puVar2;
                puStack_22c = puVar3;
                if (puVar28 == puStack_2ec) goto LAB_0c3c8e52;
LAB_0c3ca102:
                puVar20 = puVar3;
                if (2 < (uint)((int)puVar3 - (int)((int)puVar28 + 1))) {
                  puVar13 = (uint *)((uint)puVar2 & 0xfffffffc);
                  puVar20 = puVar28;
                  puVar16 = puVar3;
                  do {
                    puVar19 = puVar16 + 1;
                    *puVar16 = *puVar20;
                    puVar20 = puVar20 + 1;
                    puVar16 = puVar19;
                    puStack_2f0 = puVar3;
                  } while (puVar19 != (uint *)((int)puVar3 + (int)puVar13));
LAB_0c3ca0a6:
                  pbVar29 = (byte *)((int)puVar28 + (int)puVar13);
                  if (puVar2 != puVar13) {
LAB_0c3ca0b2:
                    *(byte *)(puStack_2f0 + ((uint)puVar2 >> 2)) = (byte)puVar28[(uint)puVar2 >> 2];
                    if (puStack_2ec != (uint *)(pbVar29 + 1)) {
                      puVar3 = (uint *)((int)puVar2 + (int)puStack_2f0);
                      *(byte *)((int)puVar19 + 1) = pbVar29[1];
                      puVar28 = puStack_2f0;
                      puVar2 = puStack_2ec;
                      if (puStack_2ec != (uint *)(pbVar29 + 2)) {
                        puVar28 = (uint *)(uint)pbVar29[2];
                        puVar2 = puVar19;
                      }
                      if (puStack_2ec != (uint *)(pbVar29 + 2)) {
                        *(byte *)((int)puVar2 + 2) = (byte)puVar28;
                      }
                      goto LAB_0c3c8e52;
                    }
                  }
LAB_0c3ca188:
                  puVar3 = (uint *)((int)puVar2 + (int)puStack_2f0);
                  goto LAB_0c3c8e52;
                }
              }
              pbVar29 = (byte *)((int)puVar28 + -1);
              puVar3 = (uint *)((int)puVar2 + (int)puVar20);
              do {
                pbVar29 = pbVar29 + 1;
                puVar2 = (uint *)((int)puVar20 + 1);
                *(byte *)puVar20 = *pbVar29;
                puVar20 = puVar2;
              } while (puVar2 != puVar3);
              goto LAB_0c3c8e52;
            }
            if (puVar2 < (uint *)0xb) {
              if (puVar28 != puStack_2ec) {
                puVar20 = puVar3;
                if ((byte *)0x5 < (byte *)((int)puVar2 + -1)) goto LAB_0c3c9cec;
LAB_0c3c9b1e:
                auStack_29e._2_4_ = 0;
                pbVar29 = (byte *)((int)puVar28 + -1);
                puVar3 = (uint *)((int)puVar20 + (int)puVar2);
                do {
                  pbVar29 = pbVar29 + 1;
                  puVar28 = (uint *)((int)puVar20 + 1);
                  *(byte *)puVar20 = *pbVar29;
                  puVar20 = puVar28;
                } while (puVar3 != puVar28);
              }
            }
            else {
              FUN_0c9c2924(puVar24,10,(byte *)((int)puVar2 + -10),0,0,0,0);
              auStack_29e._2_4_ = 0;
              if ((int)(_auStack_2a0 << 0x1f) < 0) {
                puVar3 = puStack_298;
              }
              if (puVar28 != puStack_2ec) {
LAB_0c3c9cec:
                auStack_29e._2_4_ = 0;
                puVar20 = puVar3;
                if (2 < (uint)((int)puVar3 - (int)((int)puVar28 + 1))) {
                  puVar19 = (uint *)((uint)puVar2 & 0xfffffffc);
                  puVar13 = (uint *)((int)puVar3 + (int)puVar19);
                  puVar20 = puVar28;
                  puVar16 = puVar3;
                  do {
                    puVar25 = puVar16 + 1;
                    *puVar16 = *puVar20;
                    puVar20 = puVar20 + 1;
                    puVar16 = puVar25;
                  } while (puVar13 != puVar25);
                  goto LAB_0c3c9c52;
                }
                goto LAB_0c3c9b1e;
              }
            }
LAB_0c3c9a3e:
            *(byte *)puVar3 = 0;
            bVar31 = -1 < (int)((uint)(byte)*puVar24 << 0x1f);
            if (bVar31) {
              puVar2 = (uint *)((int)puVar2 << 1);
            }
            if (bVar31) {
              *(byte *)puVar24 = (byte)puVar2;
            }
            else {
              puVar24[1] = (uint)puVar2;
            }
            goto LAB_0c3c8e7a;
          }
LAB_0c3c93f0:
          _auStack_288 = 0;
          puStack_284 = (uint *)0x0;
          puStack_280 = (uint *)0x0;
          puVar28 = puVar24;
          if (auStack_228[0] != '\0') {
            do {
              puVar28 = (uint *)((int)puVar28 + 1);
            } while (*(byte *)puVar28 != 0);
            puStack_2ec = (uint *)((int)puVar28 - (int)puVar24);
            if (puStack_2ec != (uint *)0x0) {
              puVar3 = (uint *)(auStack_288 + 1);
              if ((puVar24 < puVar3) || (auStack_288 + 2 <= puVar24)) {
                if ((uint *)0xa < puStack_2ec) {
                  FUN_0c9c2924(auStack_288,10,(byte *)((int)puStack_2ec + -10),0,0,0,0);
                  puStack_284 = (uint *)0x0;
                  if ((int)(_auStack_288 << 0x1f) < 0) {
                    puVar3 = puStack_280;
                  }
                }
                puStack_284 = (uint *)0x0;
                if (puVar28 != puVar24) {
                  uVar4 = (int)puVar28 - (int)puVar24;
                  puVar20 = puVar3;
                  if ((uVar4 - 1 < 6) || ((uint)((int)puVar3 - (int)(auStack_228 + 1)) < 3)) {
                    do {
                      puVar16 = (uint *)((int)puVar24 + 1);
                      *(byte *)puVar20 = (byte)*puVar24;
                      puVar20 = (uint *)((int)puVar20 + 1);
                      puVar24 = puVar16;
                    } while (puVar28 != puVar16);
                  }
                  else {
                    uVar14 = uVar4 & 0xfffffffc;
                    puVar13 = (uint *)(uVar14 + (int)puVar3);
                    puVar20 = puVar24;
                    puVar16 = puVar3;
                    do {
                      puVar19 = puVar16 + 1;
                      *puVar16 = *puVar20;
                      puVar20 = puVar20 + 1;
                      puVar16 = puVar19;
                    } while (puVar13 != puVar19);
                    puStack_2f0 = puVar2;
                    if (((uVar14 != uVar4) &&
                        (*(byte *)(puVar3 + (uVar4 >> 2)) = (byte)puVar24[uVar4 >> 2],
                        puVar28 != (uint *)(auStack_228 + uVar14 + 1))) &&
                       (*(undefined1 *)((int)puVar13 + 1) = auStack_228[uVar14 + 1],
                       puVar28 != (uint *)(auStack_228 + uVar14 + 2))) {
                      *(undefined1 *)((int)puVar13 + 2) = auStack_228[uVar14 + 2];
                    }
                  }
                  puVar3 = (uint *)((int)puVar3 + uVar4);
                }
                *(byte *)puVar3 = 0;
                if ((_auStack_288 & 1) == 0) {
                  _auStack_288 = CONCAT31(stack0xfffffd79,(char)((int)puStack_2ec << 1));
                }
                else {
                  puStack_284 = puStack_2ec;
                }
              }
              else {
                if ((uint *)0xffffffef < puStack_2ec) goto LAB_0c3ca374;
                if (puStack_2ec < (uint *)0xb) {
                  auStack_234[0] = (char)puStack_2ec * '\x02';
                  puVar3 = (uint *)(auStack_234 + 1);
                }
                else {
                  puVar20 = puStack_2ec + 4;
                  puVar3 = (uint *)FUN_0c9c1e5c((uint)puVar20 & 0xfffffff0);
                  auStack_234 = (undefined1  [4])((uint)puVar20 & 0xfffffff0 | 1);
                  puStack_230 = puStack_2ec;
                  puStack_22c = puVar3;
                }
                if (puVar28 != puVar24) {
                  iVar22 = func_0x0c595e30(puVar3,puVar24,(int)puVar28 - (int)puVar24);
                  puVar3 = (uint *)(iVar22 + ((int)puVar28 - (int)puVar24));
                }
                *(byte *)puVar3 = 0;
                puVar3 = puStack_22c;
                puVar24 = puStack_230;
                if (-1 < (int)auStack_234 << 0x1f) {
                  puVar3 = (uint *)(auStack_234 + 1);
                  puVar24 = (uint *)((uint)auStack_234 >> 1 & 0x7f);
                }
                FUN_0c9c25bc(auStack_288,puVar3,puVar24);
                if ((int)auStack_234 << 0x1f < 0) {
                  FUN_0c9c1eac(puStack_22c,(uint)auStack_234 & 0xfffffffe);
                }
              }
            }
          }
          _auStack_27c = 0;
          puStack_278 = (uint *)0x0;
          puStack_274 = (uint *)0x0;
          puVar24 = puVar2;
          puVar3 = puStack_278;
          if ((byte)*puVar2 != 0) {
            do {
              puVar24 = (uint *)((int)puVar24 + 1);
            } while (*(byte *)puVar24 != 0);
            puVar28 = (uint *)((int)puVar24 - (int)puVar2);
            if (puVar28 != (uint *)0x0) {
              puVar3 = (uint *)(auStack_27c + 1);
              if ((puVar2 < puVar3) || (auStack_27c + 2 <= puVar2)) {
                if (((uint *)0xa < puVar28) &&
                   (FUN_0c9c2924(auStack_27c,10,(byte *)((int)puVar28 + -10),0,0,0,0),
                   (int)(_auStack_27c << 0x1f) < 0)) {
                  puVar3 = puStack_274;
                }
                puStack_278 = (uint *)0x0;
                puVar20 = puVar3;
                if (puVar2 != puVar24) {
                  if (((byte *)((int)puVar28 + -1) < (byte *)0x6) ||
                     ((uint)((int)puVar3 - (int)((int)puVar2 + 1)) < 3)) {
                    pbVar29 = (byte *)((int)puVar2 + -1);
                    puVar20 = (uint *)((int)puVar3 + (int)puVar28);
                    do {
                      pbVar29 = pbVar29 + 1;
                      puVar2 = (uint *)((int)puVar3 + 1);
                      *(byte *)puVar3 = *pbVar29;
                      puVar3 = puVar2;
                    } while (puVar20 != puVar2);
                  }
                  else {
                    puVar13 = (uint *)((uint)puVar28 & 0xfffffffc);
                    puVar20 = puVar2;
                    puVar16 = puVar3;
                    do {
                      puVar19 = puVar16;
                      *puVar19 = *puVar20;
                      puVar20 = puVar20 + 1;
                      puVar16 = puVar19 + 1;
                    } while (puVar19 + 1 != (uint *)((int)puVar3 + (int)puVar13));
                    pbVar29 = (byte *)((int)puVar2 + (int)puVar13);
                    if ((puVar13 != puVar28) &&
                       (*(byte *)(puVar3 + ((uint)puVar28 >> 2)) = (byte)puVar2[(uint)puVar28 >> 2],
                       puVar24 != (uint *)(pbVar29 + 1))) {
                      *(byte *)((int)puVar19 + 5) = pbVar29[1];
                      puVar2 = (uint *)(pbVar29 + 2);
                      if (puVar24 != puVar2) {
                        pbVar29 = (byte *)(uint)pbVar29[2];
                      }
                      if (puVar24 != puVar2) {
                        *(byte *)((int)puVar19 + 6) = (byte)pbVar29;
                      }
                    }
                    puVar20 = (uint *)((int)puVar3 + (int)puVar28);
                  }
                }
                *(byte *)puVar20 = 0;
                puVar3 = puVar28;
                if (-1 < (int)(_auStack_27c << 0x1f)) {
                  _auStack_27c = CONCAT31(stack0xfffffd85,(char)puVar28 * '\x02');
                  puVar3 = puStack_278;
                }
              }
              else {
                if ((uint *)0xffffffef < puVar28) goto LAB_0c3ca374;
                if (puVar28 < (uint *)0xb) {
                  auStack_234[0] = (char)puVar28 * '\x02';
                  puVar3 = (uint *)(auStack_234 + 1);
                }
                else {
                  puVar3 = (uint *)FUN_0c9c1e5c((uint)(puVar28 + 4) & 0xfffffff0);
                  auStack_234 = (undefined1  [4])((uint)(puVar28 + 4) & 0xfffffff0 | 1);
                  puStack_230 = puVar28;
                  puStack_22c = puVar3;
                }
                puVar20 = puVar3;
                if (puVar2 != puVar24) {
                  if (((byte *)((int)puVar28 + -1) < (byte *)0x6) ||
                     ((uint)((int)puVar3 - (int)((int)puVar2 + 1)) < 3)) {
                    pbVar29 = (byte *)((int)puVar2 + -1);
                    puVar20 = (uint *)((int)puVar3 + (int)puVar28);
                    do {
                      pbVar29 = pbVar29 + 1;
                      puVar2 = (uint *)((int)puVar3 + 1);
                      *(byte *)puVar3 = *pbVar29;
                      puVar3 = puVar2;
                    } while (puVar2 != puVar20);
                  }
                  else {
                    puVar20 = (uint *)((uint)puVar28 & 0xfffffffc);
                    puStack_2ec = (uint *)((int)puVar3 + (int)puVar20);
                    puVar16 = puVar3;
                    puVar13 = puVar2;
                    do {
                      puVar19 = puVar16;
                      *puVar19 = *puVar13;
                      puVar16 = puVar19 + 1;
                      puVar13 = puVar13 + 1;
                    } while (puVar19 + 1 != puStack_2ec);
                    pbVar29 = (byte *)((int)puVar2 + (int)puVar20);
                    puStack_2f0 = puVar3;
                    if (puVar20 == puVar28) {
                      puVar20 = (uint *)((int)puVar20 + (int)puVar3);
                    }
                    else {
                      *(byte *)(puVar3 + ((uint)puVar28 >> 2)) = (byte)puVar2[(uint)puVar28 >> 2];
                      if (puVar24 == (uint *)(pbVar29 + 1)) {
                        puVar20 = (uint *)((int)puVar3 + (int)puVar28);
                      }
                      else {
                        *(byte *)((int)puVar19 + 5) = pbVar29[1];
                        puVar20 = (uint *)((int)puVar3 + (int)puVar28);
                        if (puVar24 != (uint *)(pbVar29 + 2)) {
                          puVar3 = (uint *)(uint)pbVar29[2];
                        }
                        if (puVar24 != (uint *)(pbVar29 + 2)) {
                          *(byte *)((int)puVar19 + 6) = (byte)puVar3;
                        }
                      }
                    }
                  }
                }
                *(byte *)puVar20 = 0;
                puVar2 = puStack_22c;
                puVar3 = puStack_230;
                if (-1 < (int)auStack_234 << 0x1f) {
                  puVar2 = (uint *)(auStack_234 + 1);
                  puVar3 = (uint *)((uint)auStack_234 >> 1 & 0x7f);
                }
                FUN_0c9c25bc(auStack_27c,puVar2,puVar3);
                puVar3 = puStack_278;
                if ((int)auStack_234 << 0x1f < 0) {
                  FUN_0c9c1eac(puStack_22c,(uint)auStack_234 & 0xfffffffe);
                  puVar3 = puStack_278;
                }
              }
            }
          }
          puStack_278 = puVar3;
          puVar2 = puStack_280;
          puVar3 = puStack_284;
          if ((int)(_auStack_288 << 0x1f) < 0) {
            if (puStack_284 < (uint *)0xb) {
              auStack_294[0] = (char)((int)puStack_284 << 1);
              puVar24 = (uint *)(auStack_294 + 1);
            }
            else {
              if ((uint *)0xffffffef < puStack_284) goto LAB_0c3ca374;
              puVar28 = puStack_284 + 4;
              puVar24 = (uint *)FUN_0c9c1e5c((uint)puVar28 & 0xfffffff0);
              auStack_294 = (undefined1  [4])((uint)puVar28 & 0xfffffff0 | 1);
              puStack_290 = puVar3;
              puStack_28c = puVar24;
            }
            puStack_2f0 = (uint *)auStack_294;
            func_0x0c595c58(puVar24,puVar2,(byte *)((int)puVar3 + 1));
          }
          else {
            puStack_2f0 = (uint *)auStack_294;
            auStack_294 = (undefined1  [4])_auStack_288;
            puStack_290 = puStack_284;
            puStack_28c = puStack_280;
          }
          FUN_0c9c7e38(auStack_234,auStack_27c);
          if (puStack_230 == (uint *)0x0) {
            FUN_0c9c803c(auStack_234,puStack_2f0);
            if (puStack_230 != (uint *)0x0) {
              FUN_0c9c2adc(puStack_2f0,0x2f);
            }
            puVar2 = puStack_274;
            if (-1 < (int)(_auStack_27c << 0x1f)) {
              puVar2 = (uint *)(auStack_27c + 1);
            }
            FUN_0c9c25bc(puStack_2f0,puVar2);
          }
          else {
            FUN_0c9c2ef4(puStack_2f0,auStack_27c);
          }
          if ((int)(_auStack_27c << 0x1f) < 0) {
            FUN_0c9c1eac(puStack_274,_auStack_27c & 0xfffffffe);
          }
          if ((int)(_auStack_288 << 0x1f) < 0) {
            FUN_0c9c1eac(puStack_280,_auStack_288 & 0xfffffffe);
          }
          _auStack_264 = 0;
          puStack_260 = (uint *)0x0;
          bVar1 = (byte)*puStack_2e8;
          puStack_25c = (uint *)0x0;
          bVar31 = (bVar1 & 1) == 0;
          if (bVar31) {
            bVar1 = bVar1 >> 1;
          }
          puVar2 = (uint *)(uint)bVar1;
          if (bVar31) {
            puVar24 = (uint *)(auStack_2c4 + 1);
          }
          else {
            puVar2 = (uint *)puStack_2e8[1];
            puVar24 = (uint *)puStack_2e8[2];
          }
          puVar28 = puStack_260;
          puVar3 = (uint *)auStack_234;
          if (puVar2 != (uint *)0x0) {
            puVar28 = (uint *)(auStack_264 + 1);
            puStack_2ec = (uint *)((int)puVar24 + (int)puVar2);
            if ((puVar24 < puVar28) || (auStack_264 + 2 <= puVar24)) {
              if (puVar2 < (uint *)0xb) {
                if (puVar24 != puStack_2ec) {
                  puVar20 = puVar28;
                  if ((byte *)0x5 < (byte *)((int)puVar2 + -1)) goto LAB_0c3c9d46;
LAB_0c3c9b4c:
                  puStack_260 = (uint *)0x0;
                  pbVar29 = (byte *)((int)puVar24 + -1);
                  puVar28 = (uint *)((int)puVar20 + (int)puVar2);
                  do {
                    pbVar29 = pbVar29 + 1;
                    puVar24 = (uint *)((int)puVar20 + 1);
                    *(byte *)puVar20 = *pbVar29;
                    puVar20 = puVar24;
                  } while (puVar28 != puVar24);
                }
              }
              else {
                FUN_0c9c2924(auStack_264,10,(byte *)((int)puVar2 + -10),0,0,0,0);
                puStack_260 = (uint *)0x0;
                if ((int)(_auStack_264 << 0x1f) < 0) {
                  puVar28 = puStack_25c;
                }
                if (puVar24 != puStack_2ec) {
LAB_0c3c9d46:
                  puStack_260 = (uint *)0x0;
                  puVar20 = puVar28;
                  if ((uint)((int)puVar28 - (int)((int)puVar24 + 1)) < 3) goto LAB_0c3c9b4c;
                  puVar13 = (uint *)((uint)puVar2 & 0xfffffffc);
                  puVar20 = puVar24;
                  puVar16 = puVar28;
                  do {
                    puVar19 = puVar16;
                    *puVar19 = *puVar20;
                    puVar20 = puVar20 + 1;
                    puVar16 = puVar19 + 1;
                  } while (puVar19 + 1 != (uint *)((int)puVar28 + (int)puVar13));
                  pbVar29 = (byte *)((int)puVar24 + (int)puVar13);
                  if ((puVar2 != puVar13) &&
                     (*(byte *)(puVar28 + ((uint)puVar2 >> 2)) = (byte)puVar24[(uint)puVar2 >> 2],
                     puStack_2ec != (uint *)(pbVar29 + 1))) {
                    *(byte *)((int)puVar19 + 5) = pbVar29[1];
                    puVar24 = (uint *)(pbVar29 + 2);
                    if (puStack_2ec != puVar24) {
                      pbVar29 = (byte *)(uint)pbVar29[2];
                    }
                    if (puStack_2ec != puVar24) {
                      *(byte *)((int)puVar19 + 6) = (byte)pbVar29;
                    }
                  }
                  puVar28 = (uint *)((int)puVar28 + (int)puVar2);
                }
              }
              *(byte *)puVar28 = 0;
              puVar28 = puVar2;
              if (-1 < (int)(_auStack_264 << 0x1f)) {
                _auStack_264 = CONCAT31(stack0xfffffd9d,(char)((int)puVar2 << 1));
                puVar28 = puStack_260;
              }
            }
            else {
              if ((uint *)0xffffffef < puVar2) goto LAB_0c3ca374;
              if (puVar2 < (uint *)0xb) {
                auStack_234[0] = (char)((int)puVar2 << 1);
                if (puVar24 == puStack_2ec) {
                  puVar20 = (uint *)(auStack_234 + 1);
                }
                else {
                  puVar28 = (uint *)(auStack_234 + 1);
                  if ((byte *)0x5 < (byte *)((int)puVar2 + -1)) goto LAB_0c3ca1da;
LAB_0c3c993e:
                  pbVar29 = (byte *)((int)puVar24 + -1);
                  puVar20 = (uint *)((int)puVar2 + (int)puVar28);
                  do {
                    pbVar29 = pbVar29 + 1;
                    puVar2 = (uint *)((int)puVar28 + 1);
                    *(byte *)puVar28 = *pbVar29;
                    puVar28 = puVar2;
                  } while (puVar20 != puVar2);
                }
              }
              else {
                puVar28 = (uint *)FUN_0c9c1e5c((uint)(puVar2 + 4) & 0xfffffff0);
                auStack_234 = (undefined1  [4])((uint)(puVar2 + 4) & 0xfffffff0 | 1);
                puStack_230 = puVar2;
                puStack_22c = puVar28;
                puVar20 = puVar28;
                if (puVar24 != puStack_2ec) {
LAB_0c3ca1da:
                  if ((uint)((int)puVar28 - (int)((int)puVar24 + 1)) < 3) goto LAB_0c3c993e;
                  puVar13 = (uint *)((uint)puVar2 & 0xfffffffc);
                  puVar20 = puVar24;
                  puVar16 = puVar28;
                  do {
                    puVar19 = puVar16;
                    *puVar19 = *puVar20;
                    puVar20 = puVar20 + 1;
                    puVar16 = puVar19 + 1;
                  } while (puVar19 + 1 != (uint *)((int)puVar28 + (int)puVar13));
                  pbVar29 = (byte *)((int)puVar24 + (int)puVar13);
                  if ((puVar2 == puVar13) ||
                     (*(byte *)(puVar28 + ((uint)puVar2 >> 2)) = (byte)puVar24[(uint)puVar2 >> 2],
                     puStack_2ec == (uint *)(pbVar29 + 1))) {
                    puVar20 = (uint *)((int)puVar2 + (int)puVar28);
                  }
                  else {
                    puVar20 = (uint *)((int)puVar2 + (int)puVar28);
                    *(byte *)((int)puVar19 + 5) = pbVar29[1];
                    if (puStack_2ec != (uint *)(pbVar29 + 2)) {
                      *(byte *)((int)puVar19 + 6) = pbVar29[2];
                    }
                  }
                }
              }
              *(byte *)puVar20 = 0;
              puVar2 = puStack_22c;
              puVar24 = puStack_230;
              if (-1 < (int)auStack_234 << 0x1f) {
                puVar2 = (uint *)(auStack_234 + 1);
                puVar24 = (uint *)((uint)auStack_234 >> 1 & 0x7f);
              }
              FUN_0c9c25bc(auStack_264,puVar2,puVar24);
              puVar28 = puStack_260;
              if ((int)auStack_234 << 0x1f < 0) {
                FUN_0c9c1eac(puStack_22c,(uint)auStack_234 & 0xfffffffe);
                puVar28 = puStack_260;
              }
            }
          }
          puStack_260 = puVar28;
          FUN_0c9c81fc(&uStack_270,auStack_264);
          if ((int)(_auStack_264 << 0x1f) < 0) {
            FUN_0c9c1eac(puStack_25c,_auStack_264 & 0xfffffffe);
          }
          FUN_0c9c81fc(&uStack_258,puStack_2f0);
          puVar24 = puStack_268;
          puVar2 = puStack_26c;
          if ((int)(uStack_270 << 0x1f) < 0) {
            if (puStack_26c < (uint *)0xb) {
              auStack_24c[0] = (char)((int)puStack_26c << 1);
              puVar28 = (uint *)(auStack_24c + 1);
            }
            else {
              if ((uint *)0xffffffef < puStack_26c) goto LAB_0c3ca374;
              puVar20 = puStack_26c + 4;
              puVar28 = (uint *)FUN_0c9c1e5c((uint)puVar20 & 0xfffffff0);
              auStack_24c = (undefined1  [4])((uint)puVar20 & 0xfffffff0 | 1);
              puStack_248 = puVar2;
              puStack_244 = puVar28;
            }
            puStack_2f4 = (uint *)auStack_24c;
            func_0x0c595c58(puVar28,puVar24,(byte *)((int)puVar2 + 1));
          }
          else {
            puStack_2f4 = (uint *)auStack_24c;
            auStack_24c = (undefined1  [4])uStack_270;
            puStack_248 = puStack_26c;
            puStack_244 = puStack_268;
          }
          pbVar29 = pbStack_250;
          if ((int)(uStack_258 << 0x1f) < 0) {
            if (puStack_254 < (uint *)0xb) {
              uStack_240 = CONCAT31(uStack_240._1_3_,(char)((int)puStack_254 << 1));
              pbVar8 = (byte *)((int)&uStack_240 + 1);
            }
            else {
              puVar2 = puStack_254;
              if ((uint *)0xffffffef < puStack_254) goto LAB_0c3ca374;
              pbVar8 = (byte *)FUN_0c9c1e5c((uint)(puStack_254 + 4) & 0xfffffff0);
              uStack_240 = (uint)(puStack_254 + 4) & 0xfffffff0 | 1;
              puStack_23c = puStack_254;
              pbStack_238 = pbVar8;
            }
            func_0x0c595c58(pbVar8,pbVar29,(byte *)((int)puStack_254 + 1));
          }
          else {
            uStack_240 = uStack_258;
            puStack_23c = puStack_254;
            pbStack_238 = pbStack_250;
          }
          puVar2 = puStack_268;
          uVar4 = uStack_270;
          bVar1 = (byte)*puStack_2f4;
          uStack_2f8 = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            puVar24 = (uint *)(uint)(bVar1 >> 1);
            puVar28 = (uint *)(auStack_24c + 1);
          }
          else {
            puVar24 = (uint *)puStack_2f4[1];
            puVar28 = (uint *)puStack_2f4[2];
          }
          uStack_2fc = uStack_240 & 1;
          pbVar29 = pbStack_238;
          puVar20 = puStack_23c;
          if ((uStack_240 & 1) == 0) {
            pbVar29 = (byte *)((int)&uStack_240 + 1);
            puVar20 = (uint *)(uStack_240 >> 1 & 0x7f);
          }
          puVar16 = puVar24;
          if (puVar20 < puVar24) {
            puVar16 = puVar20;
          }
          puVar16 = (uint *)((int)puVar28 + (int)puVar16);
          puVar13 = puVar16;
          if (pbVar29 + (int)puVar20 != pbVar29) {
            if (puVar28 != puVar16) {
              puVar13 = puVar28;
              puStack_300 = puVar28;
              puStack_2ec = puVar16;
              do {
                puVar12 = (uint *)((int)puVar13 + 1);
                pbVar8 = pbVar29;
                puVar19 = puVar13;
                puVar25 = puStack_2ec;
                if ((byte)*puVar13 == *pbVar29) {
                  do {
                    puStack_300 = puVar13;
                    puVar25 = puVar13;
                    if (pbVar8 == pbVar29 + (int)puVar20 + -1) break;
                    if (puVar19 == (uint *)((int)puVar16 + -1)) goto LAB_0c3c9758;
                    puVar19 = (uint *)((int)puVar19 + 1);
                    pbVar8 = pbVar8 + 1;
                    puVar25 = puStack_2ec;
                  } while (*(byte *)puVar19 == *pbVar8);
                }
                puStack_2ec = puVar25;
                puVar13 = puVar12;
              } while (puVar12 != puVar16);
LAB_0c3c9758:
              iStack_314 = param_4;
              puStack_310 = param_1;
              puStack_30c = puVar20;
              puStack_308 = puVar24;
              puStack_304 = puVar28;
              puVar13 = puStack_2ec;
              if (puVar16 != puStack_2ec) goto LAB_0c3c976c;
            }
LAB_0c3c980e:
            if ((int)((uint)(byte)*puStack_2e8 << 0x1f) < 0) {
              puVar18 = (undefined1 *)puStack_2e8[2];
            }
            else {
              puVar18 = auStack_2c4 + 1;
            }
            FUN_0c3c7530(3,0x2cc12c4c,0x2cc12adc,0x141,puVar18,puVar28,pbVar29);
            puVar5 = (undefined4 *)FUN_0c9c1e5c(0x10);
            if (puVar5 == (undefined4 *)0x0) {
              param_6 = uRam0000000c;
              param_4 = iRam00000004;
            }
            else {
              *puVar5 = puStack_2e4;
              puVar5[2] = param_5;
            }
            if (0 < param_4) {
              FUN_0c3a0bd0(param_6,param_4,0x2cc1298c,0xca);
            }
            iVar22 = puVar5[2];
            if (0 < iVar22) {
              FUN_0c3a0bd0(param_6,iVar22);
            }
            FUN_0c3a0c34(param_6,*puVar5);
            FUN_0c3a0c34(param_6,param_4);
            FUN_0c3a0c34(param_6,iVar22);
            FUN_0c9c1eac(puVar5,0x10);
            if ((int)(uStack_240 << 0x1f) < 0) {
              FUN_0c9c1eac(pbStack_238,uStack_240 & 0xfffffffe);
            }
            if ((int)((uint)(byte)*puStack_2f4 << 0x1f) < 0) {
              FUN_0c9c1eac(puStack_2f4[2],*puStack_2f4 & 0xfffffffe);
            }
            if ((int)(uStack_258 << 0x1f) < 0) {
              FUN_0c9c1eac(pbStack_250,uStack_258 & 0xfffffffe);
            }
            if ((int)(uStack_270 << 0x1f) < 0) {
              FUN_0c9c1eac(puStack_268,uStack_270 & 0xfffffffe);
            }
            if ((int)((uint)(byte)*puStack_2f0 << 0x1f) < 0) {
              FUN_0c9c1eac(puStack_2f0[2],*puStack_2f0 & 0xfffffffe);
            }
            if ((int)((uint)(byte)*puStack_2e8 << 0x1f) < 0) {
              FUN_0c9c1eac(puStack_2e8[2],*puStack_2e8 & 0xfffffffe);
            }
            goto LAB_0c3c91b6;
          }
LAB_0c3c976c:
          puStack_2ec = puVar13;
          if ((puVar28 != puStack_2ec) ||
             ((puVar24 != puVar20 && (*(byte *)((int)puVar28 + (int)puVar20) != 0x2f))))
          goto LAB_0c3c980e;
          puStack_2ec = &uStack_2dc;
          uStack_2dc = uStack_270;
          puStack_2d8 = puStack_26c;
          puStack_2d4 = puStack_268;
          uStack_270 = uStack_270 & 0xffff0000;
          if ((int)(uVar4 << 0x1f) < 0) {
            if (puStack_26c < (uint *)0xb) {
              auStack_234[0] = (char)((int)puStack_26c << 1);
              puVar3 = (uint *)(auStack_234 + 1);
            }
            else {
              if ((uint *)0xffffffef < puStack_26c) goto LAB_0c3ca374;
              uStack_2f8 = (uint)(puStack_26c + 4) & 0xfffffff0;
              puVar3 = (uint *)FUN_0c9c1e5c(uStack_2f8);
              auStack_234 = (undefined1  [4])(uStack_2f8 | 1);
              puStack_230 = puStack_26c;
              puStack_22c = puVar3;
            }
            func_0x0c595c58(puVar3,puVar2,(byte *)((int)puStack_26c + 1));
          }
          else {
            auStack_234 = (undefined1  [4])uVar4;
            puStack_230 = puStack_26c;
            puStack_22c = puStack_268;
          }
          puVar2 = puStack_22c;
          if (-1 < (int)auStack_234 << 0x1f) {
            puVar2 = (uint *)(auStack_234 + 1);
          }
          FUN_0c3c750c(1,0x2cc12c18,0x2cc12adc,0x13f,puVar2);
          if ((int)auStack_234 << 0x1f < 0) {
            FUN_0c9c1eac(puStack_22c,(uint)auStack_234 & 0xfffffffe);
          }
          if ((int)(uStack_240 << 0x1f) < 0) {
            FUN_0c9c1eac(pbStack_238,uStack_240 & 0xfffffffe);
          }
          if ((int)((uint)(byte)*puStack_2f4 << 0x1f) < 0) {
            FUN_0c9c1eac(puStack_2f4[2],*puStack_2f4 & 0xfffffffe);
          }
          if ((int)(uStack_258 << 0x1f) < 0) {
            FUN_0c9c1eac(pbStack_250,uStack_258 & 0xfffffffe);
          }
          if ((int)(uStack_270 << 0x1f) < 0) {
            FUN_0c9c1eac(puStack_268,uStack_270 & 0xfffffffe);
          }
          if ((int)((uint)(byte)*puStack_2f0 << 0x1f) < 0) {
            FUN_0c9c1eac(puStack_2f0[2],*puStack_2f0 & 0xfffffffe);
          }
        }
        puVar3 = (uint *)param_1[7];
        param_1[7] = (uint)((int)puVar3 + 1);
        puVar2 = param_1 + 5;
        puVar20 = (uint *)*puVar2;
        puVar24 = puVar2;
        puVar28 = puVar20;
        if (puVar20 != (uint *)0x0) {
          while( true ) {
            do {
              if ((uint *)puVar28[4] < puVar3) {
                puVar16 = (uint *)puVar28[1];
              }
              else {
                puVar16 = (uint *)*puVar28;
                puVar24 = puVar28;
              }
              puVar28 = puVar16;
            } while (puVar16 != (uint *)0x0);
            if ((puVar2 == puVar24) || (puVar3 < (uint *)puVar24[4])) break;
            puVar3 = (uint *)((int)puVar3 + 1);
            puVar24 = puVar2;
            puVar28 = puVar20;
          }
        }
        puVar5 = (undefined4 *)FUN_0c9c1e5c(0x10);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = puStack_2e4;
          puVar5[1] = param_4;
          puVar5[3] = param_6;
          puVar5[2] = param_5;
        }
        puVar28 = (uint *)param_1[5];
        puVar24 = puVar2;
        if (puVar28 != (uint *)0x0) {
          bVar31 = puVar3 <= (uint *)puVar28[4];
          if (!bVar31 || (uint *)puVar28[4] == puVar3) goto LAB_0c3c8ef0;
          while (puVar24 = puVar28, puVar20 = (uint *)*puVar28, puVar2 = puVar28,
                (uint *)*puVar28 != (uint *)0x0) {
            while (puVar28 = puVar20, bVar31 = puVar3 <= (uint *)puVar28[4],
                  (uint *)puVar28[4] <= puVar3) {
LAB_0c3c8ef0:
              puVar24 = puVar28;
              if (bVar31) {
                if (*puVar2 == 0) goto LAB_0c3c8efe;
                goto LAB_0c3c8ff2;
              }
              puVar2 = puVar28 + 1;
              puVar20 = (uint *)puVar28[1];
              if ((uint *)puVar28[1] == (uint *)0x0) goto LAB_0c3c8efe;
            }
          }
        }
LAB_0c3c8efe:
        puStack_2e4 = puVar24;
        piVar6 = (int *)FUN_0c9c1e5c(0x18);
        if (piVar6 != (int *)0xfffffff0) {
          piVar6[4] = (int)puVar3;
          piVar6[5] = (int)puVar5;
          puVar5 = (undefined4 *)0x0;
        }
        piVar6[2] = (int)puStack_2e4;
        *piVar6 = 0;
        piVar6[1] = 0;
        *puVar2 = (uint)piVar6;
        if (*(uint *)param_1[4] != 0) {
          param_1[4] = *(uint *)param_1[4];
          piVar6 = (int *)*puVar2;
        }
        piVar30 = (int *)param_1[5];
        *(bool *)(piVar6 + 3) = piVar30 == piVar6;
        if (piVar30 != piVar6) {
          do {
            piVar10 = (int *)piVar6[2];
            puVar2 = param_1;
            if ((char)piVar10[3] != '\0') break;
            piVar17 = (int *)piVar10[2];
            piVar21 = (int *)*piVar17;
            if (piVar10 == piVar21) {
              piVar21 = (int *)piVar17[1];
              if ((piVar21 == (int *)0x0) || ((char)piVar21[3] != '\0')) {
                if ((int *)*piVar10 != piVar6) {
                  piVar6 = (int *)piVar10[1];
                  iVar22 = *piVar6;
                  piVar10[1] = iVar22;
                  if (iVar22 != 0) {
                    *(int **)(iVar22 + 8) = piVar10;
                    piVar17 = (int *)piVar10[2];
                  }
                  piVar6[2] = (int)piVar17;
                  piVar30 = (int *)*piVar17;
                  if (piVar10 == piVar30) {
                    *piVar17 = (int)piVar6;
                  }
                  if (piVar10 != piVar30) {
                    piVar17[1] = (int)piVar6;
                  }
                  *piVar6 = (int)piVar10;
                  piVar10[2] = (int)piVar6;
                  piVar17 = (int *)piVar6[2];
                  piVar10 = piVar6;
                }
                *(undefined1 *)(piVar10 + 3) = 1;
                iVar22 = *piVar17;
                *(undefined1 *)(piVar17 + 3) = 0;
                iVar23 = *(int *)(iVar22 + 4);
                *piVar17 = iVar23;
                if (iVar23 != 0) {
                  *(int **)(iVar23 + 8) = piVar17;
                }
                piVar6 = (int *)piVar17[2];
                *(int **)(iVar22 + 8) = piVar6;
                piVar30 = (int *)*piVar6;
                if (piVar30 == piVar17) {
                  *piVar6 = iVar22;
                }
                if (piVar30 != piVar17) {
                  piVar6[1] = iVar22;
                }
                *(int **)(iVar22 + 4) = piVar17;
                piVar17[2] = iVar22;
                break;
              }
            }
            else if ((piVar21 == (int *)0x0) || ((char)piVar21[3] != '\0')) {
              if ((int *)*piVar10 == piVar6) {
                iVar22 = piVar6[1];
                *piVar10 = iVar22;
                if (iVar22 != 0) {
                  *(int **)(iVar22 + 8) = piVar10;
                  piVar17 = (int *)piVar10[2];
                }
                piVar6[2] = (int)piVar17;
                piVar30 = (int *)*piVar17;
                if (piVar10 == piVar30) {
                  *piVar17 = (int)piVar6;
                }
                if (piVar10 != piVar30) {
                  piVar17[1] = (int)piVar6;
                }
                piVar6[1] = (int)piVar10;
                piVar10[2] = (int)piVar6;
                piVar17 = (int *)piVar6[2];
                piVar10 = piVar6;
              }
              *(undefined1 *)(piVar10 + 3) = 1;
              piVar6 = (int *)piVar17[1];
              *(undefined1 *)(piVar17 + 3) = 0;
              iVar22 = *piVar6;
              piVar17[1] = iVar22;
              if (iVar22 != 0) {
                *(int **)(iVar22 + 8) = piVar17;
              }
              puVar7 = (undefined4 *)piVar17[2];
              piVar6[2] = (int)puVar7;
              piVar30 = (int *)*puVar7;
              if (piVar30 == piVar17) {
                *puVar7 = piVar6;
              }
              if (piVar30 != piVar17) {
                puVar7[1] = piVar6;
              }
              *piVar6 = (int)piVar17;
              piVar17[2] = (int)piVar6;
              break;
            }
            *(undefined1 *)(piVar10 + 3) = 1;
            *(bool *)(piVar17 + 3) = piVar30 == piVar17;
            *(undefined1 *)(piVar21 + 3) = 1;
            piVar6 = piVar17;
          } while (piVar30 != piVar17);
        }
        param_1[6] = param_1[6] + 1;
LAB_0c3c8ff2:
        if (puVar5 != (undefined4 *)0x0) {
          FUN_0c3a0c34(puVar5[3],*puVar5);
          FUN_0c3a0c34(puVar5[3],puVar5[1]);
          FUN_0c3a0c34(puVar5[3],puVar5[2]);
          FUN_0c9c1eac(puVar5,0x10);
        }
        puVar5 = (undefined4 *)FUN_0c9c1e5c(0x2c);
        if (puVar5 != (undefined4 *)0x0) {
          func_0x0c596e18(puVar5,0,0x2c);
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[5] = 0;
          puVar5[6] = 0;
          puVar5[7] = 0;
          puVar5[8] = 0;
          puVar5[9] = 0;
          puVar5[10] = 0;
        }
        uVar33 = *(undefined4 *)param_1[3];
        puVar24 = (uint *)((undefined4 *)param_1[3])[1];
        if (puVar24 == (uint *)0x0) {
          puVar24 = (uint *)puVar5[1];
          *puVar5 = uVar33;
          puVar5[1] = 0;
          if ((puVar24 != (uint *)0x0) && (uVar4 = puVar24[1], puVar24[1] = uVar4 - 1, uVar4 == 0))
          {
            puStack_2e4 = puVar24;
            (**(code **)(*puVar24 + 8))();
            FUN_0c9c1c5c(puStack_2e4);
          }
        }
        else {
          puVar28 = puVar24 + 1;
          do {
            ExclusiveAccess(puVar28);
            bVar31 = (bool)hasExclusiveAccess(puVar28);
          } while (!bVar31);
          *puVar28 = *puVar28 + 1;
          do {
            ExclusiveAccess(puVar28);
            bVar31 = (bool)hasExclusiveAccess(puVar28);
          } while (!bVar31);
          *puVar28 = *puVar28 + 1;
          puVar20 = (uint *)puVar5[1];
          *puVar5 = uVar33;
          puVar5[1] = puVar24;
          if ((puVar20 != (uint *)0x0) && (uVar4 = puVar20[1], puVar20[1] = uVar4 - 1, uVar4 == 0))
          {
            puStack_2f0 = puVar24;
            puStack_2e4 = puVar20;
            (**(code **)(*puVar20 + 8))();
            FUN_0c9c1c5c(puStack_2e4);
            puVar24 = puStack_2f0;
          }
          uVar4 = *puVar28;
          *puVar28 = uVar4 - 1;
          if (uVar4 == 0) {
            puStack_2e4 = puVar24;
            (**(code **)(*puVar24 + 8))(puVar24);
            FUN_0c9c1c5c(puStack_2e4);
          }
        }
        uVar33 = FUN_0c53307c(param_1[0xb]);
        uVar4 = param_1[0xb];
        puVar5[4] = puVar3;
        puVar5[3] = uVar4;
        puVar5[2] = uVar33;
        uVar4 = *puStack_2ec;
        if ((uVar4 & 1) == 0) {
          auStack_234 = (undefined1  [4])*puStack_2ec;
          puStack_230 = (uint *)puStack_2ec[1];
          puStack_22c = (uint *)puStack_2ec[2];
          goto LAB_0c3c90da;
        }
        puVar28 = (uint *)puStack_2ec[1];
        puVar24 = (uint *)puStack_2ec[2];
        if (puVar28 < (uint *)0xb) {
          auStack_234[0] = (char)((int)puVar28 << 1);
          puVar2 = (uint *)(auStack_234 + 1);
        }
        else {
          puStack_2e4 = puVar24;
          if ((uint *)0xffffffef < puVar28) goto LAB_0c3ca374;
          puVar2 = (uint *)FUN_0c9c1e5c((uint)(puVar28 + 4) & 0xfffffff0);
          auStack_234 = (undefined1  [4])((uint)(puVar28 + 4) & 0xfffffff0 | 1);
          puVar24 = puStack_2e4;
          puStack_230 = puVar28;
          puStack_22c = puVar2;
        }
        func_0x0c595c58(puVar2,puVar24,(byte *)((int)puVar28 + 1));
LAB_0c3c90da:
        if ((int)((uint)*(byte *)(puVar5 + 5) << 0x1f) < 0) {
          FUN_0c9c1eac(puVar5[7],puVar5[5] & 0xfffffffe);
        }
        puVar5[5] = auStack_234;
        puVar5[6] = puStack_230;
        puVar5[7] = puStack_22c;
        FUN_0c9c2ef4(puVar5 + 8,param_1 + 8);
        FUN_0c533098(param_1[0xb],&UNK_0c3ca9d1,0,puVar5);
        if ((int)((uint)(byte)*puStack_2e8 << 0x1f) < 0) {
          FUN_0c9c1eac(puStack_2e8[2],*puStack_2e8 & 0xfffffffe);
        }
        if ((int)(uStack_2d0 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_2c8,uStack_2d0 & 0xfffffffe);
        }
        if ((uVar4 & 1) == 0) {
          return;
        }
        FUN_0c9c1eac(puStack_2ec[2],*puStack_2ec & 0xfffffffe);
        return;
      }
      uVar4 = uStack_2c8;
      if (-1 < (int)(uStack_2d0 << 0x1f)) {
        uVar4 = (int)&uStack_2d0 + 1;
      }
      uVar33 = 0x109;
      uVar11 = 0x2cc12b40;
    }
    FUN_0c3c7530(3,uVar11,0x2cc12adc,uVar33,uVar4);
    puVar5 = (undefined4 *)FUN_0c9c1e5c(0x10);
    if (puVar5 == (undefined4 *)0x0) {
      param_6 = uRam0000000c;
      param_4 = iRam00000004;
    }
    else {
      *puVar5 = puStack_2e4;
      puVar5[2] = param_5;
    }
    if (0 < param_4) {
      FUN_0c3a0bd0(param_6,param_4,0x2cc1298c,0xca);
    }
    iVar22 = puVar5[2];
    if (0 < iVar22) {
      FUN_0c3a0bd0(param_6,iVar22);
    }
    FUN_0c3a0c34(param_6,*puVar5);
    FUN_0c3a0c34(param_6,param_4);
    FUN_0c3a0c34(param_6,iVar22);
    FUN_0c9c1eac(puVar5,0x10);
LAB_0c3c91b6:
    if (-1 < (int)(uStack_2d0 << 0x1f)) {
      return;
    }
    FUN_0c9c1eac(uStack_2c8,uStack_2d0 & 0xfffffffe);
    return;
  }
  puVar3 = (uint *)param_2[1];
  puVar2 = (uint *)param_2[2];
  if (puVar3 < (uint *)0xb) {
    uStack_2d0 = CONCAT31(uStack_2d0._1_3_,(char)((int)puVar3 << 1));
    uVar4 = (int)&uStack_2d0 + 1;
LAB_0c3c91f2:
    func_0x0c595c58(uVar4,puVar2);
    goto LAB_0c3c8d0e;
  }
  if (puVar3 < (uint *)0xfffffff0) {
    uVar4 = FUN_0c9c1e5c((uint)(puVar3 + 4) & 0xfffffff0);
    uStack_2d0 = (uint)(puVar3 + 4) & 0xfffffff0 | 1;
    puStack_2cc = puVar3;
    uStack_2c8 = uVar4;
    goto LAB_0c3c91f2;
  }
LAB_0c3ca374:
  uVar32 = FUN_0ca47fd4();
  uVar4 = (uint)((ulonglong)uVar32 >> 0x20);
  iVar22 = (int)uVar32;
  piVar6 = (int *)(iVar22 + 0x14);
  piVar10 = (int *)*piVar6;
  piVar30 = piVar6;
  piVar17 = piVar10;
  if (piVar10 != (int *)0x0) {
    do {
      if ((uint)piVar17[4] < uVar4) {
        piVar21 = (int *)piVar17[1];
      }
      else {
        piVar21 = (int *)*piVar17;
        piVar30 = piVar17;
      }
      piVar17 = piVar21;
    } while (piVar21 != (int *)0x0);
    if ((piVar6 != piVar30) && ((uint)piVar30[4] <= uVar4)) {
      piVar6 = piVar30;
    }
  }
  if (0 < *(int *)(piVar6[5] + 8)) {
    FUN_0c3a0bd0(*(undefined4 *)(piVar6[5] + 0xc));
    piVar10 = *(int **)(iVar22 + 0x14);
  }
  piVar30 = piVar6;
  piVar17 = (int *)piVar6[1];
  if ((int *)piVar6[1] == (int *)0x0) {
    do {
      piVar21 = (int *)piVar30[2];
      bVar31 = piVar30 != (int *)*piVar21;
      piVar30 = piVar21;
    } while (bVar31);
  }
  else {
    do {
      piVar21 = piVar17;
      piVar17 = (int *)*piVar21;
    } while ((int *)*piVar21 != (int *)0x0);
  }
  if (*(int **)(iVar22 + 0x10) == piVar6) {
    *(int **)(iVar22 + 0x10) = piVar21;
  }
  *(int *)(iVar22 + 0x18) = *(int *)(iVar22 + 0x18) + -1;
  piVar17 = (int *)*piVar6;
  piVar30 = piVar6;
  if (piVar17 == (int *)0x0) {
LAB_0c3ca3f2:
    piVar17 = (int *)piVar30[1];
    if (piVar17 != (int *)0x0) goto LAB_0c3ca3f6;
  }
  else {
    piVar21 = (int *)piVar6[1];
    if ((int *)piVar6[1] != (int *)0x0) {
      do {
        piVar17 = (int *)*piVar21;
        piVar30 = piVar21;
        piVar21 = piVar17;
      } while (piVar17 != (int *)0x0);
      goto LAB_0c3ca3f2;
    }
LAB_0c3ca3f6:
    piVar17[2] = piVar30[2];
  }
  piVar21 = (int *)piVar30[2];
  if (piVar30 == (int *)*piVar21) {
    *piVar21 = (int)piVar17;
    if (piVar30 == piVar10) {
      piVar21 = (int *)0x0;
      piVar10 = piVar17;
    }
    else {
      piVar21 = *(int **)(piVar30[2] + 4);
    }
  }
  else {
    piVar21[1] = (int)piVar17;
    piVar21 = *(int **)piVar30[2];
  }
  iVar22 = piVar30[3];
  if (piVar30 == piVar6) {
LAB_0c3ca436:
    if (((char)iVar22 == '\0') || (piVar10 == (int *)0x0)) goto LAB_0c3ca444;
  }
  else {
    piVar27 = (int *)piVar6[2];
    piVar30[2] = (int)piVar27;
    piVar9 = (int *)*piVar27;
    if (piVar9 == piVar6) {
      *piVar27 = (int)piVar30;
    }
    if (piVar9 != piVar6) {
      piVar27[1] = (int)piVar30;
    }
    iVar23 = *piVar6;
    *piVar30 = iVar23;
    *(int **)(iVar23 + 8) = piVar30;
    iVar23 = piVar6[1];
    piVar30[1] = iVar23;
    if (iVar23 != 0) {
      *(int **)(iVar23 + 8) = piVar30;
    }
    *(char *)(piVar30 + 3) = (char)piVar6[3];
    if (piVar10 != piVar6) goto LAB_0c3ca436;
    piVar10 = piVar30;
    if ((char)iVar22 == '\0') goto LAB_0c3ca444;
  }
  if (piVar17 == (int *)0x0) {
LAB_0c3ca490:
    puVar5 = (undefined4 *)piVar21[2];
    cVar26 = (char)piVar21[3];
    if (piVar21 == (int *)*puVar5) goto LAB_0c3ca502;
    while( true ) {
      if (cVar26 == '\0') {
        *(undefined1 *)(piVar21 + 3) = 1;
        *(undefined1 *)(puVar5 + 3) = 0;
        iVar23 = piVar21[2];
        piVar30 = *(int **)(iVar23 + 4);
        iVar22 = *piVar30;
        *(int *)(iVar23 + 4) = iVar22;
        if (iVar22 != 0) {
          *(int *)(iVar22 + 8) = iVar23;
        }
        piVar17 = *(int **)(iVar23 + 8);
        piVar30[2] = (int)piVar17;
        iVar22 = *piVar17;
        if (iVar23 == iVar22) {
          *piVar17 = (int)piVar30;
        }
        if (iVar23 != iVar22) {
          piVar17[1] = (int)piVar30;
        }
        *piVar30 = iVar23;
        *(int **)(iVar23 + 8) = piVar30;
        if ((int *)*piVar21 == piVar10) {
          piVar10 = piVar21;
        }
        piVar21 = (int *)((int *)*piVar21)[1];
      }
      iVar22 = *piVar21;
      if ((iVar22 != 0) && (*(char *)(iVar22 + 0xc) == '\0')) break;
      iVar23 = piVar21[1];
      if ((iVar23 != 0) && (*(char *)(iVar23 + 0xc) == '\0')) {
LAB_0c3ca586:
        piVar30 = piVar21;
        if (*(char *)(iVar23 + 0xc) != '\0') goto LAB_0c3ca58a;
        goto LAB_0c3ca5b0;
      }
      piVar30 = (int *)piVar21[2];
      *(undefined1 *)(piVar21 + 3) = 0;
      if ((piVar30 == piVar10) || ((char)piVar30[3] == '\0')) {
LAB_0c3ca554:
        *(undefined1 *)(piVar30 + 3) = 1;
        goto LAB_0c3ca444;
      }
      while( true ) {
        piVar21 = *(int **)piVar30[2];
        if (piVar30 != piVar21) goto LAB_0c3ca490;
        piVar21 = (int *)((undefined4 *)piVar30[2])[1];
        puVar5 = (undefined4 *)piVar21[2];
        cVar26 = (char)piVar21[3];
        if (piVar21 != (int *)*puVar5) break;
LAB_0c3ca502:
        if (cVar26 == '\0') {
          *(undefined1 *)(piVar21 + 3) = 1;
          *(undefined1 *)(puVar5 + 3) = 0;
          piVar30 = (int *)piVar21[2];
          iVar23 = *piVar30;
          iVar22 = *(int *)(iVar23 + 4);
          *piVar30 = iVar22;
          if (iVar22 != 0) {
            *(int **)(iVar22 + 8) = piVar30;
          }
          piVar9 = (int *)piVar30[2];
          *(int **)(iVar23 + 8) = piVar9;
          piVar17 = (int *)*piVar9;
          if (piVar30 == piVar17) {
            *piVar9 = iVar23;
          }
          if (piVar30 != piVar17) {
            piVar9[1] = iVar23;
          }
          *(int **)(iVar23 + 4) = piVar30;
          piVar30[2] = iVar23;
          if (piVar10 == (int *)piVar21[1]) {
            piVar10 = piVar21;
          }
          piVar21 = *(int **)piVar21[1];
        }
        iVar22 = *piVar21;
        if ((iVar22 != 0) && (*(char *)(iVar22 + 0xc) == '\0')) {
LAB_0c3ca608:
          *(undefined1 *)(piVar21 + 3) = *(undefined1 *)(piVar21[2] + 0xc);
          *(undefined1 *)(piVar21[2] + 0xc) = 1;
          *(undefined1 *)(*piVar21 + 0xc) = 1;
          piVar10 = (int *)piVar21[2];
          piVar30 = (int *)*piVar10;
          iVar22 = piVar30[1];
          *piVar10 = iVar22;
          if (iVar22 != 0) {
            *(int **)(iVar22 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar30[2] = (int)puVar5;
          piVar17 = (int *)*puVar5;
          if (piVar10 == piVar17) {
            *puVar5 = piVar30;
          }
          if (piVar10 != piVar17) {
            puVar5[1] = piVar30;
          }
          piVar30[1] = (int)piVar10;
          piVar10[2] = (int)piVar30;
          goto LAB_0c3ca444;
        }
        iVar23 = piVar21[1];
        if ((iVar23 != 0) && (*(char *)(iVar23 + 0xc) == '\0')) {
          if ((iVar22 == 0) || (*(char *)(iVar22 + 0xc) != '\0')) {
            *(undefined1 *)(iVar23 + 0xc) = 1;
            piVar30 = (int *)piVar21[1];
            *(undefined1 *)(piVar21 + 3) = 0;
            iVar22 = *piVar30;
            piVar21[1] = iVar22;
            if (iVar22 != 0) {
              *(int **)(iVar22 + 8) = piVar21;
            }
            puVar5 = (undefined4 *)piVar21[2];
            piVar30[2] = (int)puVar5;
            piVar10 = (int *)*puVar5;
            if (piVar21 == piVar10) {
              *puVar5 = piVar30;
            }
            if (piVar21 != piVar10) {
              puVar5[1] = piVar30;
            }
            *piVar30 = (int)piVar21;
            piVar21[2] = (int)piVar30;
            piVar21 = piVar30;
          }
          goto LAB_0c3ca608;
        }
        piVar30 = (int *)piVar21[2];
        *(undefined1 *)(piVar21 + 3) = 0;
        if (((char)piVar30[3] == '\0') || (piVar30 == piVar10)) goto LAB_0c3ca554;
      }
    }
    iVar23 = piVar21[1];
    if (iVar23 != 0) goto LAB_0c3ca586;
LAB_0c3ca58a:
    *(undefined1 *)(iVar22 + 0xc) = 1;
    piVar30 = (int *)*piVar21;
    *(undefined1 *)(piVar21 + 3) = 0;
    iVar22 = piVar30[1];
    *piVar21 = iVar22;
    if (iVar22 != 0) {
      *(int **)(iVar22 + 8) = piVar21;
    }
    puVar5 = (undefined4 *)piVar21[2];
    piVar30[2] = (int)puVar5;
    piVar10 = (int *)*puVar5;
    if (piVar21 == piVar10) {
      *puVar5 = piVar30;
    }
    if (piVar21 != piVar10) {
      puVar5[1] = piVar30;
    }
    piVar30[1] = (int)piVar21;
    piVar21[2] = (int)piVar30;
LAB_0c3ca5b0:
    *(undefined1 *)(piVar30 + 3) = *(undefined1 *)(piVar30[2] + 0xc);
    *(undefined1 *)(piVar30[2] + 0xc) = 1;
    *(undefined1 *)(piVar30[1] + 0xc) = 1;
    iVar23 = piVar30[2];
    piVar30 = *(int **)(iVar23 + 4);
    iVar22 = *piVar30;
    *(int *)(iVar23 + 4) = iVar22;
    if (iVar22 != 0) {
      *(int *)(iVar22 + 8) = iVar23;
    }
    piVar10 = *(int **)(iVar23 + 8);
    piVar30[2] = (int)piVar10;
    iVar22 = *piVar10;
    if (iVar23 == iVar22) {
      *piVar10 = (int)piVar30;
    }
    if (iVar23 != iVar22) {
      piVar10[1] = (int)piVar30;
    }
    *piVar30 = iVar23;
    *(int **)(iVar23 + 8) = piVar30;
  }
  else {
    *(undefined1 *)(piVar17 + 3) = 1;
  }
LAB_0c3ca444:
  puVar5 = (undefined4 *)piVar6[5];
  piVar6[5] = 0;
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c3a0c34(puVar5[3],*puVar5,piVar30,0,param_1,unaff_r5,puVar3,puVar18,puVar2);
    FUN_0c3a0c34(puVar5[3],puVar5[1]);
    FUN_0c3a0c34(puVar5[3],puVar5[2]);
    FUN_0c9c1eac(puVar5,0x10);
  }
  FUN_0c9c1e9c(piVar6,0x18);
  return;
}


