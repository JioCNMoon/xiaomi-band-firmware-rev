// FUN_0c400a4c @ 0xc400a4c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c400a4c(int param_1,int param_2,undefined4 param_3)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  byte *pbVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined1 *puVar20;
  uint *puVar21;
  undefined1 *puVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  uint uVar32;
  uint *puVar33;
  uint *puVar34;
  undefined4 uVar35;
  uint uVar36;
  bool bVar37;
  undefined8 uVar38;
  ulonglong uVar39;
  byte abStack_4b0 [368];
  uint uStack_340;
  uint uStack_33c;
  undefined1 *puStack_338;
  undefined1 auStack_330 [44];
  uint uStack_304;
  int iStack_300;
  uint uStack_2fc;
  undefined1 *puStack_2f8;
  uint uStack_2f4;
  int iStack_2f0;
  uint uStack_2ec;
  int iStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  uint uStack_2dc;
  int iStack_2d8;
  int iStack_2d4;
  undefined4 uStack_2d0;
  uint uStack_2cc;
  int iStack_2c8;
  uint uStack_2c4;
  int aiStack_2c0 [4];
  int *piStack_2b0;
  uint uStack_2a4;
  int iStack_2a0;
  uint uStack_29c;
  undefined1 *puStack_298;
  int iStack_294;
  int iStack_290;
  uint uStack_28c;
  int iStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  uint uStack_27c;
  int iStack_278;
  uint uStack_274;
  undefined4 uStack_270;
  uint uStack_26c;
  int iStack_268;
  int iStack_264;
  int aiStack_260 [4];
  int *piStack_250;
  int iStack_244;
  undefined4 *puStack_240;
  uint uStack_23c;
  undefined1 *puStack_238;
  int iStack_234;
  int iStack_230;
  int iStack_22c;
  int iStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  uint uStack_21c;
  int iStack_218;
  undefined4 *puStack_214;
  undefined4 uStack_210;
  uint uStack_20c;
  int iStack_208;
  int iStack_204;
  undefined4 uStack_1f0;
  uint uStack_1e4;
  undefined4 *puStack_1e0;
  uint uStack_1dc;
  undefined1 *puStack_1d8;
  int iStack_1d4;
  int iStack_1d0;
  int iStack_1cc;
  undefined1 auStack_1c0 [4];
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  int iStack_1a4;
  int aiStack_1a0 [4];
  int *piStack_190;
  uint uStack_188;
  uint uStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  int iStack_178;
  int iStack_174;
  undefined4 uStack_58;
  uint uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  int aiStack_38 [4];
  int *piStack_28;
  
  uVar2 = func_0x0c5975d8(param_3);
  if (uVar2 < 0xb) {
    uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar2 << 1));
    iVar6 = (int)&uStack_58 + 1;
    if (uVar2 != 0) goto LAB_0c400b6c;
  }
  else {
    uVar23 = uVar2 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c9c1e5c(uVar23);
    uStack_58 = uVar23 | 1;
    uStack_54 = uVar2;
    iStack_50 = iVar6;
LAB_0c400b6c:
    iVar6 = func_0x0c595e30(iVar6,param_3,uVar2);
  }
  uVar23 = uStack_58;
  *(undefined1 *)(iVar6 + uVar2) = 0;
  iVar6 = iStack_50;
  uVar2 = uStack_54;
  iStack_4c = *(int *)(param_1 + 0xac);
  uStack_184 = uStack_58 & 1;
  iVar25 = *(int *)(param_1 + 4) + 0x4c;
  iStack_48 = param_2;
  if ((uStack_58 & 1) == 0) {
    uStack_44 = uStack_58;
    uStack_40 = uStack_54;
    iStack_3c = iStack_50;
    goto LAB_0c400a9a;
  }
  if (uStack_54 < 0xb) {
    uStack_44 = CONCAT31(uStack_44._1_3_,(char)(uStack_54 << 1));
    iVar3 = (int)&uStack_44 + 1;
  }
  else {
    if (0xffffffef < uStack_54) {
      uVar38 = FUN_0ca47fd4();
      uVar5 = (undefined4)((ulonglong)uVar38 >> 0x20);
      uVar23 = (uint)uVar38;
      iStack_174 = iVar6;
      uStack_188 = uVar2;
      puVar33 = (uint *)auStack_1c0;
      iStack_180 = iVar25;
      puStack_17c = (undefined1 *)&uStack_58;
      iStack_178 = param_1;
      puVar4 = (undefined4 *)func_0x0c5975d8(uVar5);
      if (puVar4 < (undefined4 *)0xb) {
        uStack_1bc = CONCAT31(uStack_1bc._1_3_,(char)((int)puVar4 << 1));
        iVar25 = (int)&uStack_1bc + 1;
        if (puVar4 != (undefined4 *)0x0) goto LAB_0c400c9a;
      }
      else {
        iVar25 = FUN_0c9c1e5c((uint)(puVar4 + 4) & 0xfffffff0);
        uStack_1bc = (uint)(puVar4 + 4) & 0xfffffff0 | 1;
        puStack_1b8 = puVar4;
        iStack_1b4 = iVar25;
LAB_0c400c9a:
        iVar25 = func_0x0c595e30(iVar25,uVar5,puVar4);
      }
      iVar16 = 0;
      *(undefined1 *)(iVar25 + (int)puVar4) = 0;
      iVar25 = iStack_1b4;
      puVar4 = puStack_1b8;
      iStack_1b0 = *(int *)(uVar23 + 0xac);
      uVar2 = uStack_1bc & 1;
      uVar27 = uStack_1bc & 1;
      iVar3 = *(int *)(uVar23 + 4) + 0x4c;
      if ((uStack_1bc & 1) == 0) {
        uStack_1ac = uStack_1bc;
        puStack_1a8 = puStack_1b8;
        iStack_1a4 = iStack_1b4;
        goto LAB_0c400bea;
      }
      if (puStack_1b8 < (undefined4 *)0xb) {
        uStack_1ac = CONCAT31(uStack_1ac._1_3_,(char)((int)puStack_1b8 << 1));
        iVar6 = (int)&uStack_1ac + 1;
      }
      else {
        if ((undefined4 *)0xffffffef < puStack_1b8) {
          uVar38 = FUN_0ca47fd4();
          uVar5 = (undefined4)((ulonglong)uVar38 >> 0x20);
          puVar7 = (undefined4 *)uVar38;
          puVar8 = puVar7;
          if (uVar23 == 0) goto LAB_0c400d42;
          iStack_1cc = iVar25;
          iStack_1d0 = iVar6;
          puStack_1e0 = puVar4;
          puVar33 = &uStack_220;
          uStack_1e4 = uVar23;
          uStack_1dc = uVar27;
          puStack_1d8 = auStack_1c0;
          iStack_1d4 = iVar3;
          uVar2 = func_0x0c5975d8(uVar5);
          if (uVar2 < 0xb) {
            uStack_220 = CONCAT31(uStack_220._1_3_,(char)(uVar2 << 1));
            iVar6 = (int)&uStack_220 + 1;
            if (uVar2 != 0) goto LAB_0c400dec;
          }
          else {
            uVar23 = uVar2 + 0x10 & 0xfffffff0;
            iVar6 = FUN_0c9c1e5c(uVar23);
            uStack_220 = uVar23 | 1;
            uStack_21c = uVar2;
            iStack_218 = iVar6;
LAB_0c400dec:
            iVar6 = func_0x0c595e30(iVar6,uVar5,uVar2);
          }
          iVar17 = 0;
          *(undefined1 *)(iVar6 + uVar2) = 0;
          iVar3 = iStack_218;
          uVar2 = uStack_21c;
          uVar27 = uStack_220 & 1;
          iVar6 = puVar7[1] + 0x4c;
          puStack_214 = puVar7;
          if ((uStack_220 & 1) == 0) {
            uStack_210 = uStack_220;
            uStack_20c = uStack_21c;
            iStack_208 = iStack_218;
          }
          else {
            if (uStack_21c < 0xb) {
              uStack_210 = CONCAT31(uStack_210._1_3_,(char)(uStack_21c << 1));
              iVar25 = (int)&uStack_210 + 1;
            }
            else {
              if (0xffffffef < uStack_21c) {
                uVar35 = 0xc400e3f;
                uVar38 = FUN_0ca47fd4();
                uVar5 = (undefined4)((ulonglong)uVar38 >> 0x20);
                iVar10 = (int)uVar38;
                iStack_244 = (int)(char)uVar27;
                iStack_228 = iVar3;
                iStack_22c = iVar25;
                puStack_240 = puVar7;
                uStack_23c = uVar27;
                puStack_238 = (undefined1 *)&uStack_220;
                iStack_234 = iVar16;
                iStack_230 = iVar6;
                uStack_224 = uVar35;
                uVar2 = func_0x0c5975d8(uVar5);
                uVar23 = *(uint *)(iVar10 + 0xac);
                if (uVar2 < 0xb) {
                  uStack_280 = CONCAT31(uStack_280._1_3_,(char)(uVar2 << 1));
                  iVar6 = (int)&uStack_280 + 1;
                  if (uVar2 != 0) goto LAB_0c400f42;
                }
                else {
                  uVar27 = uVar2 + 0x10 & 0xfffffff0;
                  iVar6 = FUN_0c9c1e5c(uVar27);
                  uStack_280 = uVar27 | 1;
                  uStack_27c = uVar2;
                  iStack_278 = iVar6;
LAB_0c400f42:
                  iVar6 = func_0x0c595e30(iVar6,uVar5,uVar2);
                }
                uVar15 = 0;
                *(undefined1 *)(iVar6 + uVar2) = 0;
                iVar6 = iStack_278;
                uVar27 = uStack_27c;
                uVar2 = uStack_280 & 1;
                uVar18 = uStack_280 & 1;
                iVar25 = *(int *)(iVar10 + 4) + 0x4c;
                uStack_274 = uVar23;
                if ((uStack_280 & 1) == 0) {
                  uStack_270 = uStack_280;
                  uStack_26c = uStack_27c;
                  iStack_268 = iStack_278;
                }
                else {
                  if (uStack_27c < 0xb) {
                    uStack_270 = CONCAT31(uStack_270._1_3_,(char)(uStack_27c << 1));
                    iVar3 = (int)&uStack_270 + 1;
                  }
                  else {
                    if (0xffffffef < uStack_27c) {
                      uVar35 = 0xc400f93;
                      uVar38 = FUN_0ca47fd4();
                      uVar5 = (undefined4)((ulonglong)uVar38 >> 0x20);
                      iVar3 = (int)uVar38;
                      iStack_288 = iVar6;
                      uStack_2a4 = uVar27;
                      iStack_2a0 = iVar10;
                      uStack_29c = uVar18;
                      puStack_298 = (undefined1 *)&uStack_280;
                      iStack_294 = iVar17;
                      iStack_290 = iVar25;
                      uStack_28c = uVar23;
                      uStack_284 = uVar35;
                      uVar2 = func_0x0c5975d8(uVar5);
                      if (uVar2 < 0xb) {
                        uStack_2e0 = CONCAT31(uStack_2e0._1_3_,(char)(uVar2 << 1));
                        iVar6 = (int)&uStack_2e0 + 1;
                        if (uVar2 != 0) goto LAB_0c401094;
                      }
                      else {
                        uVar27 = uVar2 + 0x10 & 0xfffffff0;
                        iVar6 = FUN_0c9c1e5c(uVar27);
                        uStack_2e0 = uVar27 | 1;
                        uStack_2dc = uVar2;
                        iStack_2d8 = iVar6;
LAB_0c401094:
                        iVar6 = func_0x0c595e30(iVar6,uVar5,uVar2);
                      }
                      uVar18 = 0;
                      *(undefined1 *)(iVar6 + uVar2) = 0;
                      iVar6 = iStack_2d8;
                      uVar27 = uStack_2dc;
                      uVar2 = uStack_2e0 & 1;
                      uVar26 = uStack_2e0 & 1;
                      uVar1 = CONCAT44(uStack_2e0,iVar3);
                      iVar25 = *(int *)(iVar3 + 4) + 0x4c;
                      iStack_2d4 = iVar3;
                      if ((uStack_2e0 & 1) == 0) {
                        uStack_2d0 = uStack_2e0;
                        uStack_2cc = uStack_2dc;
                        iStack_2c8 = iStack_2d8;
                        goto LAB_0c400fdc;
                      }
                      if (uStack_2dc < 0xb) {
                        uStack_2d0 = CONCAT31(uStack_2d0._1_3_,(char)(uStack_2dc << 1));
                        iVar16 = (int)&uStack_2d0 + 1;
                      }
                      else {
                        if (0xffffffef < uStack_2dc) {
                          uVar5 = 0xc4010e7;
                          uVar39 = FUN_0ca47fd4();
                          uVar2 = (uint)uVar39;
                          puVar9 = &uStack_2e0;
                          uVar1 = uVar1 & 0x1ffffffff;
                          if (uVar2 == 0) {
LAB_0c40110a:
                            uVar18 = uVar15;
                            uVar15 = (uint)uVar1;
                            puVar20 = (undefined1 *)((int)puVar9 + 1);
                            bVar37 = uVar2 != 0;
                            uVar2 = uVar27;
                            uVar39 = uVar1;
                            if (bVar37) goto LAB_0c4011ec;
                          }
                          else {
                            iStack_2e8 = iVar6;
                            uStack_304 = uVar27;
                            puVar9 = &uStack_340;
                            iStack_300 = iVar3;
                            uStack_2fc = uVar26;
                            puStack_2f8 = (undefined1 *)&uStack_2e0;
                            uStack_2f4 = uVar15;
                            iStack_2f0 = iVar25;
                            uStack_2ec = uVar23;
                            uStack_2e4 = uVar5;
                            uVar2 = func_0x0c5975d8((int)(uVar39 >> 0x20));
                            if (uVar2 < 0xb) {
                              uStack_340 = CONCAT31(uStack_340._1_3_,(char)(uVar2 << 1));
                              uVar27 = uVar2;
                              uVar15 = uVar18;
                              puVar9 = &uStack_340;
                              uVar1 = uVar39;
                              goto LAB_0c40110a;
                            }
                            uVar27 = uVar2 + 0x10 & 0xfffffff0;
                            puVar20 = (undefined1 *)FUN_0c9c1e5c(uVar27);
                            uStack_340 = uVar27 | 1;
                            uStack_33c = uVar2;
                            puStack_338 = puVar20;
LAB_0c4011ec:
                            uVar15 = (uint)uVar39;
                            puVar20 = (undefined1 *)
                                      func_0x0c595e30(puVar20,(int)(uVar39 >> 0x20),uVar2);
                          }
                          uVar27 = 0;
                          iVar6 = *(int *)(uVar15 + 4);
                          puVar20[uVar2] = 0;
                          bVar31 = (byte)*puVar9;
                          uVar2 = iVar6 + 0x4c;
                          puVar9[3] = *(uint *)(uVar15 + 0xac);
                          if ((bVar31 & 1) == 0) {
                            puVar9[4] = *puVar9;
                            puVar9[5] = puVar9[1];
                            puVar9[6] = puVar9[2];
                            goto LAB_0c401134;
                          }
                          uVar26 = puVar9[1];
                          uVar32 = puVar9[2];
                          if (uVar26 < 0xb) {
                            *(byte *)(puVar9 + 4) = (byte)(uVar26 << 1);
                            pbVar12 = (byte *)((int)puVar9 + 0x11);
                          }
                          else {
                            if (0xffffffef < uVar26) {
                              uVar36 = 0xc40123f;
                              uVar38 = FUN_0ca47fd4();
                              uVar5 = (undefined4)((ulonglong)uVar38 >> 0x20);
                              uVar24 = (uint)uVar38;
                              uVar13 = uVar24;
                              puVar22 = (undefined1 *)(bVar31 & 1);
                              puVar11 = puVar9;
                              if (uVar24 != 0) {
                                puVar9[-1] = uVar36;
                                puVar9[-2] = uVar32;
                                puVar9[-3] = uVar23;
                                puVar9[-4] = uVar2;
                                puVar9[-5] = uVar18;
                                puVar9[-6] = (uint)puVar9;
                                puVar9[-7] = bVar31 & 1;
                                puVar9[-8] = uVar15;
                                puVar9[-9] = uVar26;
                                puVar34 = puVar9 + -0x1e;
                                puVar11 = puVar9 + -0x1e;
                                uVar15 = *(uint *)(uVar24 + 0xac);
                                uVar2 = func_0x0c5975d8(uVar5);
                                uVar23 = *puVar9;
                                if (uVar2 < 0xb) {
                                  *(byte *)(puVar9 + -0x1b) = (byte)(uVar2 << 1);
                                  pbVar12 = (byte *)((int)puVar9 + -0x6b);
                                  if (uVar2 != 0) goto LAB_0c401362;
                                }
                                else {
                                  uVar18 = uVar2 + 0x10 & 0xfffffff0;
                                  puVar9[-0x1d] = uVar18;
                                  pbVar12 = (byte *)FUN_0c9c1e5c(uVar18);
                                  puVar9[-0x1a] = uVar2;
                                  puVar9[-0x19] = (uint)pbVar12;
                                  puVar9[-0x1b] = puVar9[-0x1d] | 1;
LAB_0c401362:
                                  pbVar12 = (byte *)func_0x0c595e30(pbVar12,uVar5,uVar2);
                                }
                                pbVar12[uVar2] = 0;
                                uVar18 = *(uint *)(uVar24 + 4);
                                puVar21 = (uint *)((byte)puVar9[-0x1b] & 1);
                                puVar9[-0x11] = uVar15;
                                uVar2 = uVar18 + 0x4c;
                                puVar9[-0x1d] = (uint)puVar21;
                                if (((byte)puVar9[-0x1b] & 1) == 0) {
                                  puVar9[-0x10] = puVar9[-0x1b];
                                  puVar9[-0xf] = puVar9[-0x1a];
                                  puVar9[-0xe] = puVar9[-0x19];
                                }
                                else {
                                  uVar15 = puVar9[-0x1a];
                                  uVar26 = puVar9[-0x19];
                                  if (uVar15 < 0xb) {
                                    *(byte *)(puVar9 + -0x10) = (byte)(uVar15 << 1);
                                    pbVar12 = (byte *)((int)puVar9 + -0x3f);
                                  }
                                  else {
                                    if (0xffffffef < uVar15) {
                                      uVar13 = 0xc4013b5;
                                      uVar38 = FUN_0ca47fd4();
                                      uVar32 = (uint)((ulonglong)uVar38 >> 0x20);
                                      iVar6 = (int)uVar38;
                                      if (iVar6 == 0) {
LAB_0c401426:
                                        uVar32 = uVar27;
                                        *(undefined8 *)puVar21 = uVar38;
                                        puVar21[2] = uVar18;
                                        puVar11 = puVar34;
LAB_0c40142a:
                                        bVar31 = *(byte *)((int)puVar11 + 0x14);
                                        if ((bVar31 & 1) == 0) {
                                          *(undefined4 *)((int)puVar11 + 0x54) =
                                               *(undefined4 *)((int)puVar11 + 0x1c);
                                          *(undefined4 *)((int)puVar11 + 0x50) =
                                               *(undefined4 *)((int)puVar11 + 0x18);
                                          *(undefined4 *)((int)puVar11 + 0x4c) =
                                               *(undefined4 *)((int)puVar11 + 0x14);
                                          goto LAB_0c401442;
                                        }
                                        uVar27 = *(uint *)((int)puVar11 + 0x18);
                                        uVar23 = *(uint *)((int)puVar11 + 0x1c);
                                        if (uVar27 < 0xb) {
                                          *(char *)((int)puVar11 + 0x4c) = (char)(uVar27 << 1);
                                          puVar20 = (undefined1 *)((int)puVar11 + 0x4d);
                                        }
                                        else {
                                          uVar13 = uVar18;
                                          uVar18 = bVar31 & 1;
                                          puVar21 = puVar11;
                                          if (0xffffffef < uVar27) goto LAB_0c4015fa;
                                          uVar2 = uVar27 + 0x10 & 0xfffffff0;
                                          puVar20 = (undefined1 *)FUN_0c9c1e5c(uVar2);
                                          *(uint *)((int)puVar11 + 0x4c) = uVar2 | 1;
                                          *(uint *)((int)puVar11 + 0x50) = uVar27;
                                          *(undefined1 **)((int)puVar11 + 0x54) = puVar20;
                                        }
                                        func_0x0c595c58(puVar20,uVar23,uVar27 + 1);
LAB_0c401442:
                                        *(undefined4 *)((int)puVar11 + 0x30) = 0;
                                        puVar4 = (undefined4 *)FUN_0c9c1e5c(0x20);
                                        if (puVar4 == (undefined4 *)0x0) {
                                          bVar29 = *(byte *)((int)puVar11 + 0x4c) & 1;
                                          bVar28 = *(byte *)((int)puVar11 + 0x40) & 1;
                                        }
                                        else {
                                          bVar28 = 0;
                                          bVar29 = 0;
                                          *puVar4 = 0x2cdab1c0;
                                          puVar4[1] = *(undefined4 *)((int)puVar11 + 0x3c);
                                          uVar5 = *(undefined4 *)((int)puVar11 + 0x40);
                                          uVar35 = *(undefined4 *)((int)puVar11 + 0x44);
                                          uVar19 = *(undefined4 *)((int)puVar11 + 0x48);
                                          *(undefined4 *)((int)puVar11 + 0x40) = 0;
                                          *(undefined4 *)((int)puVar11 + 0x44) = 0;
                                          *(undefined4 *)((int)puVar11 + 0x48) = 0;
                                          puVar4[2] = uVar5;
                                          puVar4[3] = uVar35;
                                          puVar4[4] = uVar19;
                                          uVar5 = *(undefined4 *)((int)puVar11 + 0x50);
                                          uVar35 = *(undefined4 *)((int)puVar11 + 0x54);
                                          puVar4[5] = *(undefined4 *)((int)puVar11 + 0x4c);
                                          puVar4[6] = uVar5;
                                          puVar4[7] = uVar35;
                                          *(undefined4 *)((int)puVar11 + 0x4c) = 0;
                                          *(undefined4 *)((int)puVar11 + 0x50) = 0;
                                          *(undefined4 *)((int)puVar11 + 0x54) = 0;
                                        }
                                        *(undefined4 **)((int)puVar11 + 0x30) = puVar4;
                                        FUN_0c401b64(*(undefined4 *)((int)puVar11 + 4),
                                                     (int *)((int)puVar11 + 0x20));
                                        piVar14 = *(int **)((int)puVar11 + 0x30);
                                        if (piVar14 == (int *)((int)puVar11 + 0x20)) {
                                          (**(code **)(*(int *)((int)puVar11 + 0x20) + 0x10))();
                                        }
                                        else if (piVar14 != (int *)0x0) {
                                          (**(code **)(*piVar14 + 0x14))();
                                        }
                                        if (bVar29 != 0) {
                                          FUN_0c9c1eac(*(undefined4 *)((int)puVar11 + 0x54),
                                                       *(uint *)((int)puVar11 + 0x4c) & 0xfffffffe);
                                        }
                                        if (bVar28 != 0) {
                                          FUN_0c9c1eac(*(undefined4 *)((int)puVar11 + 0x48),
                                                       *(uint *)((int)puVar11 + 0x40) & 0xfffffffe);
                                        }
                                        if ((bVar31 & 1) != 0) {
                                          FUN_0c9c1eac(*(undefined4 *)((int)puVar11 + 0x1c),
                                                       *(uint *)((int)puVar11 + 0x14) & 0xfffffffe);
                                        }
                                        if (uVar24 == 0) {
                                          return 0;
                                        }
                                        FUN_0c9c1eac(*(undefined4 *)((int)puVar11 + 0x10),
                                                     *(uint *)((int)puVar11 + 8) & 0xfffffffe);
                                        return 0;
                                      }
                                      puVar9[-0x1f] = uVar13;
                                      puVar9[-0x20] = uVar26;
                                      puVar9[-0x21] = uVar23;
                                      puVar9[-0x22] = uVar2;
                                      puVar9[-0x23] = uVar27;
                                      puVar9[-0x24] = (uint)(puVar9 + -0x1e);
                                      puVar9[-0x25] = (uint)puVar20;
                                      puVar9[-0x26] = uVar24;
                                      puVar9[-0x27] = uVar15;
                                      puVar21 = puVar9 + -0x3e;
                                      puVar11 = puVar9 + -0x3e;
                                      puVar34 = puVar9 + -0x3e;
                                      uVar27 = func_0x0c5975d8(uVar32);
                                      if (uVar27 < 0xb) {
                                        *(byte *)(puVar9 + -0x3c) = (byte)(uVar27 << 1);
                                        pbVar12 = (byte *)((int)puVar9 + -0xef);
                                        if (uVar27 != 0) goto LAB_0c4015b2;
                                      }
                                      else {
                                        uVar2 = uVar27 + 0x10 & 0xfffffff0;
                                        pbVar12 = (byte *)FUN_0c9c1e5c(uVar2);
                                        puVar9[-0x3c] = uVar2 | 1;
                                        puVar9[-0x3b] = uVar27;
                                        puVar9[-0x3a] = (uint)pbVar12;
LAB_0c4015b2:
                                        pbVar12 = (byte *)func_0x0c595e30(pbVar12,uVar32,uVar27);
                                      }
                                      pbVar12[uVar27] = 0;
                                      uVar27 = func_0x0c5975d8(uVar18);
                                      if (uVar27 < 0xb) {
                                        *(byte *)(puVar9 + -0x39) = (byte)(uVar27 << 1);
                                        pbVar12 = (byte *)((int)puVar9 + -0xe3);
                                        if (uVar27 != 0) goto LAB_0c40158a;
                                      }
                                      else {
                                        uVar32 = uVar27 + 0x10 & 0xfffffff0;
                                        pbVar12 = (byte *)FUN_0c9c1e5c(uVar32);
                                        puVar9[-0x39] = uVar32 | 1;
                                        puVar9[-0x38] = uVar27;
                                        puVar9[-0x37] = (uint)pbVar12;
LAB_0c40158a:
                                        pbVar12 = (byte *)func_0x0c595e30(pbVar12,uVar18,uVar27);
                                      }
                                      uVar13 = 0;
                                      uVar36 = *(uint *)(iVar6 + 0xac);
                                      uVar15 = puVar9[-0x3c];
                                      uVar24 = (byte)uVar15 & 1;
                                      puVar9[-0x3d] = *(int *)(iVar6 + 4) + 0x4c;
                                      puVar9[-0x2f] = uVar36;
                                      pbVar12[uVar27] = 0;
                                      if (((byte)uVar15 & 1) == 0) {
                                        puVar21 = puVar9 + -0x2e;
                                        uVar38 = *(undefined8 *)(puVar9 + -0x3c);
                                        uVar18 = puVar9[-0x3a];
                                        uVar27 = uVar32;
                                        goto LAB_0c401426;
                                      }
                                      uVar27 = puVar9[-0x3b];
                                      uVar2 = puVar9[-0x3a];
                                      if (uVar27 < 0xb) {
                                        *(byte *)(puVar9 + -0x2e) = (byte)(uVar27 << 1);
                                        pbVar12 = (byte *)((int)puVar9 + -0xb7);
LAB_0c401566:
                                        uVar18 = uVar27 + 1;
                                        func_0x0c595c58(pbVar12,uVar2,uVar18);
                                        goto LAB_0c40142a;
                                      }
                                      if (uVar27 < 0xfffffff0) {
                                        uVar23 = uVar27 + 0x10 & 0xfffffff0;
                                        pbVar12 = (byte *)FUN_0c9c1e5c(uVar23);
                                        puVar9[-0x2e] = uVar23 | 1;
                                        puVar9[-0x2d] = uVar27;
                                        puVar9[-0x2c] = (uint)pbVar12;
                                        goto LAB_0c401566;
                                      }
LAB_0c4015fa:
                                      uVar35 = 0xc4015ff;
                                      uVar38 = FUN_0ca47fd4();
                                      uVar5 = (undefined4)((ulonglong)uVar38 >> 0x20);
                                      uVar36 = (uint)uVar38;
                                      uVar15 = uVar36;
                                      puVar20 = (undefined1 *)puVar21;
                                      if (uVar36 != 0) {
                                        *(undefined4 *)((int)puVar21 + -4) = uVar35;
                                        *(uint *)((int)puVar21 + -8) = uVar26;
                                        *(uint *)((int)puVar21 + -0xc) = uVar23;
                                        *(uint *)((int)puVar21 + -0x10) = uVar2;
                                        *(uint *)((int)puVar21 + -0x14) = uVar32;
                                        *(uint **)((int)puVar21 + -0x18) = puVar21;
                                        *(uint *)((int)puVar21 + -0x1c) = uVar18;
                                        *(uint *)((int)puVar21 + -0x20) = uVar24;
                                        *(uint *)((int)puVar21 + -0x24) = uVar27;
                                        puVar20 = (undefined1 *)((int)puVar21 + -0x80);
                                        uVar2 = func_0x0c5975d8(uVar5);
                                        if (uVar2 < 0xb) {
                                          *(char *)((int)puVar21 + -0x78) = (char)(uVar2 << 1);
                                          puVar22 = (undefined1 *)((int)puVar21 + -0x77);
                                          if (uVar2 != 0) goto LAB_0c4017fe;
                                        }
                                        else {
                                          uVar23 = uVar2 + 0x10 & 0xfffffff0;
                                          puVar22 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                                          *(uint *)((int)puVar21 + -0x78) = uVar23 | 1;
                                          *(uint *)((int)puVar21 + -0x74) = uVar2;
                                          *(undefined1 **)((int)puVar21 + -0x70) = puVar22;
LAB_0c4017fe:
                                          puVar22 = (undefined1 *)
                                                    func_0x0c595e30(puVar22,uVar5,uVar2);
                                        }
                                        puVar22[uVar2] = 0;
                                        uVar15 = uVar13;
                                        uVar24 = uVar36;
                                        uVar18 = uVar13;
                                      }
                                      uVar2 = func_0x0c5975d8(uVar15);
                                      if (uVar2 < 0xb) {
                                        puVar20[0x14] = (char)(uVar2 << 1);
                                        puVar22 = puVar20 + 0x15;
                                        if (uVar2 != 0) goto LAB_0c4017d6;
                                      }
                                      else {
                                        uVar23 = uVar2 + 0x10 & 0xfffffff0;
                                        puVar22 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                                        *(uint *)(puVar20 + 0x14) = uVar23 | 1;
                                        *(uint *)(puVar20 + 0x18) = uVar2;
                                        *(undefined1 **)(puVar20 + 0x1c) = puVar22;
LAB_0c4017d6:
                                        puVar22 = (undefined1 *)
                                                  func_0x0c595e30(puVar22,uVar18,uVar2);
                                      }
                                      uVar5 = *(undefined4 *)(uVar24 + 0xac);
                                      bVar31 = puVar20[8];
                                      *(int *)(puVar20 + 4) = *(int *)(uVar24 + 4) + 0x4c;
                                      *(undefined4 *)(puVar20 + 0x3c) = uVar5;
                                      puVar22[uVar2] = 0;
                                      if ((bVar31 & 1) == 0) {
                                        *(undefined4 *)(puVar20 + 0x40) =
                                             *(undefined4 *)(puVar20 + 8);
                                        *(undefined4 *)(puVar20 + 0x44) =
                                             *(undefined4 *)(puVar20 + 0xc);
                                        *(undefined4 *)(puVar20 + 0x48) =
                                             *(undefined4 *)(puVar20 + 0x10);
                                      }
                                      else {
                                        uVar2 = *(uint *)(puVar20 + 0xc);
                                        uVar5 = *(undefined4 *)(puVar20 + 0x10);
                                        if (uVar2 < 0xb) {
                                          puVar20[0x40] = (char)(uVar2 << 1);
                                          puVar22 = puVar20 + 0x41;
                                        }
                                        else {
                                          if (0xffffffef < uVar2) goto LAB_0c401846;
                                          uVar23 = uVar2 + 0x10 & 0xfffffff0;
                                          puVar22 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                                          *(uint *)(puVar20 + 0x40) = uVar23 | 1;
                                          *(uint *)(puVar20 + 0x44) = uVar2;
                                          *(undefined1 **)(puVar20 + 0x48) = puVar22;
                                        }
                                        func_0x0c595c58(puVar22,uVar5,uVar2 + 1);
                                      }
                                      bVar28 = puVar20[0x14];
                                      if ((bVar28 & 1) == 0) {
                                        *(undefined4 *)(puVar20 + 0x54) =
                                             *(undefined4 *)(puVar20 + 0x1c);
                                        *(undefined4 *)(puVar20 + 0x50) =
                                             *(undefined4 *)(puVar20 + 0x18);
                                        *(undefined4 *)(puVar20 + 0x4c) =
                                             *(undefined4 *)(puVar20 + 0x14);
                                      }
                                      else {
                                        uVar2 = *(uint *)(puVar20 + 0x18);
                                        uVar5 = *(undefined4 *)(puVar20 + 0x1c);
                                        if (uVar2 < 0xb) {
                                          puVar20[0x4c] = (char)(uVar2 << 1);
                                          puVar22 = puVar20 + 0x4d;
                                        }
                                        else {
                                          if (0xffffffef < uVar2) {
LAB_0c401846:
                                            uVar5 = FUN_0ca47fd4();
                                            *(undefined1 **)(puVar20 + -0x84) = puVar20;
                                            return uVar5;
                                          }
                                          uVar23 = uVar2 + 0x10 & 0xfffffff0;
                                          puVar22 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                                          *(uint *)(puVar20 + 0x4c) = uVar23 | 1;
                                          *(uint *)(puVar20 + 0x50) = uVar2;
                                          *(undefined1 **)(puVar20 + 0x54) = puVar22;
                                        }
                                        func_0x0c595c58(puVar22,uVar5,uVar2 + 1);
                                      }
                                      *(undefined4 *)(puVar20 + 0x30) = 0;
                                      puVar4 = (undefined4 *)FUN_0c9c1e5c(0x20);
                                      if (puVar4 == (undefined4 *)0x0) {
                                        bVar30 = puVar20[0x4c] & 1;
                                        bVar29 = puVar20[0x40] & 1;
                                      }
                                      else {
                                        bVar29 = 0;
                                        bVar30 = 0;
                                        *puVar4 = 0x2cdab0a0;
                                        puVar4[1] = *(undefined4 *)(puVar20 + 0x3c);
                                        uVar5 = *(undefined4 *)(puVar20 + 0x40);
                                        uVar35 = *(undefined4 *)(puVar20 + 0x44);
                                        uVar19 = *(undefined4 *)(puVar20 + 0x48);
                                        *(undefined4 *)(puVar20 + 0x40) = 0;
                                        *(undefined4 *)(puVar20 + 0x44) = 0;
                                        *(undefined4 *)(puVar20 + 0x48) = 0;
                                        puVar4[2] = uVar5;
                                        puVar4[3] = uVar35;
                                        puVar4[4] = uVar19;
                                        uVar5 = *(undefined4 *)(puVar20 + 0x50);
                                        uVar35 = *(undefined4 *)(puVar20 + 0x54);
                                        puVar4[5] = *(undefined4 *)(puVar20 + 0x4c);
                                        puVar4[6] = uVar5;
                                        puVar4[7] = uVar35;
                                        *(undefined4 *)(puVar20 + 0x4c) = 0;
                                        *(undefined4 *)(puVar20 + 0x50) = 0;
                                        *(undefined4 *)(puVar20 + 0x54) = 0;
                                      }
                                      *(undefined4 **)(puVar20 + 0x30) = puVar4;
                                      FUN_0c401b64(*(undefined4 *)(puVar20 + 4),puVar20 + 0x20);
                                      piVar14 = *(int **)(puVar20 + 0x30);
                                      if (piVar14 == (int *)(puVar20 + 0x20)) {
                                        (**(code **)(*(int *)(puVar20 + 0x20) + 0x10))();
                                      }
                                      else if (piVar14 != (int *)0x0) {
                                        (**(code **)(*piVar14 + 0x14))();
                                      }
                                      if (bVar30 != 0) {
                                        FUN_0c9c1eac(*(undefined4 *)(puVar20 + 0x54),
                                                     *(uint *)(puVar20 + 0x4c) & 0xfffffffe);
                                      }
                                      if (bVar29 != 0) {
                                        FUN_0c9c1eac(*(undefined4 *)(puVar20 + 0x48),
                                                     *(uint *)(puVar20 + 0x40) & 0xfffffffe);
                                      }
                                      if ((bVar28 & 1) != 0) {
                                        FUN_0c9c1eac(*(undefined4 *)(puVar20 + 0x1c),
                                                     *(uint *)(puVar20 + 0x14) & 0xfffffffe);
                                      }
                                      if ((bVar31 & 1) == 0) {
                                        return 0;
                                      }
                                      FUN_0c9c1eac(*(undefined4 *)(puVar20 + 0x10),
                                                   *(uint *)(puVar20 + 8) & 0xfffffffe);
                                      return 0;
                                    }
                                    uVar18 = uVar15 + 0x10 & 0xfffffff0;
                                    puVar9[-0x1e] = uVar18;
                                    pbVar12 = (byte *)FUN_0c9c1e5c(uVar18);
                                    puVar9[-0xe] = (uint)pbVar12;
                                    puVar9[-0x10] = puVar9[-0x1e] | 1;
                                    puVar9[-0xf] = uVar15;
                                  }
                                  func_0x0c595c58(pbVar12,uVar26,uVar15 + 1);
                                }
                                uVar13 = 0x20;
                                puVar9[-0x14] = 0;
                                uVar15 = uVar24;
                                puVar22 = puVar20;
                                uVar18 = uVar27;
                              }
                              *(uint *)((int)puVar11 + 0x44) = uVar18;
                              *(undefined1 **)((int)puVar11 + 0x48) = puVar22;
                              *(uint *)((int)puVar11 + 0x4c) = uVar23;
                              puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar13);
                              if (puVar4 == (undefined4 *)0x0) {
                                bVar31 = *(byte *)((int)puVar11 + 0x38) & 1;
                              }
                              else {
                                bVar31 = 0;
                                *puVar4 = 0x2cdab3b8;
                                puVar4[1] = *(undefined4 *)((int)puVar11 + 0x34);
                                uVar5 = *(undefined4 *)((int)puVar11 + 0x38);
                                uVar35 = *(undefined4 *)((int)puVar11 + 0x3c);
                                uVar19 = *(undefined4 *)((int)puVar11 + 0x40);
                                *(undefined4 *)((int)puVar11 + 0x38) = 0;
                                puVar4[2] = uVar5;
                                puVar4[3] = uVar35;
                                puVar4[4] = uVar19;
                                *(undefined4 *)((int)puVar11 + 0x3c) = 0;
                                *(undefined4 *)((int)puVar11 + 0x40) = 0;
                                puVar4[5] = uVar18;
                                puVar4[6] = puVar22;
                                puVar4[7] = uVar23;
                              }
                              *(undefined4 **)((int)puVar11 + 0x28) = puVar4;
                              FUN_0c401b64(uVar2,(int *)((int)puVar11 + 0x18));
                              piVar14 = *(int **)((int)puVar11 + 0x28);
                              if (piVar14 == (int *)((int)puVar11 + 0x18)) {
                                (**(code **)(*(int *)((int)puVar11 + 0x18) + 0x10))();
                              }
                              else if (piVar14 != (int *)0x0) {
                                (**(code **)(*piVar14 + 0x14))();
                              }
                              if (bVar31 != 0) {
                                FUN_0c9c1eac(*(undefined4 *)((int)puVar11 + 0x40),
                                             *(uint *)((int)puVar11 + 0x38) & 0xfffffffe);
                              }
                              uVar5 = FUN_0c41beb4(*(undefined4 *)(uVar15 + 4));
                              if (*(int *)((int)puVar11 + 4) == 0) {
                                return uVar5;
                              }
                              uVar2 = *(uint *)((int)puVar11 + 0xc);
                              iVar6 = *(int *)((int)puVar11 + 0x14);
                              puVar20 = *(undefined1 **)((int)puVar11 + 0x60);
                              uVar5 = *(undefined4 *)((int)puVar11 + 0x74);
                              puVar4 = (undefined4 *)((int)puVar11 + 0x78);
                              goto code_r0x0c9c1eac;
                            }
                            uVar23 = uVar26 + 0x10 & 0xfffffff0;
                            pbVar12 = (byte *)FUN_0c9c1e5c(uVar23);
                            puVar9[4] = uVar23 | 1;
                            puVar9[5] = uVar26;
                            puVar9[6] = (uint)pbVar12;
                          }
                          func_0x0c595c58(pbVar12,uVar32,uVar26 + 1);
LAB_0c401134:
                          puVar9[7] = uVar18;
                          puVar9[0xc] = 0;
                          puVar4 = (undefined4 *)FUN_0c9c1e5c(0x18);
                          if (puVar4 == (undefined4 *)0x0) {
                            bVar28 = (byte)puVar9[4] & 1;
                          }
                          else {
                            bVar28 = 0;
                            *puVar4 = 0x2cdab370;
                            puVar4[1] = puVar9[3];
                            uVar23 = puVar9[4];
                            uVar27 = puVar9[5];
                            uVar26 = puVar9[6];
                            puVar9[4] = 0;
                            puVar9[5] = 0;
                            puVar9[6] = 0;
                            puVar4[2] = uVar23;
                            puVar4[3] = uVar27;
                            puVar4[4] = uVar26;
                            puVar4[5] = uVar18;
                          }
                          puVar9[0xc] = (uint)puVar4;
                          FUN_0c401b64(uVar2,puVar9 + 8);
                          puVar11 = (uint *)puVar9[0xc];
                          if (puVar11 == puVar9 + 8) {
                            (**(code **)(puVar9[8] + 0x10))();
                          }
                          else if (puVar11 != (uint *)0x0) {
                            (**(code **)(*puVar11 + 0x14))();
                          }
                          if (bVar28 != 0) {
                            FUN_0c9c1eac(puVar9[6],puVar9[4] & 0xfffffffe);
                          }
                          uVar5 = FUN_0c41beb4(*(undefined4 *)(uVar15 + 4));
                          if ((bVar31 & 1) != 0) {
                            FUN_0c9c1eac(puVar9[2],*puVar9 & 0xfffffffe);
                            return uVar5;
                          }
                          return uVar5;
                        }
                        uVar23 = uStack_2dc + 0x10 & 0xfffffff0;
                        iVar16 = FUN_0c9c1e5c(uVar23);
                        uStack_2d0 = uVar23 | 1;
                        uStack_2cc = uVar27;
                        iStack_2c8 = iVar16;
                      }
                      func_0x0c595c58(iVar16,iVar6,uVar27 + 1);
LAB_0c400fdc:
                      piStack_2b0 = (int *)0x0;
                      uStack_2c4 = uVar15;
                      piStack_2b0 = (int *)FUN_0c9c1e5c(0x18);
                      iVar6 = iStack_2c8;
                      uVar27 = uStack_2cc;
                      uVar23 = uStack_2d0;
                      if (piStack_2b0 == (int *)0x0) {
                        uVar18 = uStack_2d0 & 1;
                      }
                      else {
                        uVar18 = 0;
                        *piStack_2b0 = 0x2cdab178;
                        piStack_2b0[1] = iStack_2d4;
                        uStack_2d0 = 0;
                        uStack_2cc = 0;
                        iStack_2c8 = 0;
                        piStack_2b0[2] = uVar23;
                        piStack_2b0[3] = uVar27;
                        piStack_2b0[4] = iVar6;
                        piStack_2b0[5] = uVar15;
                      }
                      FUN_0c401b64(iVar25,aiStack_2c0);
                      if (piStack_2b0 == aiStack_2c0) {
                        (**(code **)(aiStack_2c0[0] + 0x10))();
                      }
                      else if (piStack_2b0 != (int *)0x0) {
                        (**(code **)(*piStack_2b0 + 0x14))();
                      }
                      if (uVar18 != 0) {
                        FUN_0c9c1eac(iStack_2c8,uStack_2d0 & 0xfffffffe);
                      }
                      uVar5 = FUN_0c41beb4(*(undefined4 *)(iVar3 + 4));
                      if (uVar2 != 0) {
                        FUN_0c9c1eac(iStack_2d8,uStack_2e0 & 0xfffffffe);
                        return uVar5;
                      }
                      return uVar5;
                    }
                    uVar23 = uStack_27c + 0x10 & 0xfffffff0;
                    iVar3 = FUN_0c9c1e5c(uVar23);
                    uStack_270 = uVar23 | 1;
                    uStack_26c = uVar27;
                    iStack_268 = iVar3;
                  }
                  func_0x0c595c58(iVar3,iVar6,uVar27 + 1);
                }
                piStack_250 = (int *)0x0;
                iStack_264 = iVar17;
                piStack_250 = (int *)FUN_0c9c1e5c(0x18);
                iVar6 = iStack_268;
                uVar27 = uStack_26c;
                uVar23 = uStack_270;
                if (piStack_250 == (int *)0x0) {
                  uVar15 = uStack_270 & 1;
                }
                else {
                  uVar15 = 0;
                  *piStack_250 = 0x2cdab400;
                  piStack_250[1] = uStack_274;
                  uStack_270 = 0;
                  uStack_26c = 0;
                  iStack_268 = 0;
                  piStack_250[2] = uVar23;
                  piStack_250[3] = uVar27;
                  piStack_250[4] = iVar6;
                  piStack_250[5] = iVar17;
                }
                FUN_0c401b64(iVar25,aiStack_260);
                if (piStack_250 == aiStack_260) {
                  (**(code **)(aiStack_260[0] + 0x10))();
                }
                else if (piStack_250 != (int *)0x0) {
                  (**(code **)(*piStack_250 + 0x14))();
                }
                if (uVar15 != 0) {
                  FUN_0c9c1eac(iStack_268,uStack_270 & 0xfffffffe);
                }
                uVar5 = FUN_0c41beb4(*(undefined4 *)(iVar10 + 4));
                if (uVar2 == 0) {
                  return uVar5;
                }
                puVar4 = &uStack_220;
                iVar6 = iStack_278;
                puVar20 = puStack_238;
                uVar5 = uStack_224;
                uVar2 = uStack_280;
code_r0x0c9c1eac:
                puVar4[-1] = uVar5;
                puVar4[-2] = puVar20;
                uVar5 = FUN_0c9c1e9c(iVar6,uVar2 & 0xfffffffe);
                return uVar5;
              }
              uVar23 = uStack_21c + 0x10 & 0xfffffff0;
              iVar25 = FUN_0c9c1e5c(uVar23);
              uStack_210 = uVar23 | 1;
              uStack_20c = uVar2;
              iStack_208 = iVar25;
            }
            func_0x0c595c58(iVar25,iVar3,uVar2 + 1);
          }
          uVar23 = 0;
          uStack_1f0 = 0;
          iStack_204 = iVar16;
          puVar8 = (undefined4 *)FUN_0c9c1e5c(0x18);
          puVar4 = puVar7;
          iVar3 = iVar16;
LAB_0c400d42:
          if (puVar8 == (undefined4 *)0x0) {
            uVar23 = (byte)puVar33[4] & 1;
          }
          else {
            *puVar8 = 0x2cdab274;
            puVar8[1] = puVar33[3];
            uVar2 = puVar33[4];
            uVar15 = puVar33[5];
            uVar18 = puVar33[6];
            puVar33[4] = uVar23;
            puVar33[5] = uVar23;
            puVar33[6] = uVar23;
            puVar8[2] = uVar2;
            puVar8[3] = uVar15;
            puVar8[4] = uVar18;
            puVar8[5] = iVar3;
          }
          puVar33[0xc] = (uint)puVar8;
          FUN_0c401b64(iVar6,puVar33 + 8);
          puVar9 = (uint *)puVar33[0xc];
          if (puVar9 == puVar33 + 8) {
            (**(code **)(puVar33[8] + 0x10))();
          }
          else if (puVar9 != (uint *)0x0) {
            (**(code **)(*puVar9 + 0x14))();
          }
          if (uVar23 != 0) {
            FUN_0c9c1eac(puVar33[6],puVar33[4] & 0xfffffffe);
          }
          uVar5 = FUN_0c41beb4(puVar4[1]);
          if (uVar27 != 0) {
            FUN_0c9c1eac(puVar33[2],*puVar33 & 0xfffffffe);
            return uVar5;
          }
          return uVar5;
        }
        puVar8 = puStack_1b8 + 4;
        iVar6 = FUN_0c9c1e5c((uint)puVar8 & 0xfffffff0);
        uStack_1ac = (uint)puVar8 & 0xfffffff0 | 1;
        puStack_1a8 = puVar4;
        iStack_1a4 = iVar6;
      }
      func_0x0c595c58(iVar6,iVar25,(int)puVar4 + 1);
LAB_0c400bea:
      piStack_190 = (int *)0x0;
      piStack_190 = (int *)FUN_0c9c1e5c(0x14);
      if (piStack_190 == (int *)0x0) {
        uVar27 = uStack_1ac & 1;
      }
      else {
        uVar27 = 0;
        *piStack_190 = 0x2cdab34c;
        piStack_190[1] = iStack_1b0;
        piStack_190[2] = uStack_1ac;
        piStack_190[3] = (int)puStack_1a8;
        piStack_190[4] = iStack_1a4;
        uStack_1ac = 0;
        puStack_1a8 = (undefined4 *)0x0;
        iStack_1a4 = 0;
      }
      FUN_0c401b64(iVar3,aiStack_1a0);
      if (piStack_190 == aiStack_1a0) {
        (**(code **)(aiStack_1a0[0] + 0x10))();
      }
      else if (piStack_190 != (int *)0x0) {
        (**(code **)(*piStack_190 + 0x14))();
      }
      if (uVar27 != 0) {
        FUN_0c9c1eac(iStack_1a4,uStack_1ac & 0xfffffffe);
      }
      uVar5 = FUN_0c41beb4(*(undefined4 *)(uVar23 + 4));
      if (uVar2 != 0) {
        FUN_0c9c1eac(iStack_1b4,uStack_1bc & 0xfffffffe);
        return uVar5;
      }
      return uVar5;
    }
    uVar27 = uStack_54 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar27);
    uStack_44 = uVar27 | 1;
    uStack_40 = uVar2;
    iStack_3c = iVar3;
  }
  func_0x0c595c58(iVar3,iVar6,uVar2 + 1);
LAB_0c400a9a:
  piStack_28 = (int *)0x0;
  piStack_28 = (int *)FUN_0c9c1e5c(0x18);
  if (piStack_28 == (int *)0x0) {
    uVar2 = uStack_44 & 1;
  }
  else {
    uVar2 = 0;
    *piStack_28 = 0x2cdab0c4;
    piStack_28[1] = iStack_4c;
    piStack_28[2] = iStack_48;
    piStack_28[3] = uStack_44;
    piStack_28[4] = uStack_40;
    piStack_28[5] = iStack_3c;
    uStack_44 = 0;
    uStack_40 = 0;
    iStack_3c = 0;
  }
  FUN_0c401b64(iVar25,aiStack_38);
  if (piStack_28 == aiStack_38) {
    (**(code **)(aiStack_38[0] + 0x10))();
  }
  else if (piStack_28 != (int *)0x0) {
    (**(code **)(*piStack_28 + 0x14))();
  }
  if (uVar2 != 0) {
    FUN_0c9c1eac(iStack_3c,uStack_44 & 0xfffffffe);
  }
  if ((uVar23 & 1) == 0) {
    return 0;
  }
  FUN_0c9c1eac(iStack_50,uStack_58 & 0xfffffffe);
  return 0;
}


