// FUN_0c400904 @ 0xc400904  (thumb)

/* WARNING: Instruction at (ram,0x0c400ac2) overlaps instruction at (ram,0x0c400ac0)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c400904(int param_1,undefined4 param_2)

{
  ulonglong uVar1;
  undefined1 auVar2 [4];
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *puVar10;
  byte *pbVar11;
  uint uVar12;
  int *piVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined1 *unaff_r7;
  uint *puVar24;
  uint *puVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  uint uVar34;
  uint *puVar35;
  uint *puVar36;
  undefined4 in_lr;
  undefined4 uVar37;
  undefined4 uVar38;
  uint uVar39;
  bool bVar40;
  undefined8 uVar41;
  ulonglong uVar42;
  byte abStack_508 [368];
  uint uStack_398;
  uint uStack_394;
  undefined1 *puStack_390;
  undefined1 auStack_388 [44];
  uint uStack_35c;
  int iStack_358;
  uint uStack_354;
  undefined1 *puStack_350;
  uint uStack_34c;
  int iStack_348;
  uint uStack_344;
  int iStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  uint uStack_334;
  int iStack_330;
  int iStack_32c;
  undefined4 uStack_328;
  uint uStack_324;
  int iStack_320;
  uint uStack_31c;
  int aiStack_318 [4];
  int *piStack_308;
  uint uStack_2fc;
  int iStack_2f8;
  uint uStack_2f4;
  undefined1 *puStack_2f0;
  int iStack_2ec;
  int iStack_2e8;
  uint uStack_2e4;
  uint *puStack_2e0;
  undefined4 uStack_2dc;
  undefined1 auStack_2d8 [4];
  uint uStack_2d4;
  uint *puStack_2d0;
  uint uStack_2cc;
  undefined1 auStack_2c8 [4];
  uint uStack_2c4;
  uint *puStack_2c0;
  int iStack_2bc;
  int aiStack_2b8 [4];
  int *piStack_2a8;
  int iStack_29c;
  undefined4 *puStack_298;
  uint uStack_294;
  undefined1 *puStack_290;
  int iStack_28c;
  int iStack_288;
  int iStack_284;
  int iStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  uint uStack_274;
  int iStack_270;
  undefined4 *puStack_26c;
  undefined4 uStack_268;
  uint uStack_264;
  int iStack_260;
  int iStack_25c;
  undefined4 uStack_248;
  uint uStack_23c;
  undefined4 *puStack_238;
  uint uStack_234;
  undefined1 *puStack_230;
  int iStack_22c;
  int iStack_228;
  int iStack_224;
  undefined1 auStack_218 [4];
  undefined4 uStack_214;
  undefined4 *puStack_210;
  int iStack_20c;
  int iStack_208;
  undefined4 uStack_204;
  undefined4 *puStack_200;
  int iStack_1fc;
  int aiStack_1f8 [4];
  int *piStack_1e8;
  uint uStack_1e0;
  uint uStack_1dc;
  uint uStack_1d8;
  undefined1 *puStack_1d4;
  uint *puStack_1d0;
  int iStack_1cc;
  uint *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_b0;
  uint uStack_ac;
  int iStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  int iStack_94;
  undefined4 uStack_80;
  int iStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined1 *puStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  uint uStack_50;
  uint *puStack_4c;
  int iStack_48;
  undefined1 auStack_44 [4];
  uint uStack_40;
  uint *puStack_3c;
  int aiStack_38 [4];
  int *piStack_28;
  
  uVar3 = func_0x0c5975d8(param_2);
  iVar28 = *(int *)(param_1 + 0xac);
  if (uVar3 < 0xb) {
    auStack_54[0] = (char)(uVar3 << 1);
    puVar4 = (uint *)(auStack_54 + 1);
    if (uVar3 != 0) goto LAB_0c4009f8;
  }
  else {
    uVar29 = uVar3 + 0x10 & 0xfffffff0;
    puVar4 = (uint *)FUN_0c9c1e5c(uVar29);
    auStack_54 = (undefined1  [4])(uVar29 | 1);
    uStack_50 = uVar3;
    puStack_4c = puVar4;
LAB_0c4009f8:
    puVar4 = (uint *)func_0x0c595e30(puVar4,param_2,uVar3);
  }
  uVar14 = 0;
  *(undefined1 *)((int)puVar4 + uVar3) = 0;
  puVar10 = puStack_4c;
  uVar29 = uStack_50;
  uVar3 = (uint)auStack_54 & 1;
  uVar22 = (uint)auStack_54 & 1;
  iVar26 = *(int *)(param_1 + 4) + 0x4c;
  iStack_48 = iVar28;
  if (((uint)auStack_54 & 1) == 0) {
    auStack_44 = auStack_54;
    uStack_40 = uStack_50;
    puStack_3c = puStack_4c;
  }
  else {
    if (uStack_50 < 0xb) {
      auStack_44[0] = (char)(uStack_50 << 1);
      puVar4 = (uint *)(auStack_44 + 1);
    }
    else {
      if (0xffffffef < uStack_50) {
        uVar37 = 0xc400a49;
        uVar41 = FUN_0ca47fd4();
        uVar38 = (undefined4)((ulonglong)uVar41 >> 0x20);
        puVar5 = (uint *)uVar41;
        puVar24 = puVar5;
        if (param_1 != 0) {
          uStack_70 = uVar29;
          puVar25 = &uStack_b0;
          iStack_74 = param_1;
          uStack_6c = uVar22;
          puStack_68 = auStack_58;
          iStack_64 = iVar26;
          iStack_60 = iVar28;
          uStack_5c = uVar37;
          uVar3 = func_0x0c5975d8(uVar14);
          if (uVar3 < 0xb) {
            uStack_b0 = CONCAT31(uStack_b0._1_3_,(char)(uVar3 << 1));
            iVar28 = (int)&uStack_b0 + 1;
            if (uVar3 != 0) goto LAB_0c400b6c;
          }
          else {
            uVar29 = uVar3 + 0x10 & 0xfffffff0;
            iVar28 = FUN_0c9c1e5c(uVar29);
            uStack_b0 = uVar29 | 1;
            uStack_ac = uVar3;
            iStack_a8 = iVar28;
LAB_0c400b6c:
            iVar28 = func_0x0c595e30(iVar28,uVar14,uVar3);
          }
          *(undefined1 *)(iVar28 + uVar3) = 0;
          iVar28 = iStack_a8;
          uVar3 = uStack_ac;
          uStack_a4 = puVar5[0x2b];
          uVar29 = uStack_b0 & 1;
          uVar22 = puVar5[1] + 0x4c;
          uStack_a0 = uVar38;
          if ((uStack_b0 & 1) == 0) {
            uStack_9c = uStack_b0;
            uStack_98 = uStack_ac;
            iStack_94 = iStack_a8;
          }
          else {
            if (uStack_ac < 0xb) {
              uStack_9c = CONCAT31(uStack_9c._1_3_,(char)(uStack_ac << 1));
              iVar26 = (int)&uStack_9c + 1;
            }
            else {
              if (0xffffffef < uStack_ac) {
                uVar38 = 0xc400ba1;
                uVar41 = FUN_0ca47fd4();
                uVar14 = (undefined4)((ulonglong)uVar41 >> 0x20);
                uVar15 = (uint)uVar41;
                puStack_1c8 = puVar10;
                iStack_1cc = iVar28;
                uStack_1e0 = uVar3;
                puVar35 = (uint *)auStack_218;
                uStack_1dc = uVar29;
                uStack_1d8 = uVar22;
                puStack_1d4 = (undefined1 *)&uStack_b0;
                puStack_1d0 = puVar5;
                uStack_1c4 = uVar38;
                puVar6 = (undefined4 *)func_0x0c5975d8(uVar14);
                if (puVar6 < (undefined4 *)0xb) {
                  uStack_214 = CONCAT31(uStack_214._1_3_,(char)((int)puVar6 << 1));
                  iVar26 = (int)&uStack_214 + 1;
                  if (puVar6 != (undefined4 *)0x0) goto LAB_0c400c9a;
                }
                else {
                  iVar26 = FUN_0c9c1e5c((uint)(puVar6 + 4) & 0xfffffff0);
                  uStack_214 = (uint)(puVar6 + 4) & 0xfffffff0 | 1;
                  puStack_210 = puVar6;
                  iStack_20c = iVar26;
LAB_0c400c9a:
                  iVar26 = func_0x0c595e30(iVar26,uVar14,puVar6);
                }
                iVar17 = 0;
                *(undefined1 *)(iVar26 + (int)puVar6) = 0;
                iVar26 = iStack_20c;
                puVar6 = puStack_210;
                iStack_208 = *(int *)(uVar15 + 0xac);
                uVar3 = uStack_214 & 1;
                uVar29 = uStack_214 & 1;
                iVar27 = *(int *)(uVar15 + 4) + 0x4c;
                if ((uStack_214 & 1) == 0) {
                  uStack_204 = uStack_214;
                  puStack_200 = puStack_210;
                  iStack_1fc = iStack_20c;
                  goto LAB_0c400bea;
                }
                if (puStack_210 < (undefined4 *)0xb) {
                  uStack_204 = CONCAT31(uStack_204._1_3_,(char)((int)puStack_210 << 1));
                  iVar28 = (int)&uStack_204 + 1;
                }
                else {
                  if ((undefined4 *)0xffffffef < puStack_210) {
                    uVar41 = FUN_0ca47fd4();
                    uVar14 = (undefined4)((ulonglong)uVar41 >> 0x20);
                    puVar7 = (undefined4 *)uVar41;
                    puVar8 = puVar7;
                    if (uVar15 == 0) goto LAB_0c400d42;
                    iStack_224 = iVar26;
                    iStack_228 = iVar28;
                    puStack_238 = puVar6;
                    puVar35 = &uStack_278;
                    uStack_23c = uVar15;
                    uStack_234 = uVar29;
                    puStack_230 = auStack_218;
                    iStack_22c = iVar27;
                    uVar3 = func_0x0c5975d8(uVar14);
                    if (uVar3 < 0xb) {
                      uStack_278 = CONCAT31(uStack_278._1_3_,(char)(uVar3 << 1));
                      iVar28 = (int)&uStack_278 + 1;
                      if (uVar3 != 0) goto LAB_0c400dec;
                    }
                    else {
                      uVar29 = uVar3 + 0x10 & 0xfffffff0;
                      iVar28 = FUN_0c9c1e5c(uVar29);
                      uStack_278 = uVar29 | 1;
                      uStack_274 = uVar3;
                      iStack_270 = iVar28;
LAB_0c400dec:
                      iVar28 = func_0x0c595e30(iVar28,uVar14,uVar3);
                    }
                    iVar18 = 0;
                    *(undefined1 *)(iVar28 + uVar3) = 0;
                    iVar27 = iStack_270;
                    uVar3 = uStack_274;
                    uVar29 = uStack_278 & 1;
                    iVar28 = puVar7[1] + 0x4c;
                    puStack_26c = puVar7;
                    if ((uStack_278 & 1) == 0) {
                      uStack_268 = uStack_278;
                      uStack_264 = uStack_274;
                      iStack_260 = iStack_270;
                    }
                    else {
                      if (uStack_274 < 0xb) {
                        uStack_268 = CONCAT31(uStack_268._1_3_,(char)(uStack_274 << 1));
                        iVar26 = (int)&uStack_268 + 1;
                      }
                      else {
                        if (0xffffffef < uStack_274) {
                          uVar38 = 0xc400e3f;
                          uVar41 = FUN_0ca47fd4();
                          uVar14 = (undefined4)((ulonglong)uVar41 >> 0x20);
                          iVar9 = (int)uVar41;
                          iStack_29c = (int)(char)uVar29;
                          iStack_280 = iVar27;
                          iStack_284 = iVar26;
                          puStack_298 = puVar7;
                          uStack_294 = uVar29;
                          puStack_290 = (undefined1 *)&uStack_278;
                          iStack_28c = iVar17;
                          iStack_288 = iVar28;
                          uStack_27c = uVar38;
                          uVar3 = func_0x0c5975d8(uVar14);
                          uVar29 = *(uint *)(iVar9 + 0xac);
                          if (uVar3 < 0xb) {
                            auStack_2d8[0] = (char)(uVar3 << 1);
                            puVar4 = (uint *)(auStack_2d8 + 1);
                            if (uVar3 != 0) goto LAB_0c400f42;
                          }
                          else {
                            uVar22 = uVar3 + 0x10 & 0xfffffff0;
                            puVar4 = (uint *)FUN_0c9c1e5c(uVar22);
                            auStack_2d8 = (undefined1  [4])(uVar22 | 1);
                            uStack_2d4 = uVar3;
                            puStack_2d0 = puVar4;
LAB_0c400f42:
                            puVar4 = (uint *)func_0x0c595e30(puVar4,uVar14,uVar3);
                          }
                          uVar15 = 0;
                          *(undefined1 *)((int)puVar4 + uVar3) = 0;
                          puVar4 = puStack_2d0;
                          uVar22 = uStack_2d4;
                          uVar3 = (uint)auStack_2d8 & 1;
                          uVar16 = (uint)auStack_2d8 & 1;
                          iVar28 = *(int *)(iVar9 + 4) + 0x4c;
                          uStack_2cc = uVar29;
                          if (((uint)auStack_2d8 & 1) == 0) {
                            auStack_2c8 = auStack_2d8;
                            uStack_2c4 = uStack_2d4;
                            puStack_2c0 = puStack_2d0;
                          }
                          else {
                            if (uStack_2d4 < 0xb) {
                              auStack_2c8[0] = (char)(uStack_2d4 << 1);
                              puVar10 = (uint *)(auStack_2c8 + 1);
                            }
                            else {
                              if (0xffffffef < uStack_2d4) {
                                uVar38 = 0xc400f93;
                                uVar41 = FUN_0ca47fd4();
                                uVar14 = (undefined4)((ulonglong)uVar41 >> 0x20);
                                iVar26 = (int)uVar41;
                                puStack_2e0 = puVar4;
                                uStack_2fc = uVar22;
                                iStack_2f8 = iVar9;
                                uStack_2f4 = uVar16;
                                puStack_2f0 = auStack_2d8;
                                iStack_2ec = iVar18;
                                iStack_2e8 = iVar28;
                                uStack_2e4 = uVar29;
                                uStack_2dc = uVar38;
                                uVar3 = func_0x0c5975d8(uVar14);
                                if (uVar3 < 0xb) {
                                  uStack_338 = CONCAT31(uStack_338._1_3_,(char)(uVar3 << 1));
                                  iVar28 = (int)&uStack_338 + 1;
                                  if (uVar3 != 0) goto LAB_0c401094;
                                }
                                else {
                                  uVar22 = uVar3 + 0x10 & 0xfffffff0;
                                  iVar28 = FUN_0c9c1e5c(uVar22);
                                  uStack_338 = uVar22 | 1;
                                  uStack_334 = uVar3;
                                  iStack_330 = iVar28;
LAB_0c401094:
                                  iVar28 = func_0x0c595e30(iVar28,uVar14,uVar3);
                                }
                                uVar16 = 0;
                                *(undefined1 *)(iVar28 + uVar3) = 0;
                                iVar28 = iStack_330;
                                uVar22 = uStack_334;
                                uVar3 = uStack_338 & 1;
                                uVar23 = uStack_338 & 1;
                                uVar1 = CONCAT44(uStack_338,iVar26);
                                iVar27 = *(int *)(iVar26 + 4) + 0x4c;
                                iStack_32c = iVar26;
                                if ((uStack_338 & 1) == 0) {
                                  uStack_328 = uStack_338;
                                  uStack_324 = uStack_334;
                                  iStack_320 = iStack_330;
                                  goto LAB_0c400fdc;
                                }
                                if (uStack_334 < 0xb) {
                                  uStack_328 = CONCAT31(uStack_328._1_3_,(char)(uStack_334 << 1));
                                  iVar17 = (int)&uStack_328 + 1;
                                }
                                else {
                                  if (0xffffffef < uStack_334) {
                                    uVar14 = 0xc4010e7;
                                    uVar42 = FUN_0ca47fd4();
                                    uVar3 = (uint)uVar42;
                                    puVar4 = &uStack_338;
                                    uVar1 = uVar1 & 0x1ffffffff;
                                    if (uVar3 == 0) {
LAB_0c40110a:
                                      uVar16 = uVar15;
                                      uVar15 = (uint)uVar1;
                                      puVar19 = (undefined1 *)((int)puVar4 + 1);
                                      bVar40 = uVar3 != 0;
                                      uVar3 = uVar22;
                                      uVar42 = uVar1;
                                      if (bVar40) goto LAB_0c4011ec;
                                    }
                                    else {
                                      iStack_340 = iVar28;
                                      uStack_35c = uVar22;
                                      puVar4 = &uStack_398;
                                      iStack_358 = iVar26;
                                      uStack_354 = uVar23;
                                      puStack_350 = (undefined1 *)&uStack_338;
                                      uStack_34c = uVar15;
                                      iStack_348 = iVar27;
                                      uStack_344 = uVar29;
                                      uStack_33c = uVar14;
                                      uVar3 = func_0x0c5975d8((int)(uVar42 >> 0x20));
                                      if (uVar3 < 0xb) {
                                        uStack_398 = CONCAT31(uStack_398._1_3_,(char)(uVar3 << 1));
                                        uVar22 = uVar3;
                                        uVar15 = uVar16;
                                        puVar4 = &uStack_398;
                                        uVar1 = uVar42;
                                        goto LAB_0c40110a;
                                      }
                                      uVar22 = uVar3 + 0x10 & 0xfffffff0;
                                      puVar19 = (undefined1 *)FUN_0c9c1e5c(uVar22);
                                      uStack_398 = uVar22 | 1;
                                      uStack_394 = uVar3;
                                      puStack_390 = puVar19;
LAB_0c4011ec:
                                      uVar15 = (uint)uVar42;
                                      puVar19 = (undefined1 *)
                                                func_0x0c595e30(puVar19,(int)(uVar42 >> 0x20),uVar3)
                                      ;
                                    }
                                    uVar22 = 0;
                                    iVar28 = *(int *)(uVar15 + 4);
                                    puVar19[uVar3] = 0;
                                    bVar33 = (byte)*puVar4;
                                    uVar3 = iVar28 + 0x4c;
                                    puVar4[3] = *(uint *)(uVar15 + 0xac);
                                    if ((bVar33 & 1) == 0) {
                                      puVar4[4] = *puVar4;
                                      puVar4[5] = puVar4[1];
                                      puVar4[6] = puVar4[2];
                                      goto LAB_0c401134;
                                    }
                                    uVar23 = puVar4[1];
                                    uVar34 = puVar4[2];
                                    if (uVar23 < 0xb) {
                                      *(byte *)(puVar4 + 4) = (byte)(uVar23 << 1);
                                      pbVar11 = (byte *)((int)puVar4 + 0x11);
                                    }
                                    else {
                                      if (0xffffffef < uVar23) {
                                        uVar39 = 0xc40123f;
                                        uVar41 = FUN_0ca47fd4();
                                        uVar14 = (undefined4)((ulonglong)uVar41 >> 0x20);
                                        uVar21 = (uint)uVar41;
                                        uVar12 = uVar21;
                                        puVar20 = (undefined1 *)(bVar33 & 1);
                                        puVar10 = puVar4;
                                        if (uVar21 != 0) {
                                          puVar4[-1] = uVar39;
                                          puVar4[-2] = uVar34;
                                          puVar4[-3] = uVar29;
                                          puVar4[-4] = uVar3;
                                          puVar4[-5] = uVar16;
                                          puVar4[-6] = (uint)puVar4;
                                          puVar4[-7] = bVar33 & 1;
                                          puVar4[-8] = uVar15;
                                          puVar4[-9] = uVar23;
                                          puVar36 = puVar4 + -0x1e;
                                          puVar10 = puVar4 + -0x1e;
                                          uVar15 = *(uint *)(uVar21 + 0xac);
                                          uVar3 = func_0x0c5975d8(uVar14);
                                          uVar29 = *puVar4;
                                          if (uVar3 < 0xb) {
                                            *(byte *)(puVar4 + -0x1b) = (byte)(uVar3 << 1);
                                            pbVar11 = (byte *)((int)puVar4 + -0x6b);
                                            if (uVar3 != 0) goto LAB_0c401362;
                                          }
                                          else {
                                            uVar16 = uVar3 + 0x10 & 0xfffffff0;
                                            puVar4[-0x1d] = uVar16;
                                            pbVar11 = (byte *)FUN_0c9c1e5c(uVar16);
                                            puVar4[-0x1a] = uVar3;
                                            puVar4[-0x19] = (uint)pbVar11;
                                            puVar4[-0x1b] = puVar4[-0x1d] | 1;
LAB_0c401362:
                                            pbVar11 = (byte *)func_0x0c595e30(pbVar11,uVar14,uVar3);
                                          }
                                          pbVar11[uVar3] = 0;
                                          uVar16 = *(uint *)(uVar21 + 4);
                                          puVar5 = (uint *)((byte)puVar4[-0x1b] & 1);
                                          puVar4[-0x11] = uVar15;
                                          uVar3 = uVar16 + 0x4c;
                                          puVar4[-0x1d] = (uint)puVar5;
                                          if (((byte)puVar4[-0x1b] & 1) == 0) {
                                            puVar4[-0x10] = puVar4[-0x1b];
                                            puVar4[-0xf] = puVar4[-0x1a];
                                            puVar4[-0xe] = puVar4[-0x19];
                                          }
                                          else {
                                            uVar15 = puVar4[-0x1a];
                                            uVar23 = puVar4[-0x19];
                                            if (uVar15 < 0xb) {
                                              *(byte *)(puVar4 + -0x10) = (byte)(uVar15 << 1);
                                              pbVar11 = (byte *)((int)puVar4 + -0x3f);
                                            }
                                            else {
                                              if (0xffffffef < uVar15) {
                                                uVar12 = 0xc4013b5;
                                                uVar41 = FUN_0ca47fd4();
                                                uVar34 = (uint)((ulonglong)uVar41 >> 0x20);
                                                iVar28 = (int)uVar41;
                                                if (iVar28 == 0) {
LAB_0c401426:
                                                  uVar34 = uVar22;
                                                  *(undefined8 *)puVar5 = uVar41;
                                                  puVar5[2] = uVar16;
                                                  puVar10 = puVar36;
LAB_0c40142a:
                                                  bVar33 = *(byte *)((int)puVar10 + 0x14);
                                                  if ((bVar33 & 1) == 0) {
                                                    *(undefined4 *)((int)puVar10 + 0x54) =
                                                         *(undefined4 *)((int)puVar10 + 0x1c);
                                                    *(undefined4 *)((int)puVar10 + 0x50) =
                                                         *(undefined4 *)((int)puVar10 + 0x18);
                                                    *(undefined4 *)((int)puVar10 + 0x4c) =
                                                         *(undefined4 *)((int)puVar10 + 0x14);
                                                    goto LAB_0c401442;
                                                  }
                                                  uVar22 = *(uint *)((int)puVar10 + 0x18);
                                                  uVar29 = *(uint *)((int)puVar10 + 0x1c);
                                                  if (uVar22 < 0xb) {
                                                    *(char *)((int)puVar10 + 0x4c) =
                                                         (char)(uVar22 << 1);
                                                    puVar19 = (undefined1 *)((int)puVar10 + 0x4d);
                                                  }
                                                  else {
                                                    uVar12 = uVar16;
                                                    uVar16 = bVar33 & 1;
                                                    puVar5 = puVar10;
                                                    if (0xffffffef < uVar22) goto LAB_0c4015fa;
                                                    uVar3 = uVar22 + 0x10 & 0xfffffff0;
                                                    puVar19 = (undefined1 *)FUN_0c9c1e5c(uVar3);
                                                    *(uint *)((int)puVar10 + 0x4c) = uVar3 | 1;
                                                    *(uint *)((int)puVar10 + 0x50) = uVar22;
                                                    *(undefined1 **)((int)puVar10 + 0x54) = puVar19;
                                                  }
                                                  func_0x0c595c58(puVar19,uVar29,uVar22 + 1);
LAB_0c401442:
                                                  *(undefined4 *)((int)puVar10 + 0x30) = 0;
                                                  puVar6 = (undefined4 *)FUN_0c9c1e5c(0x20);
                                                  if (puVar6 == (undefined4 *)0x0) {
                                                    bVar31 = *(byte *)((int)puVar10 + 0x4c) & 1;
                                                    bVar30 = *(byte *)((int)puVar10 + 0x40) & 1;
                                                  }
                                                  else {
                                                    bVar30 = 0;
                                                    bVar31 = 0;
                                                    *puVar6 = 0x2cdab1c0;
                                                    puVar6[1] = *(undefined4 *)((int)puVar10 + 0x3c)
                                                    ;
                                                    uVar14 = *(undefined4 *)((int)puVar10 + 0x40);
                                                    uVar38 = *(undefined4 *)((int)puVar10 + 0x44);
                                                    uVar37 = *(undefined4 *)((int)puVar10 + 0x48);
                                                    *(undefined4 *)((int)puVar10 + 0x40) = 0;
                                                    *(undefined4 *)((int)puVar10 + 0x44) = 0;
                                                    *(undefined4 *)((int)puVar10 + 0x48) = 0;
                                                    puVar6[2] = uVar14;
                                                    puVar6[3] = uVar38;
                                                    puVar6[4] = uVar37;
                                                    uVar14 = *(undefined4 *)((int)puVar10 + 0x50);
                                                    uVar38 = *(undefined4 *)((int)puVar10 + 0x54);
                                                    puVar6[5] = *(undefined4 *)((int)puVar10 + 0x4c)
                                                    ;
                                                    puVar6[6] = uVar14;
                                                    puVar6[7] = uVar38;
                                                    *(undefined4 *)((int)puVar10 + 0x4c) = 0;
                                                    *(undefined4 *)((int)puVar10 + 0x50) = 0;
                                                    *(undefined4 *)((int)puVar10 + 0x54) = 0;
                                                  }
                                                  *(undefined4 **)((int)puVar10 + 0x30) = puVar6;
                                                  FUN_0c401b64(*(undefined4 *)((int)puVar10 + 4),
                                                               (int *)((int)puVar10 + 0x20));
                                                  piVar13 = *(int **)((int)puVar10 + 0x30);
                                                  if (piVar13 == (int *)((int)puVar10 + 0x20)) {
                                                    (**(code **)(*(int *)((int)puVar10 + 0x20) +
                                                                0x10))();
                                                  }
                                                  else if (piVar13 != (int *)0x0) {
                                                    (**(code **)(*piVar13 + 0x14))();
                                                  }
                                                  if (bVar31 != 0) {
                                                    FUN_0c9c1eac(*(undefined4 *)
                                                                  ((int)puVar10 + 0x54),
                                                                 *(uint *)((int)puVar10 + 0x4c) &
                                                                 0xfffffffe);
                                                  }
                                                  if (bVar30 != 0) {
                                                    FUN_0c9c1eac(*(undefined4 *)
                                                                  ((int)puVar10 + 0x48),
                                                                 *(uint *)((int)puVar10 + 0x40) &
                                                                 0xfffffffe);
                                                  }
                                                  if ((bVar33 & 1) != 0) {
                                                    FUN_0c9c1eac(*(undefined4 *)
                                                                  ((int)puVar10 + 0x1c),
                                                                 *(uint *)((int)puVar10 + 0x14) &
                                                                 0xfffffffe);
                                                  }
                                                  if (uVar21 == 0) {
                                                    return 0;
                                                  }
                                                  FUN_0c9c1eac(*(undefined4 *)((int)puVar10 + 0x10),
                                                               *(uint *)((int)puVar10 + 8) &
                                                               0xfffffffe);
                                                  return 0;
                                                }
                                                puVar4[-0x1f] = uVar12;
                                                puVar4[-0x20] = uVar23;
                                                puVar4[-0x21] = uVar29;
                                                puVar4[-0x22] = uVar3;
                                                puVar4[-0x23] = uVar22;
                                                puVar4[-0x24] = (uint)(puVar4 + -0x1e);
                                                puVar4[-0x25] = (uint)puVar19;
                                                puVar4[-0x26] = uVar21;
                                                puVar4[-0x27] = uVar15;
                                                puVar5 = puVar4 + -0x3e;
                                                puVar10 = puVar4 + -0x3e;
                                                puVar36 = puVar4 + -0x3e;
                                                uVar22 = func_0x0c5975d8(uVar34);
                                                if (uVar22 < 0xb) {
                                                  *(byte *)(puVar4 + -0x3c) = (byte)(uVar22 << 1);
                                                  pbVar11 = (byte *)((int)puVar4 + -0xef);
                                                  if (uVar22 != 0) goto LAB_0c4015b2;
                                                }
                                                else {
                                                  uVar3 = uVar22 + 0x10 & 0xfffffff0;
                                                  pbVar11 = (byte *)FUN_0c9c1e5c(uVar3);
                                                  puVar4[-0x3c] = uVar3 | 1;
                                                  puVar4[-0x3b] = uVar22;
                                                  puVar4[-0x3a] = (uint)pbVar11;
LAB_0c4015b2:
                                                  pbVar11 = (byte *)func_0x0c595e30(pbVar11,uVar34,
                                                                                    uVar22);
                                                }
                                                pbVar11[uVar22] = 0;
                                                uVar22 = func_0x0c5975d8(uVar16);
                                                if (uVar22 < 0xb) {
                                                  *(byte *)(puVar4 + -0x39) = (byte)(uVar22 << 1);
                                                  pbVar11 = (byte *)((int)puVar4 + -0xe3);
                                                  if (uVar22 != 0) goto LAB_0c40158a;
                                                }
                                                else {
                                                  uVar34 = uVar22 + 0x10 & 0xfffffff0;
                                                  pbVar11 = (byte *)FUN_0c9c1e5c(uVar34);
                                                  puVar4[-0x39] = uVar34 | 1;
                                                  puVar4[-0x38] = uVar22;
                                                  puVar4[-0x37] = (uint)pbVar11;
LAB_0c40158a:
                                                  pbVar11 = (byte *)func_0x0c595e30(pbVar11,uVar16,
                                                                                    uVar22);
                                                }
                                                uVar12 = 0;
                                                uVar39 = *(uint *)(iVar28 + 0xac);
                                                uVar15 = puVar4[-0x3c];
                                                uVar21 = (byte)uVar15 & 1;
                                                puVar4[-0x3d] = *(int *)(iVar28 + 4) + 0x4c;
                                                puVar4[-0x2f] = uVar39;
                                                pbVar11[uVar22] = 0;
                                                if (((byte)uVar15 & 1) == 0) {
                                                  puVar5 = puVar4 + -0x2e;
                                                  uVar41 = *(undefined8 *)(puVar4 + -0x3c);
                                                  uVar16 = puVar4[-0x3a];
                                                  uVar22 = uVar34;
                                                  goto LAB_0c401426;
                                                }
                                                uVar22 = puVar4[-0x3b];
                                                uVar3 = puVar4[-0x3a];
                                                if (uVar22 < 0xb) {
                                                  *(byte *)(puVar4 + -0x2e) = (byte)(uVar22 << 1);
                                                  pbVar11 = (byte *)((int)puVar4 + -0xb7);
LAB_0c401566:
                                                  uVar16 = uVar22 + 1;
                                                  func_0x0c595c58(pbVar11,uVar3,uVar16);
                                                  goto LAB_0c40142a;
                                                }
                                                if (uVar22 < 0xfffffff0) {
                                                  uVar29 = uVar22 + 0x10 & 0xfffffff0;
                                                  pbVar11 = (byte *)FUN_0c9c1e5c(uVar29);
                                                  puVar4[-0x2e] = uVar29 | 1;
                                                  puVar4[-0x2d] = uVar22;
                                                  puVar4[-0x2c] = (uint)pbVar11;
                                                  goto LAB_0c401566;
                                                }
LAB_0c4015fa:
                                                uVar38 = 0xc4015ff;
                                                uVar41 = FUN_0ca47fd4();
                                                uVar14 = (undefined4)((ulonglong)uVar41 >> 0x20);
                                                uVar39 = (uint)uVar41;
                                                uVar15 = uVar39;
                                                puVar19 = (undefined1 *)puVar5;
                                                if (uVar39 != 0) {
                                                  *(undefined4 *)((int)puVar5 + -4) = uVar38;
                                                  *(uint *)((int)puVar5 + -8) = uVar23;
                                                  *(uint *)((int)puVar5 + -0xc) = uVar29;
                                                  *(uint *)((int)puVar5 + -0x10) = uVar3;
                                                  *(uint *)((int)puVar5 + -0x14) = uVar34;
                                                  *(uint **)((int)puVar5 + -0x18) = puVar5;
                                                  *(uint *)((int)puVar5 + -0x1c) = uVar16;
                                                  *(uint *)((int)puVar5 + -0x20) = uVar21;
                                                  *(uint *)((int)puVar5 + -0x24) = uVar22;
                                                  puVar19 = (undefined1 *)((int)puVar5 + -0x80);
                                                  uVar3 = func_0x0c5975d8(uVar14);
                                                  if (uVar3 < 0xb) {
                                                    *(char *)((int)puVar5 + -0x78) =
                                                         (char)(uVar3 << 1);
                                                    puVar20 = (undefined1 *)((int)puVar5 + -0x77);
                                                    if (uVar3 != 0) goto LAB_0c4017fe;
                                                  }
                                                  else {
                                                    uVar29 = uVar3 + 0x10 & 0xfffffff0;
                                                    puVar20 = (undefined1 *)FUN_0c9c1e5c(uVar29);
                                                    *(uint *)((int)puVar5 + -0x78) = uVar29 | 1;
                                                    *(uint *)((int)puVar5 + -0x74) = uVar3;
                                                    *(undefined1 **)((int)puVar5 + -0x70) = puVar20;
LAB_0c4017fe:
                                                    puVar20 = (undefined1 *)
                                                              func_0x0c595e30(puVar20,uVar14,uVar3);
                                                  }
                                                  puVar20[uVar3] = 0;
                                                  uVar15 = uVar12;
                                                  uVar21 = uVar39;
                                                  uVar16 = uVar12;
                                                }
                                                uVar3 = func_0x0c5975d8(uVar15);
                                                if (uVar3 < 0xb) {
                                                  puVar19[0x14] = (char)(uVar3 << 1);
                                                  puVar20 = puVar19 + 0x15;
                                                  if (uVar3 != 0) goto LAB_0c4017d6;
                                                }
                                                else {
                                                  uVar29 = uVar3 + 0x10 & 0xfffffff0;
                                                  puVar20 = (undefined1 *)FUN_0c9c1e5c(uVar29);
                                                  *(uint *)(puVar19 + 0x14) = uVar29 | 1;
                                                  *(uint *)(puVar19 + 0x18) = uVar3;
                                                  *(undefined1 **)(puVar19 + 0x1c) = puVar20;
LAB_0c4017d6:
                                                  puVar20 = (undefined1 *)
                                                            func_0x0c595e30(puVar20,uVar16,uVar3);
                                                }
                                                uVar14 = *(undefined4 *)(uVar21 + 0xac);
                                                bVar33 = puVar19[8];
                                                *(int *)(puVar19 + 4) = *(int *)(uVar21 + 4) + 0x4c;
                                                *(undefined4 *)(puVar19 + 0x3c) = uVar14;
                                                puVar20[uVar3] = 0;
                                                if ((bVar33 & 1) == 0) {
                                                  *(undefined4 *)(puVar19 + 0x40) =
                                                       *(undefined4 *)(puVar19 + 8);
                                                  *(undefined4 *)(puVar19 + 0x44) =
                                                       *(undefined4 *)(puVar19 + 0xc);
                                                  *(undefined4 *)(puVar19 + 0x48) =
                                                       *(undefined4 *)(puVar19 + 0x10);
                                                }
                                                else {
                                                  uVar3 = *(uint *)(puVar19 + 0xc);
                                                  uVar14 = *(undefined4 *)(puVar19 + 0x10);
                                                  if (uVar3 < 0xb) {
                                                    puVar19[0x40] = (char)(uVar3 << 1);
                                                    puVar20 = puVar19 + 0x41;
                                                  }
                                                  else {
                                                    if (0xffffffef < uVar3) goto LAB_0c401846;
                                                    uVar29 = uVar3 + 0x10 & 0xfffffff0;
                                                    puVar20 = (undefined1 *)FUN_0c9c1e5c(uVar29);
                                                    *(uint *)(puVar19 + 0x40) = uVar29 | 1;
                                                    *(uint *)(puVar19 + 0x44) = uVar3;
                                                    *(undefined1 **)(puVar19 + 0x48) = puVar20;
                                                  }
                                                  func_0x0c595c58(puVar20,uVar14,uVar3 + 1);
                                                }
                                                bVar30 = puVar19[0x14];
                                                if ((bVar30 & 1) == 0) {
                                                  *(undefined4 *)(puVar19 + 0x54) =
                                                       *(undefined4 *)(puVar19 + 0x1c);
                                                  *(undefined4 *)(puVar19 + 0x50) =
                                                       *(undefined4 *)(puVar19 + 0x18);
                                                  *(undefined4 *)(puVar19 + 0x4c) =
                                                       *(undefined4 *)(puVar19 + 0x14);
                                                }
                                                else {
                                                  uVar3 = *(uint *)(puVar19 + 0x18);
                                                  uVar14 = *(undefined4 *)(puVar19 + 0x1c);
                                                  if (uVar3 < 0xb) {
                                                    puVar19[0x4c] = (char)(uVar3 << 1);
                                                    puVar20 = puVar19 + 0x4d;
                                                  }
                                                  else {
                                                    if (0xffffffef < uVar3) {
LAB_0c401846:
                                                      uVar14 = FUN_0ca47fd4();
                                                      *(undefined1 **)(puVar19 + -0x84) = puVar19;
                                                      return uVar14;
                                                    }
                                                    uVar29 = uVar3 + 0x10 & 0xfffffff0;
                                                    puVar20 = (undefined1 *)FUN_0c9c1e5c(uVar29);
                                                    *(uint *)(puVar19 + 0x4c) = uVar29 | 1;
                                                    *(uint *)(puVar19 + 0x50) = uVar3;
                                                    *(undefined1 **)(puVar19 + 0x54) = puVar20;
                                                  }
                                                  func_0x0c595c58(puVar20,uVar14,uVar3 + 1);
                                                }
                                                *(undefined4 *)(puVar19 + 0x30) = 0;
                                                puVar6 = (undefined4 *)FUN_0c9c1e5c(0x20);
                                                if (puVar6 == (undefined4 *)0x0) {
                                                  bVar32 = puVar19[0x4c] & 1;
                                                  bVar31 = puVar19[0x40] & 1;
                                                }
                                                else {
                                                  bVar31 = 0;
                                                  bVar32 = 0;
                                                  *puVar6 = 0x2cdab0a0;
                                                  puVar6[1] = *(undefined4 *)(puVar19 + 0x3c);
                                                  uVar14 = *(undefined4 *)(puVar19 + 0x40);
                                                  uVar38 = *(undefined4 *)(puVar19 + 0x44);
                                                  uVar37 = *(undefined4 *)(puVar19 + 0x48);
                                                  *(undefined4 *)(puVar19 + 0x40) = 0;
                                                  *(undefined4 *)(puVar19 + 0x44) = 0;
                                                  *(undefined4 *)(puVar19 + 0x48) = 0;
                                                  puVar6[2] = uVar14;
                                                  puVar6[3] = uVar38;
                                                  puVar6[4] = uVar37;
                                                  uVar14 = *(undefined4 *)(puVar19 + 0x50);
                                                  uVar38 = *(undefined4 *)(puVar19 + 0x54);
                                                  puVar6[5] = *(undefined4 *)(puVar19 + 0x4c);
                                                  puVar6[6] = uVar14;
                                                  puVar6[7] = uVar38;
                                                  *(undefined4 *)(puVar19 + 0x4c) = 0;
                                                  *(undefined4 *)(puVar19 + 0x50) = 0;
                                                  *(undefined4 *)(puVar19 + 0x54) = 0;
                                                }
                                                *(undefined4 **)(puVar19 + 0x30) = puVar6;
                                                FUN_0c401b64(*(undefined4 *)(puVar19 + 4),
                                                             puVar19 + 0x20);
                                                piVar13 = *(int **)(puVar19 + 0x30);
                                                if (piVar13 == (int *)(puVar19 + 0x20)) {
                                                  (**(code **)(*(int *)(puVar19 + 0x20) + 0x10))();
                                                }
                                                else if (piVar13 != (int *)0x0) {
                                                  (**(code **)(*piVar13 + 0x14))();
                                                }
                                                if (bVar32 != 0) {
                                                  FUN_0c9c1eac(*(undefined4 *)(puVar19 + 0x54),
                                                               *(uint *)(puVar19 + 0x4c) &
                                                               0xfffffffe);
                                                }
                                                if (bVar31 != 0) {
                                                  FUN_0c9c1eac(*(undefined4 *)(puVar19 + 0x48),
                                                               *(uint *)(puVar19 + 0x40) &
                                                               0xfffffffe);
                                                }
                                                if ((bVar30 & 1) != 0) {
                                                  FUN_0c9c1eac(*(undefined4 *)(puVar19 + 0x1c),
                                                               *(uint *)(puVar19 + 0x14) &
                                                               0xfffffffe);
                                                }
                                                if ((bVar33 & 1) == 0) {
                                                  return 0;
                                                }
                                                FUN_0c9c1eac(*(undefined4 *)(puVar19 + 0x10),
                                                             *(uint *)(puVar19 + 8) & 0xfffffffe);
                                                return 0;
                                              }
                                              uVar16 = uVar15 + 0x10 & 0xfffffff0;
                                              puVar4[-0x1e] = uVar16;
                                              pbVar11 = (byte *)FUN_0c9c1e5c(uVar16);
                                              puVar4[-0xe] = (uint)pbVar11;
                                              puVar4[-0x10] = puVar4[-0x1e] | 1;
                                              puVar4[-0xf] = uVar15;
                                            }
                                            func_0x0c595c58(pbVar11,uVar23,uVar15 + 1);
                                          }
                                          uVar12 = 0x20;
                                          puVar4[-0x14] = 0;
                                          uVar15 = uVar21;
                                          puVar20 = puVar19;
                                          uVar16 = uVar22;
                                        }
                                        *(uint *)((int)puVar10 + 0x44) = uVar16;
                                        *(undefined1 **)((int)puVar10 + 0x48) = puVar20;
                                        *(uint *)((int)puVar10 + 0x4c) = uVar29;
                                        puVar6 = (undefined4 *)FUN_0c9c1e5c(uVar12);
                                        if (puVar6 == (undefined4 *)0x0) {
                                          bVar33 = *(byte *)((int)puVar10 + 0x38) & 1;
                                        }
                                        else {
                                          bVar33 = 0;
                                          *puVar6 = 0x2cdab3b8;
                                          puVar6[1] = *(undefined4 *)((int)puVar10 + 0x34);
                                          uVar14 = *(undefined4 *)((int)puVar10 + 0x38);
                                          uVar38 = *(undefined4 *)((int)puVar10 + 0x3c);
                                          uVar37 = *(undefined4 *)((int)puVar10 + 0x40);
                                          *(undefined4 *)((int)puVar10 + 0x38) = 0;
                                          puVar6[2] = uVar14;
                                          puVar6[3] = uVar38;
                                          puVar6[4] = uVar37;
                                          *(undefined4 *)((int)puVar10 + 0x3c) = 0;
                                          *(undefined4 *)((int)puVar10 + 0x40) = 0;
                                          puVar6[5] = uVar16;
                                          puVar6[6] = puVar20;
                                          puVar6[7] = uVar29;
                                        }
                                        *(undefined4 **)((int)puVar10 + 0x28) = puVar6;
                                        FUN_0c401b64(uVar3,(int *)((int)puVar10 + 0x18));
                                        piVar13 = *(int **)((int)puVar10 + 0x28);
                                        if (piVar13 == (int *)((int)puVar10 + 0x18)) {
                                          (**(code **)(*(int *)((int)puVar10 + 0x18) + 0x10))();
                                        }
                                        else if (piVar13 != (int *)0x0) {
                                          (**(code **)(*piVar13 + 0x14))();
                                        }
                                        if (bVar33 != 0) {
                                          FUN_0c9c1eac(*(undefined4 *)((int)puVar10 + 0x40),
                                                       *(uint *)((int)puVar10 + 0x38) & 0xfffffffe);
                                        }
                                        uVar14 = FUN_0c41beb4(*(undefined4 *)(uVar15 + 4));
                                        if (*(int *)((int)puVar10 + 4) == 0) {
                                          return uVar14;
                                        }
                                        puVar4 = *(uint **)((int)puVar10 + 0x14);
                                        uVar3 = *(uint *)((int)puVar10 + 0xc) & 0xfffffffe;
                                        unaff_r7 = *(undefined1 **)((int)puVar10 + 0x60);
                                        in_lr = *(undefined4 *)((int)puVar10 + 0x74);
                                        register0x00000054 = (BADSPACEBASE *)((int)puVar10 + 0x78);
                                        goto code_r0x0c9c1eac;
                                      }
                                      uVar29 = uVar23 + 0x10 & 0xfffffff0;
                                      pbVar11 = (byte *)FUN_0c9c1e5c(uVar29);
                                      puVar4[4] = uVar29 | 1;
                                      puVar4[5] = uVar23;
                                      puVar4[6] = (uint)pbVar11;
                                    }
                                    func_0x0c595c58(pbVar11,uVar34,uVar23 + 1);
LAB_0c401134:
                                    puVar4[7] = uVar16;
                                    puVar4[0xc] = 0;
                                    puVar6 = (undefined4 *)FUN_0c9c1e5c(0x18);
                                    if (puVar6 == (undefined4 *)0x0) {
                                      bVar30 = (byte)puVar4[4] & 1;
                                    }
                                    else {
                                      bVar30 = 0;
                                      *puVar6 = 0x2cdab370;
                                      puVar6[1] = puVar4[3];
                                      uVar29 = puVar4[4];
                                      uVar22 = puVar4[5];
                                      uVar23 = puVar4[6];
                                      puVar4[4] = 0;
                                      puVar4[5] = 0;
                                      puVar4[6] = 0;
                                      puVar6[2] = uVar29;
                                      puVar6[3] = uVar22;
                                      puVar6[4] = uVar23;
                                      puVar6[5] = uVar16;
                                    }
                                    puVar4[0xc] = (uint)puVar6;
                                    FUN_0c401b64(uVar3,puVar4 + 8);
                                    puVar10 = (uint *)puVar4[0xc];
                                    if (puVar10 == puVar4 + 8) {
                                      (**(code **)(puVar4[8] + 0x10))();
                                    }
                                    else if (puVar10 != (uint *)0x0) {
                                      (**(code **)(*puVar10 + 0x14))();
                                    }
                                    if (bVar30 != 0) {
                                      FUN_0c9c1eac(puVar4[6],puVar4[4] & 0xfffffffe);
                                    }
                                    uVar14 = FUN_0c41beb4(*(undefined4 *)(uVar15 + 4));
                                    if ((bVar33 & 1) != 0) {
                                      FUN_0c9c1eac(puVar4[2],*puVar4 & 0xfffffffe);
                                      return uVar14;
                                    }
                                    return uVar14;
                                  }
                                  uVar29 = uStack_334 + 0x10 & 0xfffffff0;
                                  iVar17 = FUN_0c9c1e5c(uVar29);
                                  uStack_328 = uVar29 | 1;
                                  uStack_324 = uVar22;
                                  iStack_320 = iVar17;
                                }
                                func_0x0c595c58(iVar17,iVar28,uVar22 + 1);
LAB_0c400fdc:
                                piStack_308 = (int *)0x0;
                                uStack_31c = uVar15;
                                piStack_308 = (int *)FUN_0c9c1e5c(0x18);
                                iVar28 = iStack_320;
                                uVar22 = uStack_324;
                                uVar29 = uStack_328;
                                if (piStack_308 == (int *)0x0) {
                                  uVar16 = uStack_328 & 1;
                                }
                                else {
                                  uVar16 = 0;
                                  *piStack_308 = 0x2cdab178;
                                  piStack_308[1] = iStack_32c;
                                  uStack_328 = 0;
                                  uStack_324 = 0;
                                  iStack_320 = 0;
                                  piStack_308[2] = uVar29;
                                  piStack_308[3] = uVar22;
                                  piStack_308[4] = iVar28;
                                  piStack_308[5] = uVar15;
                                }
                                FUN_0c401b64(iVar27,aiStack_318);
                                if (piStack_308 == aiStack_318) {
                                  (**(code **)(aiStack_318[0] + 0x10))();
                                }
                                else if (piStack_308 != (int *)0x0) {
                                  (**(code **)(*piStack_308 + 0x14))();
                                }
                                if (uVar16 != 0) {
                                  FUN_0c9c1eac(iStack_320,uStack_328 & 0xfffffffe);
                                }
                                uVar14 = FUN_0c41beb4(*(undefined4 *)(iVar26 + 4));
                                if (uVar3 != 0) {
                                  FUN_0c9c1eac(iStack_330,uStack_338 & 0xfffffffe);
                                  return uVar14;
                                }
                                return uVar14;
                              }
                              uVar29 = uStack_2d4 + 0x10 & 0xfffffff0;
                              puVar10 = (uint *)FUN_0c9c1e5c(uVar29);
                              auStack_2c8 = (undefined1  [4])(uVar29 | 1);
                              uStack_2c4 = uVar22;
                              puStack_2c0 = puVar10;
                            }
                            func_0x0c595c58(puVar10,puVar4,uVar22 + 1);
                          }
                          piStack_2a8 = (int *)0x0;
                          iStack_2bc = iVar18;
                          piStack_2a8 = (int *)FUN_0c9c1e5c(0x18);
                          puVar4 = puStack_2c0;
                          uVar29 = uStack_2c4;
                          auVar2 = auStack_2c8;
                          if (piStack_2a8 == (int *)0x0) {
                            uVar22 = (uint)auStack_2c8 & 1;
                          }
                          else {
                            uVar22 = 0;
                            *piStack_2a8 = 0x2cdab400;
                            piStack_2a8[1] = uStack_2cc;
                            auStack_2c8 = (undefined1  [4])0x0;
                            uStack_2c4 = 0;
                            puStack_2c0 = (uint *)0x0;
                            piStack_2a8[2] = (int)auVar2;
                            piStack_2a8[3] = uVar29;
                            piStack_2a8[4] = (int)puVar4;
                            piStack_2a8[5] = iVar18;
                          }
                          FUN_0c401b64(iVar28,aiStack_2b8);
                          if (piStack_2a8 == aiStack_2b8) {
                            (**(code **)(aiStack_2b8[0] + 0x10))();
                          }
                          else if (piStack_2a8 != (int *)0x0) {
                            (**(code **)(*piStack_2a8 + 0x14))();
                          }
                          if (uVar22 != 0) {
                            FUN_0c9c1eac(puStack_2c0,(uint)auStack_2c8 & 0xfffffffe);
                          }
                          uVar14 = FUN_0c41beb4(*(undefined4 *)(iVar9 + 4));
                          if (uVar3 == 0) {
                            return uVar14;
                          }
                          uVar3 = (uint)auStack_2d8 & 0xfffffffe;
                          register0x00000054 = (BADSPACEBASE *)&uStack_278;
                          puVar4 = puStack_2d0;
                          unaff_r7 = puStack_290;
                          in_lr = uStack_27c;
                          goto code_r0x0c9c1eac;
                        }
                        uVar22 = uStack_274 + 0x10 & 0xfffffff0;
                        iVar26 = FUN_0c9c1e5c(uVar22);
                        uStack_268 = uVar22 | 1;
                        uStack_264 = uVar3;
                        iStack_260 = iVar26;
                      }
                      func_0x0c595c58(iVar26,iVar27,uVar3 + 1);
                    }
                    uVar15 = 0;
                    uStack_248 = 0;
                    iStack_25c = iVar17;
                    puVar8 = (undefined4 *)FUN_0c9c1e5c(0x18);
                    puVar6 = puVar7;
                    iVar27 = iVar17;
LAB_0c400d42:
                    if (puVar8 == (undefined4 *)0x0) {
                      uVar15 = (byte)puVar35[4] & 1;
                    }
                    else {
                      *puVar8 = 0x2cdab274;
                      puVar8[1] = puVar35[3];
                      uVar3 = puVar35[4];
                      uVar22 = puVar35[5];
                      uVar16 = puVar35[6];
                      puVar35[4] = uVar15;
                      puVar35[5] = uVar15;
                      puVar35[6] = uVar15;
                      puVar8[2] = uVar3;
                      puVar8[3] = uVar22;
                      puVar8[4] = uVar16;
                      puVar8[5] = iVar27;
                    }
                    puVar35[0xc] = (uint)puVar8;
                    FUN_0c401b64(iVar28,puVar35 + 8);
                    puVar4 = (uint *)puVar35[0xc];
                    if (puVar4 == puVar35 + 8) {
                      (**(code **)(puVar35[8] + 0x10))();
                    }
                    else if (puVar4 != (uint *)0x0) {
                      (**(code **)(*puVar4 + 0x14))();
                    }
                    if (uVar15 != 0) {
                      FUN_0c9c1eac(puVar35[6],puVar35[4] & 0xfffffffe);
                    }
                    uVar14 = FUN_0c41beb4(puVar6[1]);
                    if (uVar29 != 0) {
                      FUN_0c9c1eac(puVar35[2],*puVar35 & 0xfffffffe);
                      return uVar14;
                    }
                    return uVar14;
                  }
                  puVar8 = puStack_210 + 4;
                  iVar28 = FUN_0c9c1e5c((uint)puVar8 & 0xfffffff0);
                  uStack_204 = (uint)puVar8 & 0xfffffff0 | 1;
                  puStack_200 = puVar6;
                  iStack_1fc = iVar28;
                }
                func_0x0c595c58(iVar28,iVar26,(int)puVar6 + 1);
LAB_0c400bea:
                piStack_1e8 = (int *)0x0;
                piStack_1e8 = (int *)FUN_0c9c1e5c(0x14);
                if (piStack_1e8 == (int *)0x0) {
                  uVar29 = uStack_204 & 1;
                }
                else {
                  uVar29 = 0;
                  *piStack_1e8 = 0x2cdab34c;
                  piStack_1e8[1] = iStack_208;
                  piStack_1e8[2] = uStack_204;
                  piStack_1e8[3] = (int)puStack_200;
                  piStack_1e8[4] = iStack_1fc;
                  uStack_204 = 0;
                  puStack_200 = (undefined4 *)0x0;
                  iStack_1fc = 0;
                }
                FUN_0c401b64(iVar27,aiStack_1f8);
                if (piStack_1e8 == aiStack_1f8) {
                  (**(code **)(aiStack_1f8[0] + 0x10))();
                }
                else if (piStack_1e8 != (int *)0x0) {
                  (**(code **)(*piStack_1e8 + 0x14))();
                }
                if (uVar29 != 0) {
                  FUN_0c9c1eac(iStack_1fc,uStack_204 & 0xfffffffe);
                }
                uVar14 = FUN_0c41beb4(*(undefined4 *)(uVar15 + 4));
                if (uVar3 != 0) {
                  FUN_0c9c1eac(iStack_20c,uStack_214 & 0xfffffffe);
                  return uVar14;
                }
                return uVar14;
              }
              uVar15 = uStack_ac + 0x10 & 0xfffffff0;
              iVar26 = FUN_0c9c1e5c(uVar15);
              uStack_9c = uVar15 | 1;
              uStack_98 = uVar3;
              iStack_94 = iVar26;
            }
            func_0x0c595c58(iVar26,iVar28,uVar3 + 1);
          }
          uStack_80 = 0;
          puVar5 = (uint *)FUN_0c9c1e5c(0x18);
          puVar4 = puVar5;
          puVar24 = &uStack_b0;
          if (puVar5 == (uint *)0x0) {
            uVar3 = uStack_9c & 1;
            goto LAB_0c400ace;
          }
        }
        uVar3 = 0;
        uVar15 = puVar24[3];
        *puVar5 = 0x2cdab0c4;
        puVar5[1] = uVar15;
        puVar5[2] = puVar24[4];
        uVar15 = puVar24[6];
        uVar16 = puVar24[7];
        puVar5[3] = puVar24[5];
        puVar5[4] = uVar15;
        puVar5[5] = uVar16;
        puVar24[5] = 0;
        puVar24[6] = 0;
        puVar24[7] = 0;
        puVar5 = puVar4;
        puVar25 = puVar24;
LAB_0c400ace:
        puVar25[0xc] = (uint)puVar5;
        FUN_0c401b64(uVar22,puVar25 + 8);
        puVar4 = (uint *)puVar25[0xc];
        if (puVar4 == puVar25 + 8) {
          (**(code **)(puVar25[8] + 0x10))();
        }
        else if (puVar4 != (uint *)0x0) {
          (**(code **)(*puVar4 + 0x14))();
        }
        if (uVar3 != 0) {
          FUN_0c9c1eac(puVar25[7],puVar25[5] & 0xfffffffe);
        }
        if (uVar29 == 0) {
          return 0;
        }
        FUN_0c9c1eac(puVar25[2],*puVar25 & 0xfffffffe);
        return 0;
      }
      uVar22 = uStack_50 + 0x10 & 0xfffffff0;
      puVar4 = (uint *)FUN_0c9c1e5c(uVar22);
      auStack_44 = (undefined1  [4])(uVar22 | 1);
      uStack_40 = uVar29;
      puStack_3c = puVar4;
    }
    func_0x0c595c58(puVar4,puVar10,uVar29 + 1);
  }
  piStack_28 = (int *)0x0;
  piStack_28 = (int *)FUN_0c9c1e5c(0x14);
  if (piStack_28 == (int *)0x0) {
    uVar29 = (uint)auStack_44 & 1;
  }
  else {
    uVar29 = 0;
    *piStack_28 = 0x2cdab3dc;
    piStack_28[1] = iStack_48;
    piStack_28[2] = (int)auStack_44;
    piStack_28[3] = uStack_40;
    piStack_28[4] = (int)puStack_3c;
    auStack_44 = (undefined1  [4])0x0;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
  }
  FUN_0c401b64(iVar26,aiStack_38);
  if (piStack_28 == aiStack_38) {
    (**(code **)(aiStack_38[0] + 0x10))();
  }
  else if (piStack_28 != (int *)0x0) {
    (**(code **)(*piStack_28 + 0x14))();
  }
  if (uVar29 != 0) {
    FUN_0c9c1eac(puStack_3c,(uint)auStack_44 & 0xfffffffe);
  }
  uVar14 = FUN_0c41beb4(*(undefined4 *)(param_1 + 4));
  if (uVar3 == 0) {
    return uVar14;
  }
  uVar3 = (uint)auStack_54 & 0xfffffffe;
  puVar4 = puStack_4c;
code_r0x0c9c1eac:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  uVar14 = FUN_0c9c1e9c(puVar4,uVar3);
  return uVar14;
}


