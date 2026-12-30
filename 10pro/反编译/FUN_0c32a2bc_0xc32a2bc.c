// FUN_0c32a2bc @ 0xc32a2bc  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c32b09e */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c32a2bc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int unaff_r6;
  undefined8 *unaff_r7;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined8 extraout_d1_06;
  undefined8 extraout_d1_07;
  undefined8 extraout_d1_08;
  undefined8 extraout_d1_09;
  undefined8 extraout_d1_10;
  undefined8 extraout_d1_11;
  undefined8 extraout_d1_12;
  undefined8 extraout_d1_13;
  undefined8 extraout_d1_14;
  undefined8 extraout_d1_15;
  undefined8 extraout_d1_16;
  undefined8 extraout_d1_17;
  undefined8 extraout_d1_18;
  undefined8 extraout_d1_19;
  undefined8 extraout_d1_20;
  undefined8 extraout_d1_21;
  undefined8 extraout_d1_22;
  undefined8 extraout_d1_23;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  *(undefined4 *)(unaff_r7 + 5) = unaff_r4;
  *(undefined4 *)((int)unaff_r7 + 0x2c) = param_2;
  uVar12 = fusion_center_subscribe_all
                     (*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)((int)unaff_r7 + 0x164));
  uVar7 = *(undefined4 *)(unaff_r7 + 0x41);
  uVar9 = *(undefined4 *)((int)unaff_r7 + 0x20c);
  *(ulonglong *)(unaff_r6 + 0x1d8) = CONCAT44(param_2,unaff_r4);
  *(undefined8 *)(unaff_r6 + 0x1d0) = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x46),*(undefined4 *)((int)unaff_r7 + 0x234),
                            uVar7,uVar9);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x45),*(undefined4 *)((int)unaff_r7 + 0x22c))
  ;
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x1b] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x45),*(undefined4 *)((int)unaff_r7 + 0x22c),
                            uVar7,uVar9);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x46),*(undefined4 *)((int)unaff_r7 + 0x234))
  ;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  *(undefined8 *)(unaff_r6 + 0x1e0) = unaff_r7[0x1b];
  unaff_r7[4] = uVar12;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x3a);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x1d4);
  *(undefined8 *)(unaff_r6 + 0x1e8) = uVar12;
  *(int *)(unaff_r7 + 0x1e) = unaff_r6 + 0xa0;
  uVar12 = _fusion_async_cb(uVar1,uVar2);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x35),*(undefined4 *)((int)unaff_r7 + 0x1ac),
                            uVar7,uVar9);
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x16] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x3a),*(undefined4 *)((int)unaff_r7 + 0x1d4),
                            uVar7,uVar9);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x35),*(undefined4 *)((int)unaff_r7 + 0x1ac))
  ;
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar12 = unaff_r7[0x16];
  *(undefined8 *)(unaff_r6 + 0x1f0) = uVar13;
  *(undefined8 *)(unaff_r6 + 0x1f8) = uVar12;
  *(int *)(unaff_r7 + 0x1d) = unaff_r6 + 0xd0;
  uVar12 = FUN_0c3286c0(unaff_r6 + 0xd0,*(undefined4 *)(unaff_r7 + 0x39));
  uVar3 = *(undefined4 *)(unaff_r7 + 0x43);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x21c);
  unaff_r7[0x2b] = *(undefined8 *)(unaff_r6 + 200);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x2b);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x15c);
  *(undefined8 *)(unaff_r6 + 0x200) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x208) = extraout_d1;
  unaff_r7[0x2c] = *(undefined8 *)(unaff_r6 + 0xc0);
  *(int *)(unaff_r7 + 0x2d) = unaff_r6 + 0xc0;
  uVar12 = _fusion_async_cb(uVar1,uVar2,uVar3,uVar4);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)((int)unaff_r7 + 0x164),
                            *(undefined4 *)(unaff_r7 + 0x42),*(undefined4 *)((int)unaff_r7 + 0x214))
  ;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x15] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)((int)unaff_r7 + 0x164),
                            *(undefined4 *)(unaff_r7 + 0x43),*(undefined4 *)((int)unaff_r7 + 0x21c))
  ;
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x2b),*(undefined4 *)((int)unaff_r7 + 0x15c),
                            *(undefined4 *)(unaff_r7 + 0x42),*(undefined4 *)((int)unaff_r7 + 0x214))
  ;
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar1 = *(undefined4 *)(unaff_r7 + 0x43);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x21c);
  *(undefined8 *)(unaff_r6 + 0x218) = unaff_r7[0x15];
  *(undefined8 *)(unaff_r6 + 0x210) = uVar12;
  *(int *)(unaff_r7 + 0x10) = unaff_r6 + 0xf0;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x36),*(undefined4 *)((int)unaff_r7 + 0x1b4),
                            uVar1,uVar2);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x3b),*(undefined4 *)((int)unaff_r7 + 0x1dc),
                            *(undefined4 *)(unaff_r7 + 0x42),*(undefined4 *)((int)unaff_r7 + 0x214))
  ;
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x14] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x3b),*(undefined4 *)((int)unaff_r7 + 0x1dc),
                            *(undefined4 *)(unaff_r7 + 0x43),*(undefined4 *)((int)unaff_r7 + 0x21c))
  ;
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x36),*(undefined4 *)((int)unaff_r7 + 0x1b4),
                            *(undefined4 *)(unaff_r7 + 0x42),*(undefined4 *)((int)unaff_r7 + 0x214))
  ;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  *(undefined8 *)(unaff_r6 + 0x220) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x228) = unaff_r7[0x14];
  uVar12 = *(undefined8 *)(unaff_r6 + 0x160);
  unaff_r7[0x24] = uVar12;
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar7,uVar9);
  uVar3 = *(undefined4 *)(unaff_r6 + 0x168);
  uVar4 = *(undefined4 *)(unaff_r6 + 0x16c);
  unaff_r7[0x13] = uVar12;
  uVar12 = _fusion_async_cb(uVar3,uVar4);
  unaff_r7[0x12] = uVar12;
  *(undefined4 *)(unaff_r7 + 0x41) = uVar7;
  *(undefined4 *)((int)unaff_r7 + 0x20c) = uVar9;
  uVar12 = _fusion_async_cb(uVar3,uVar4,uVar7,uVar9);
  unaff_r7[0x11] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)((int)unaff_r7 + 0x124))
  ;
  unaff_r7[3] = uVar12;
  uVar12 = fusion_center_subscribe_all
                     (*(undefined4 *)(unaff_r7 + 0x11),*(undefined4 *)((int)unaff_r7 + 0x8c),
                      (int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  unaff_r7[2] = uVar12;
  uVar13 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x13),*(undefined4 *)((int)unaff_r7 + 0x9c),
                        *(undefined4 *)(unaff_r7 + 0x12),*(undefined4 *)((int)unaff_r7 + 0x94));
  *(undefined8 *)(unaff_r6 + 0x238) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x230) = uVar13;
  *(int *)(unaff_r7 + 0xf) = unaff_r6 + 0x100;
  uVar12 = FUN_0c3286c0(unaff_r6 + 0x100,*(undefined4 *)(unaff_r7 + 0x25));
  uVar1 = *(undefined4 *)(unaff_r7 + 0x47);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x23c);
  *(undefined8 *)(unaff_r6 + 0x240) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x248) = extraout_d1_00;
  unaff_r7[1] = extraout_d1_00;
  uVar12 = _fusion_async_cb(uVar1,uVar2,0x147ae148,0x401927ae);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),*(undefined4 *)(unaff_r7 + 0x27),
                      *(undefined4 *)((int)unaff_r7 + 0x13c));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x2b),*(undefined4 *)((int)unaff_r7 + 0x15c),
                            0xb2c83ec9,0x3ff46260);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb();
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x45),*(undefined4 *)((int)unaff_r7 + 0x22c),
                            0xe2f37fbf,0x3fcb57c4);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x17225b75,0x3fc7c19c);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x42),*(undefined4 *)((int)unaff_r7 + 0x214))
  ;
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x3c),*(undefined4 *)((int)unaff_r7 + 0x1e4),
                            0xc4c16590,0x3fbd451f);
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x27] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x29e0a41a,0x3fad4ae4);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),
                            *(undefined4 *)(unaff_r6 + 0x208),*(undefined4 *)(unaff_r6 + 0x20c));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r6 + 0x108),*(undefined4 *)(unaff_r6 + 0x10c),
                            0xb877ab32,0x3fae1a1d);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),*(undefined4 *)(unaff_r7 + 0x27),
                      *(undefined4 *)((int)unaff_r7 + 0x13c));
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x36),*(undefined4 *)((int)unaff_r7 + 0x1b4),
                            0x5072085b,0x3fab4cc2);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x3793144,0x3fa77ccc);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x2f),*(undefined4 *)((int)unaff_r7 + 0x17c))
  ;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  *(int *)(unaff_r7 + 0xe) = unaff_r6 + 0x110;
  *(int *)((int)unaff_r7 + 0x6c) = unaff_r6 + 0x130;
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x4b3c3e7,0x3fa50119);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x2a),*(undefined4 *)((int)unaff_r7 + 0x154))
  ;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x3f),*(undefined4 *)((int)unaff_r7 + 0x1fc),
                            0xc52a411c,0x3fa1c68e);
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x8ab0c88a,0x3f9f3237);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x37),*(undefined4 *)((int)unaff_r7 + 0x1bc))
  ;
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r6 + 0x148),*(undefined4 *)(unaff_r6 + 0x14c),
                            0xe63a5c1c,0x3f8f633c);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x26] = *(undefined8 *)(unaff_r6 + 0x178);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x32),*(undefined4 *)((int)unaff_r7 + 0x194),
                            0xb24638c9,0x3f89a847);
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(uVar3,uVar4,0xa747d806,0x3f867cae);
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x26),*(undefined4 *)((int)unaff_r7 + 0x134),
                            0x7570c56,0x3f85dc40);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x35),*(undefined4 *)((int)unaff_r7 + 0x1ac),
                            0xaec8d5c7,0x3f848cb4);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar1 = *(undefined4 *)(unaff_r6 + 0x188);
  uVar2 = *(undefined4 *)(unaff_r6 + 0x18c);
  *(int *)(unaff_r7 + 0x27) = unaff_r6 + 0xe0;
  uVar13 = _fusion_async_cb(uVar1,uVar2,0x2391d580,0x3f81819d);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar1 = *(undefined4 *)(unaff_r7 + 0x4a);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x254);
  uVar13 = _fusion_async_cb(uVar1,uVar2,0x3a7daa50,0x3f80331e);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x15),*(undefined4 *)((int)unaff_r7 + 0xac));
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(uVar1,uVar2,0xb2b34613,0x3f7bc87d);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0xb),*(undefined4 *)((int)unaff_r7 + 0x5c));
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x47ae147b,0x3f747ae1);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 10),*(undefined4 *)((int)unaff_r7 + 0x54));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 5),*(undefined4 *)((int)unaff_r7 + 0x2c),
                            0xd2e94680,0x3f7524bf);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar1 = *(undefined4 *)(unaff_r7 + 0x4a);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x254);
  uVar13 = _fusion_async_cb(uVar1,uVar2,0x294dd723,0x3f7095af);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)((int)unaff_r7 + 0xa4));
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)((int)unaff_r7 + 0x24),
                            0x15097c81,0x3f705e1c);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)((int)unaff_r7 + 0x144),
                            0x764f11b6,0x3f6fa333);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x16),*(undefined4 *)((int)unaff_r7 + 0xb4),
                            0xe47991bc,0x3f6e060f);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(uVar1,uVar2,0x1b9b66f9,0x3f6613d3);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 6),*(undefined4 *)((int)unaff_r7 + 0x34));
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0xb484d76b,0x3f63a0c6);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14),
                            0x1cef2410,0x3f6550ca);
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)((int)unaff_r7 + 0xe4),
                            0xc5b4aa97,0x3f633e35);
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x14] = uVar12;
  uVar12 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)((int)unaff_r7 + 0x104),
                        *(undefined4 *)(unaff_r7 + 8),*(undefined4 *)((int)unaff_r7 + 0x44));
  unaff_r7[10] = uVar12;
  uVar13 = fusion_center_subscribe_all
                     (*(undefined4 *)(unaff_r7 + 0x1f),*(undefined4 *)((int)unaff_r7 + 0xfc),
                      *(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c));
  uVar3 = *(undefined4 *)(unaff_r7 + 0x41);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x20c);
  *(undefined8 *)(unaff_r6 + 0x250) = uVar12;
  unaff_r7[0xb] = uVar13;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x3c);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x1e4);
  *(undefined8 *)(unaff_r6 + 600) = uVar13;
  uVar12 = _fusion_async_cb(uVar3,uVar4,uVar1,uVar2);
  uVar13 = _fusion_async_cb();
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x20] = uVar12;
  uVar12 = _fusion_async_cb(uVar3,uVar4,*(undefined4 *)(unaff_r7 + 0x3d),
                            *(undefined4 *)((int)unaff_r7 + 0x1ec));
  uVar13 = _fusion_async_cb();
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  iVar11 = unaff_r6 + 0x80;
  *(undefined8 *)(unaff_r6 + 0x268) = unaff_r7[0x20];
  *(undefined8 *)(unaff_r6 + 0x260) = uVar12;
  uVar12 = FUN_0c3286c0(*(undefined4 *)((int)unaff_r7 + 0x19c),iVar11);
  *(undefined8 *)(unaff_r6 + 0x270) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x278) = extraout_d1_01;
  uVar12 = FUN_0c3286c0(*(undefined4 *)((int)unaff_r7 + 0x16c));
  *(undefined8 *)(unaff_r6 + 0x280) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x288) = extraout_d1_02;
  *(int *)(unaff_r7 + 0x32) = iVar11;
  uVar12 = FUN_0c3286c0(*(undefined4 *)(unaff_r7 + 0x39),iVar11);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x204);
  *(undefined8 *)(unaff_r6 + 0x290) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x298) = extraout_d1_03;
  *(undefined4 *)(unaff_r7 + 0x41) = uVar3;
  *(undefined4 *)((int)unaff_r7 + 0x20c) = uVar4;
  uVar12 = _fusion_async_cb(uVar3,uVar4,uVar1,uVar2);
  uVar13 = _fusion_async_cb();
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = _fusion_async_cb();
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x41),*(undefined4 *)((int)unaff_r7 + 0x20c),
                            *(undefined4 *)(unaff_r7 + 0x3f),*(undefined4 *)((int)unaff_r7 + 0x1fc))
  ;
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x47);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x23c);
  *(undefined8 *)(unaff_r6 + 0x2a8) = uVar13;
  *(undefined8 *)(unaff_r6 + 0x2a0) = uVar12;
  uVar14 = _fusion_async_cb((int)uVar12,uVar1,uVar3,uVar4);
  unaff_r7[0x1f] = uVar14;
  uVar14 = _fusion_async_cb((int)uVar13,uVar2,*(undefined4 *)(unaff_r7 + 0x48),
                            *(undefined4 *)((int)unaff_r7 + 0x244));
  uVar14 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x1f),*(undefined4 *)((int)unaff_r7 + 0xfc),
                        (int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  unaff_r7[0x1f] = uVar14;
  uVar8 = *(undefined4 *)(unaff_r7 + 0x48);
  uVar10 = *(undefined4 *)((int)unaff_r7 + 0x244);
  uVar12 = _fusion_async_cb((int)uVar12,uVar1,uVar8,uVar10);
  uVar13 = _fusion_async_cb((int)uVar13,uVar2,*(undefined4 *)(unaff_r7 + 0x47),
                            *(undefined4 *)((int)unaff_r7 + 0x23c));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar3 = *(undefined4 *)(unaff_r7 + 0x3d);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x1ec);
  uVar12 = unaff_r7[0x1f];
  *(undefined8 *)(unaff_r6 + 0x2b0) = uVar13;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x45);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x22c);
  *(undefined8 *)(unaff_r6 + 0x2b8) = uVar12;
  uVar12 = _fusion_async_cb(uVar1,uVar2,uVar3,uVar4);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x46),*(undefined4 *)((int)unaff_r7 + 0x234),
                            *(undefined4 *)(unaff_r7 + 0x3c),*(undefined4 *)((int)unaff_r7 + 0x1e4))
  ;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x16] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x46),*(undefined4 *)((int)unaff_r7 + 0x234),
                            *(undefined4 *)(unaff_r7 + 0x3d),*(undefined4 *)((int)unaff_r7 + 0x1ec))
  ;
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x45),*(undefined4 *)((int)unaff_r7 + 0x22c),
                            *(undefined4 *)(unaff_r7 + 0x3c),*(undefined4 *)((int)unaff_r7 + 0x1e4))
  ;
  uVar13 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar12 = unaff_r7[0x16];
  *(undefined8 *)(unaff_r6 + 0x2c0) = uVar13;
  *(undefined8 *)(unaff_r6 + 0x2c8) = uVar12;
  uVar12 = FUN_0c3286c0(*(undefined4 *)(unaff_r7 + 0x2d),*(undefined4 *)(unaff_r7 + 0x32));
  uVar3 = *(undefined4 *)(unaff_r7 + 0x11);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x8c);
  uVar1 = *(undefined4 *)(unaff_r7 + 3);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x1c);
  *(undefined8 *)(unaff_r6 + 0x2d0) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x2d8) = extraout_d1_04;
  uVar12 = FUN_0c67db3c(uVar1,uVar2,uVar3,uVar4);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x13);
  unaff_r7[0x13] = uVar12;
  uVar13 = fusion_center_subscribe_all
                     (uVar1,*(undefined4 *)((int)unaff_r7 + 0x9c),*(undefined4 *)(unaff_r7 + 0x12),
                      *(undefined4 *)((int)unaff_r7 + 0x94));
  uVar7 = *(undefined4 *)(unaff_r6 + 400);
  uVar9 = *(undefined4 *)(unaff_r6 + 0x194);
  *(undefined8 *)(unaff_r6 + 0x2e8) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x2e0) = uVar13;
  unaff_r7[0x3d] = *(undefined8 *)(unaff_r6 + 0x198);
  *(undefined4 *)(unaff_r7 + 0x48) = uVar8;
  *(undefined4 *)((int)unaff_r7 + 0x244) = uVar10;
  uVar12 = _fusion_async_cb(uVar7,uVar9,uVar8,uVar10);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x3d),*(undefined4 *)((int)unaff_r7 + 0x1ec),
                            *(undefined4 *)(unaff_r7 + 0x47),*(undefined4 *)((int)unaff_r7 + 0x23c))
  ;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x1c] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x3d),*(undefined4 *)((int)unaff_r7 + 0x1ec),
                            *(undefined4 *)(unaff_r7 + 0x48),*(undefined4 *)((int)unaff_r7 + 0x244))
  ;
  uVar13 = _fusion_async_cb(uVar7,uVar9,*(undefined4 *)(unaff_r7 + 0x47),
                            *(undefined4 *)((int)unaff_r7 + 0x23c));
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar1 = *(undefined4 *)(unaff_r7 + 0x37);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x1bc);
  *(undefined8 *)(unaff_r6 + 0x2f0) = unaff_r7[0x1c];
  unaff_r7[0x12] = uVar12;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x41);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x20c);
  *(undefined8 *)(unaff_r6 + 0x2f8) = uVar12;
  uVar12 = _fusion_async_cb(uVar1,uVar2,uVar3,uVar4);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)((int)unaff_r7 + 0x1c4))
  ;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x15] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)((int)unaff_r7 + 0x1c4),
                            *(undefined4 *)(unaff_r7 + 0x41),*(undefined4 *)((int)unaff_r7 + 0x20c))
  ;
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x37),*(undefined4 *)((int)unaff_r7 + 0x1bc))
  ;
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  *(undefined8 *)(unaff_r6 + 0x300) = uVar12;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x46);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x234);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x3d);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x1ec);
  *(undefined8 *)(unaff_r6 + 0x308) = unaff_r7[0x15];
  uVar12 = _fusion_async_cb(uVar1,uVar2,uVar3,uVar4);
  uVar13 = _fusion_async_cb(uVar7,uVar9,*(undefined4 *)(unaff_r7 + 0x45),
                            *(undefined4 *)((int)unaff_r7 + 0x22c));
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x11] = uVar12;
  uVar13 = _fusion_async_cb(uVar7,uVar9,*(undefined4 *)(unaff_r7 + 0x46),
                            *(undefined4 *)((int)unaff_r7 + 0x234));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x3d),*(undefined4 *)((int)unaff_r7 + 0x1ec),
                            *(undefined4 *)(unaff_r7 + 0x45),*(undefined4 *)((int)unaff_r7 + 0x22c))
  ;
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar1 = *(undefined4 *)(unaff_r7 + 0x41);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x20c);
  uVar3 = *(undefined4 *)(unaff_r6 + 0x290);
  uVar4 = *(undefined4 *)(unaff_r6 + 0x294);
  *(undefined8 *)(unaff_r6 + 0x318) = uVar12;
  uVar12 = *(undefined8 *)(unaff_r6 + 0x298);
  *(undefined8 *)(unaff_r6 + 0x310) = uVar13;
  unaff_r7[0x3c] = uVar12;
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar1,uVar2);
  uVar13 = _fusion_async_cb(uVar3,uVar4);
  uVar13 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar12 = _fusion_async_cb(uVar3,uVar4,*(undefined4 *)(unaff_r7 + 0x41),
                            *(undefined4 *)((int)unaff_r7 + 0x20c));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x3c),*(undefined4 *)((int)unaff_r7 + 0x1e4))
  ;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  *(undefined8 *)(unaff_r6 + 0x328) = uVar13;
  *(undefined8 *)(unaff_r6 + 800) = uVar12;
  uVar12 = FUN_0c3286c0(*(undefined4 *)(unaff_r7 + 0x27),*(undefined4 *)((int)unaff_r7 + 0x16c));
  uVar1 = *(undefined4 *)(unaff_r7 + 0x33);
  *(undefined8 *)(unaff_r6 + 0x330) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x338) = extraout_d1_05;
  uVar12 = FUN_0c3286c0(*(undefined4 *)(unaff_r7 + 0x1d),uVar1);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x4a);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x254);
  *(undefined8 *)(unaff_r6 + 0x340) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x348) = extraout_d1_06;
  unaff_r7[8] = extraout_d1_06;
  uVar14 = _fusion_async_cb(uVar1,uVar2,uVar1,uVar2);
  unaff_r7[0x32] = uVar14;
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xae5bc87e,0x3f626c7e);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r6 + 0x278),*(undefined4 *)(unaff_r6 + 0x27c));
  uVar15 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0xb020c49c,0x3f616872);
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0xb),*(undefined4 *)((int)unaff_r7 + 0x5c));
  uVar14 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
  uVar15 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x32),*(undefined4 *)((int)unaff_r7 + 0x194),
                            0xa044ae86,0x3f6107fa);
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x23),*(undefined4 *)((int)unaff_r7 + 0x11c))
  ;
  uVar14 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
  uVar15 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x32),*(undefined4 *)((int)unaff_r7 + 0x194),
                            0x3532e7b4,0x3f60de09);
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                            *(undefined4 *)(unaff_r6 + 0x2d8),*(undefined4 *)(unaff_r6 + 0x2dc));
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  uVar15 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x13),*(undefined4 *)((int)unaff_r7 + 0x9c),
                            0x4102ff8f,0x3f5d0c80);
  uVar14 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
  unaff_r7[0x13] = uVar14;
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x678c005,0x3f53fd0d);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x12),*(undefined4 *)((int)unaff_r7 + 0x94));
  uVar15 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)((int)unaff_r7 + 0x104),
                            0x35935fc4,0x3f5a21ea);
  uVar15 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x13),*(undefined4 *)((int)unaff_r7 + 0x9c),
                        (int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  uVar15 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x16),*(undefined4 *)((int)unaff_r7 + 0xb4),
                            0x6cb53501,0x3f522fad);
  uVar14 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
  uVar15 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1f),*(undefined4 *)((int)unaff_r7 + 0xfc),
                            0x69fcf3dc,0x3f4d3aa3);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar15 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x3d102bc7,0x3f4a9329);
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x15),*(undefined4 *)((int)unaff_r7 + 0xac));
  uVar14 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
  uVar15 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0xe5e6794,0x3f48efbb);
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x11),*(undefined4 *)((int)unaff_r7 + 0x8c));
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  uVar15 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x32),*(undefined4 *)((int)unaff_r7 + 0x194),
                            0xc68ec52a,0x3f477ea1);
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x3c),*(undefined4 *)((int)unaff_r7 + 0x1e4))
  ;
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar15 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x32),*(undefined4 *)((int)unaff_r7 + 0x194),
                            0x7cfa26a2,_FUN_0c32b3b8);
  uVar13 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar1 = *(undefined4 *)(unaff_r7 + 0x4a);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x254);
  uVar14 = _fusion_async_cb(uVar1,uVar2,0x2b063e08,_FUN_0c32b3c0);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r6 + 0x338),*(undefined4 *)(unaff_r6 + 0x33c));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(uVar1,uVar2,0x38b47c74,_FUN_0c32b3c8);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 8),*(undefined4 *)((int)unaff_r7 + 0x44));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x2e),*(undefined4 *)((int)unaff_r7 + 0x174),
                            0x1a36e2f,0x3f4205bc);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x34),*(undefined4 *)((int)unaff_r7 + 0x1a4),
                            0x33df2a9d,0x3f41a112);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(uVar1,uVar2,_FUN_0c32b3dc,0x3f411276);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x3d),*(undefined4 *)((int)unaff_r7 + 0x1ec))
  ;
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r6 + 0x288),*(undefined4 *)(unaff_r6 + 0x28c),
                            0x1b1960fa,0x3f3fd9ba);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),*(undefined4 *)(unaff_r7 + 0x14),
                      *(undefined4 *)((int)unaff_r7 + 0xa4));
  uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar1 = (undefined4)uVar13;
  iVar11 = FUN_0c67e390(uVar1,uVar2,0,0);
  if (iVar11 != 0) {
    uVar1 = fusion_center_subscribe_all(uVar1,uVar2,0,0x40768000);
  }
  uVar12 = FUN_0c6813f8(uVar1,(int)((ulonglong)uVar12 >> 0x20),0);
  unaff_r7[0xb] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x49),*(undefined4 *)((int)unaff_r7 + 0x24c),
                            *(undefined4 *)(unaff_r7 + 0x47),*(undefined4 *)((int)unaff_r7 + 0x23c))
  ;
  uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
  uVar9 = *(undefined4 *)((int)unaff_r7 + 0x224);
  uVar13 = _fusion_async_cb(uVar7,uVar9,*(undefined4 *)(unaff_r7 + 0x48),
                            *(undefined4 *)((int)unaff_r7 + 0x244));
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x16] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x49),*(undefined4 *)((int)unaff_r7 + 0x24c),
                            *(undefined4 *)(unaff_r7 + 0x48),*(undefined4 *)((int)unaff_r7 + 0x244))
  ;
  uVar13 = _fusion_async_cb(uVar7,uVar9,*(undefined4 *)(unaff_r7 + 0x47),
                            *(undefined4 *)((int)unaff_r7 + 0x23c));
  uVar13 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar12 = unaff_r7[0x16];
  *(undefined8 *)(unaff_r6 + 0x350) = uVar13;
  *(undefined8 *)(unaff_r6 + 0x358) = uVar12;
  uVar12 = FUN_0c3286c0(*(undefined4 *)(unaff_r7 + 0x39),*(undefined4 *)(unaff_r7 + 0x3e));
  uVar3 = *(undefined4 *)(unaff_r7 + 0x49);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x24c);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x41);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x20c);
  *(undefined8 *)(unaff_r6 + 0x360) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x368) = extraout_d1_07;
  uVar12 = _fusion_async_cb(uVar1,uVar2,uVar3,uVar4);
  unaff_r7[0x34] = uVar12;
  uVar12 = _fusion_async_cb();
  uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = fusion_center_subscribe_all
                     (*(undefined4 *)(unaff_r7 + 0x34),*(undefined4 *)((int)unaff_r7 + 0x1a4),
                      (int)uVar12,uVar2);
  unaff_r7[0x3c] = uVar13;
  uVar13 = _fusion_async_cb();
  uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
  *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
  *(undefined4 *)((int)unaff_r7 + 0x224) = uVar9;
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x41),*(undefined4 *)((int)unaff_r7 + 0x20c),
                            uVar7,uVar9);
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = FUN_0c67db3c((int)uVar13,uVar3,(int)uVar14,uVar4);
  unaff_r7[0x3d] = uVar15;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x34);
  uVar7 = *(undefined4 *)((int)unaff_r7 + 0x1a4);
  *(undefined8 *)(unaff_r6 + 0x370) = unaff_r7[0x3c];
  *(undefined8 *)(unaff_r6 + 0x378) = unaff_r7[0x3d];
  uVar12 = FUN_0c67db3c(uVar1,uVar7,(int)uVar12,uVar2);
  unaff_r7[0x2e] = uVar12;
  uVar13 = fusion_center_subscribe_all((int)uVar13,uVar3,(int)uVar14,uVar4);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x22);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x114);
  *(undefined8 *)(unaff_r6 + 0x380) = uVar12;
  unaff_r7[0x34] = uVar13;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x244);
  *(undefined8 *)(unaff_r6 + 0x388) = uVar13;
  uVar12 = _fusion_async_cb(uVar1,uVar2,uVar3,uVar4);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x47);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x23c);
  unaff_r7[0x1f] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x21),*(undefined4 *)((int)unaff_r7 + 0x10c),
                            uVar1,uVar2);
  unaff_r7[0x15] = uVar12;
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x22),*(undefined4 *)((int)unaff_r7 + 0x114),
                            uVar1,uVar2);
  uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x21),*(undefined4 *)((int)unaff_r7 + 0x10c),
                            uVar3,uVar4);
  unaff_r7[8] = uVar12;
  uVar12 = FUN_0c67db3c((int)uVar13,uVar2,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  unaff_r7[7] = uVar12;
  uVar14 = fusion_center_subscribe_all
                     (*(undefined4 *)(unaff_r7 + 0x1f),*(undefined4 *)((int)unaff_r7 + 0xfc),
                      *(undefined4 *)(unaff_r7 + 0x15),*(undefined4 *)((int)unaff_r7 + 0xac));
  *(undefined8 *)(unaff_r6 + 0x390) = uVar14;
  *(undefined8 *)(unaff_r6 + 0x398) = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x49),*(undefined4 *)((int)unaff_r7 + 0x24c),
                            *(undefined4 *)(unaff_r7 + 0x43),*(undefined4 *)((int)unaff_r7 + 0x21c))
  ;
  uVar9 = *(undefined4 *)(unaff_r7 + 0x44);
  uVar8 = *(undefined4 *)((int)unaff_r7 + 0x224);
  uVar14 = _fusion_async_cb(uVar9,uVar8,*(undefined4 *)(unaff_r7 + 0x42),
                            *(undefined4 *)((int)unaff_r7 + 0x214));
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  unaff_r7[0x22] = uVar12;
  uVar12 = _fusion_async_cb(uVar9,uVar8,*(undefined4 *)(unaff_r7 + 0x43),
                            *(undefined4 *)((int)unaff_r7 + 0x21c));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x49),*(undefined4 *)((int)unaff_r7 + 0x24c),
                            *(undefined4 *)(unaff_r7 + 0x42),*(undefined4 *)((int)unaff_r7 + 0x214))
  ;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  *(undefined8 *)(unaff_r6 + 0x3a0) = unaff_r7[0x22];
  uVar1 = *(undefined4 *)(unaff_r7 + 0x25);
  *(undefined8 *)(unaff_r6 + 0x3a8) = uVar12;
  unaff_r7[0x20] = uVar12;
  uVar12 = FUN_0c3286c0(*(undefined4 *)(unaff_r7 + 0x3e),uVar1);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar3 = *(undefined4 *)((int)unaff_r7 + 0x204);
  *(undefined8 *)(unaff_r6 + 0x3b0) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x3b8) = extraout_d1_08;
  uVar12 = _fusion_async_cb(uVar9,uVar8,uVar1,uVar3);
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x49),*(undefined4 *)((int)unaff_r7 + 0x24c),
                            *(undefined4 *)(unaff_r7 + 0x3f),*(undefined4 *)((int)unaff_r7 + 0x1fc))
  ;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  unaff_r7[0x14] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x49),*(undefined4 *)((int)unaff_r7 + 0x24c),
                            *(undefined4 *)(unaff_r7 + 0x40),*(undefined4 *)((int)unaff_r7 + 0x204))
  ;
  uVar14 = _fusion_async_cb(uVar9,uVar8,*(undefined4 *)(unaff_r7 + 0x3f),
                            *(undefined4 *)((int)unaff_r7 + 0x1fc));
  uVar14 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar12 = unaff_r7[0x14];
  *(undefined8 *)(unaff_r6 + 0x3c0) = uVar14;
  *(undefined8 *)(unaff_r6 + 0x3c8) = uVar12;
  uVar12 = FUN_0c3286c0(*(undefined4 *)(unaff_r7 + 0x3e));
  uVar1 = *(undefined4 *)((int)unaff_r7 + 0x19c);
  *(undefined8 *)(unaff_r6 + 0x3d0) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x3d8) = extraout_d1_09;
  uVar12 = FUN_0c3286c0(uVar1,unaff_r6 + 0x50);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x49);
  uVar7 = *(undefined4 *)((int)unaff_r7 + 0x24c);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x29);
  uVar3 = *(undefined4 *)((int)unaff_r7 + 0x14c);
  *(undefined8 *)(unaff_r6 + 0x3e0) = uVar12;
  *(undefined8 *)(unaff_r6 + 1000) = extraout_d1_10;
  uVar12 = _fusion_async_cb(uVar1,uVar3,uVar4,uVar7);
  unaff_r7[0x3f] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)((int)unaff_r7 + 0x144),
                            uVar9,uVar8);
  unaff_r7[6] = uVar12;
  uVar12 = fusion_center_subscribe_all
                     (*(undefined4 *)(unaff_r7 + 0x3f),*(undefined4 *)((int)unaff_r7 + 0x1fc));
  uVar1 = *(undefined4 *)(unaff_r7 + 0x28);
  unaff_r7[0x28] = uVar12;
  uVar12 = _fusion_async_cb(uVar1,*(undefined4 *)((int)unaff_r7 + 0x144),uVar4,uVar7);
  unaff_r7[0x13] = uVar12;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar9;
  *(undefined4 *)((int)unaff_r7 + 0x224) = uVar8;
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x29),*(undefined4 *)((int)unaff_r7 + 0x14c),
                            uVar9,uVar8);
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar12 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x13),*(undefined4 *)((int)unaff_r7 + 0x9c),
                        (int)uVar14,uVar3);
  *(undefined8 *)(unaff_r6 + 0x3f0) = unaff_r7[0x28];
  unaff_r7[0x25] = uVar12;
  uVar7 = *(undefined4 *)(unaff_r7 + 0x49);
  uVar9 = *(undefined4 *)((int)unaff_r7 + 0x24c);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x35);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x1ac);
  *(undefined8 *)(unaff_r6 + 0x3f8) = uVar12;
  uVar12 = _fusion_async_cb(uVar1,uVar4,uVar7,uVar9);
  uVar15 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x3a),*(undefined4 *)((int)unaff_r7 + 0x1d4),
                            *(undefined4 *)(unaff_r7 + 0x44),*(undefined4 *)((int)unaff_r7 + 0x224))
  ;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  unaff_r7[0x12] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x3a),*(undefined4 *)((int)unaff_r7 + 0x1d4),
                            *(undefined4 *)(unaff_r7 + 0x49),*(undefined4 *)((int)unaff_r7 + 0x24c))
  ;
  unaff_r7[0x11] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x35),*(undefined4 *)((int)unaff_r7 + 0x1ac),
                            *(undefined4 *)(unaff_r7 + 0x44),*(undefined4 *)((int)unaff_r7 + 0x224))
  ;
  uVar15 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x11),*(undefined4 *)((int)unaff_r7 + 0x8c),
                        (int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar12 = unaff_r7[0x12];
  *(undefined8 *)(unaff_r6 + 0x400) = uVar15;
  *(int *)(unaff_r7 + 0x11) = unaff_r6 + 0x410;
  *(undefined8 *)(unaff_r6 + 0x408) = uVar12;
  uVar12 = FUN_0c3286c0(*(undefined4 *)(unaff_r7 + 0x1e),*(undefined4 *)(unaff_r7 + 0x3e));
  uVar1 = *(undefined4 *)(unaff_r7 + 8);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x44);
  **(undefined8 **)(unaff_r7 + 0x11) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x418) = extraout_d1_11;
  uVar12 = fusion_center_subscribe_all((int)uVar13,uVar2,uVar1,uVar4);
  unaff_r7[8] = uVar12;
  uVar13 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x1f),*(undefined4 *)((int)unaff_r7 + 0xfc),
                        *(undefined4 *)(unaff_r7 + 0x15),*(undefined4 *)((int)unaff_r7 + 0xac));
  uVar4 = *(undefined4 *)(unaff_r7 + 6);
  uVar7 = *(undefined4 *)((int)unaff_r7 + 0x34);
  *(undefined8 *)(unaff_r6 + 0x420) = uVar13;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x3f);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x1fc);
  *(undefined8 *)(unaff_r6 + 0x428) = uVar12;
  uVar12 = FUN_0c67db3c(uVar1,uVar2,uVar4,uVar7);
  unaff_r7[0x1f] = uVar12;
  uVar13 = fusion_center_subscribe_all
                     (*(undefined4 *)(unaff_r7 + 0x13),*(undefined4 *)((int)unaff_r7 + 0x9c),
                      (int)uVar14,uVar3);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x2b);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x15c);
  *(undefined8 *)(unaff_r6 + 0x430) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x438) = uVar13;
  unaff_r7[0x3f] = uVar13;
  uVar12 = _fusion_async_cb(uVar1,uVar2,*(undefined4 *)(unaff_r7 + 0x49),
                            *(undefined4 *)((int)unaff_r7 + 0x24c));
  uVar1 = *(undefined4 *)(unaff_r7 + 0x44);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x224);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)((int)unaff_r7 + 0x164),
                            uVar1,uVar2);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x15] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)((int)unaff_r7 + 0x164),
                            *(undefined4 *)(unaff_r7 + 0x49),*(undefined4 *)((int)unaff_r7 + 0x24c))
  ;
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x2b),*(undefined4 *)((int)unaff_r7 + 0x15c),
                            uVar1,uVar2);
  uVar13 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar12 = unaff_r7[0x15];
  uVar1 = *(undefined4 *)(unaff_r7 + 0x3e);
  *(undefined8 *)(unaff_r6 + 0x440) = uVar13;
  *(undefined8 *)(unaff_r6 + 0x448) = uVar12;
  uVar12 = FUN_0c3286c0(*(undefined4 *)(unaff_r7 + 0x2d),uVar1);
  *(undefined8 *)(unaff_r6 + 0x450) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x458) = extraout_d1_12;
  *(undefined8 **)(unaff_r7 + 6) = (undefined8 *)(unaff_r6 + 0x450);
  *(undefined4 *)(unaff_r7 + 0x3e) = uVar1;
  uVar12 = FUN_0c3286c0(*(undefined4 *)(unaff_r7 + 0xf),uVar1);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x49);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x24c);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x46);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x234);
  *(undefined8 *)(unaff_r6 + 0x460) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x468) = extraout_d1_13;
  *(undefined8 **)(unaff_r7 + 5) = (undefined8 *)(unaff_r6 + 0x460);
  uVar12 = _fusion_async_cb(uVar1,uVar2,uVar3,uVar4);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x45),*(undefined4 *)((int)unaff_r7 + 0x22c),
                            *(undefined4 *)(unaff_r7 + 0x44),*(undefined4 *)((int)unaff_r7 + 0x224))
  ;
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x45),*(undefined4 *)((int)unaff_r7 + 0x22c),
                            uVar3,uVar4);
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x46),*(undefined4 *)((int)unaff_r7 + 0x234),
                            *(undefined4 *)(unaff_r7 + 0x44),*(undefined4 *)((int)unaff_r7 + 0x224))
  ;
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  *(undefined8 *)(unaff_r6 + 0x470) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x478) = uVar13;
  *(undefined8 *)(unaff_r6 + 0x480) = uVar12;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x1d);
  *(undefined8 *)(unaff_r6 + 0x488) = uVar13;
  unaff_r7[0x2b] = uVar13;
  uVar12 = FUN_0c3286c0(uVar1,*(undefined4 *)(unaff_r7 + 0x3e));
  uVar3 = *(undefined4 *)(unaff_r7 + 0x49);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x24c);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x36);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x1b4);
  *(undefined8 *)(unaff_r6 + 0x490) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x498) = extraout_d1_14;
  *(undefined8 **)(unaff_r7 + 4) = (undefined8 *)(unaff_r6 + 0x490);
  uVar12 = _fusion_async_cb(uVar1,uVar2,uVar3,uVar4);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
  uVar9 = *(undefined4 *)((int)unaff_r7 + 0x224);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x3b),*(undefined4 *)((int)unaff_r7 + 0x1dc),
                            uVar7,uVar9);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x1d] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x3b),*(undefined4 *)((int)unaff_r7 + 0x1dc),
                            *(undefined4 *)(unaff_r7 + 0x49),*(undefined4 *)((int)unaff_r7 + 0x24c))
  ;
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x36),*(undefined4 *)((int)unaff_r7 + 0x1b4),
                            uVar7,uVar9);
  uVar13 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar12 = unaff_r7[0x1d];
  *(undefined8 *)(unaff_r6 + 0x4a0) = uVar13;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x3e);
  *(undefined8 *)(unaff_r6 + 0x4a8) = uVar12;
  uVar12 = FUN_0c3286c0(*(undefined4 *)(unaff_r7 + 0x10),uVar1);
  *(undefined8 *)(unaff_r6 + 0x4b0) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x4b8) = extraout_d1_15;
  *(undefined4 *)(unaff_r7 + 0x3e) = uVar1;
  uVar12 = FUN_0c3286c0(*(undefined4 *)(unaff_r7 + 0x27),uVar1);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x49);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x24c);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x2f);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x17c);
  *(undefined8 *)(unaff_r6 + 0x4c0) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x4c8) = extraout_d1_16;
  *(undefined8 **)(unaff_r7 + 3) = (undefined8 *)(unaff_r6 + 0x4c0);
  uVar12 = _fusion_async_cb(uVar1,uVar2,uVar3,uVar4);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)((int)unaff_r7 + 0x184),
                            uVar7,uVar9);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x13] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)((int)unaff_r7 + 0x184),
                            *(undefined4 *)(unaff_r7 + 0x49),*(undefined4 *)((int)unaff_r7 + 0x24c))
  ;
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x2f),*(undefined4 *)((int)unaff_r7 + 0x17c),
                            uVar7,uVar9);
  uVar13 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar12 = unaff_r7[0x13];
  *(undefined8 *)(unaff_r6 + 0x4d0) = uVar13;
  *(undefined8 *)(unaff_r6 + 0x4d8) = uVar12;
  uVar12 = FUN_0c3286c0(unaff_r6 + 0x380,*(undefined4 *)((int)unaff_r7 + 0x6c));
  uVar3 = *(undefined4 *)(unaff_r7 + 0x3d);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x1ec);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x38);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x1c4);
  *(undefined8 *)(unaff_r6 + 0x4e0) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x4e8) = extraout_d1_17;
  *(undefined8 **)((int)unaff_r7 + 0x6c) = (undefined8 *)(unaff_r6 + 0x4e0);
  uVar12 = _fusion_async_cb(uVar1,uVar2,uVar3,uVar4);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x37),*(undefined4 *)((int)unaff_r7 + 0x1bc),
                            *(undefined4 *)(unaff_r7 + 0x3c),*(undefined4 *)((int)unaff_r7 + 0x1e4))
  ;
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x10] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)((int)unaff_r7 + 0x1c4),
                            *(undefined4 *)(unaff_r7 + 0x3c),*(undefined4 *)((int)unaff_r7 + 0x1e4))
  ;
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x37),*(undefined4 *)((int)unaff_r7 + 0x1bc),
                            *(undefined4 *)(unaff_r7 + 0x3d),*(undefined4 *)((int)unaff_r7 + 0x1ec))
  ;
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar12 = unaff_r7[0x10];
  *(undefined8 *)(unaff_r6 + 0x4f0) = uVar13;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x31);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x18c);
  *(undefined8 *)(unaff_r6 + 0x4f8) = uVar12;
  uVar12 = _fusion_async_cb(uVar1,uVar2,uVar7,uVar9);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x2a),*(undefined4 *)((int)unaff_r7 + 0x154),
                            *(undefined4 *)(unaff_r7 + 0x49),*(undefined4 *)((int)unaff_r7 + 0x24c))
  ;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0xf] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x31),*(undefined4 *)((int)unaff_r7 + 0x18c),
                            *(undefined4 *)(unaff_r7 + 0x49),*(undefined4 *)((int)unaff_r7 + 0x24c))
  ;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
  *(undefined4 *)((int)unaff_r7 + 0x224) = uVar9;
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x2a),*(undefined4 *)((int)unaff_r7 + 0x154),
                            uVar7,uVar9);
  uVar13 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x244);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x25);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 300);
  uVar12 = unaff_r7[0xf];
  *(undefined8 *)(unaff_r6 + 0x500) = uVar13;
  *(undefined8 *)(unaff_r6 + 0x508) = uVar12;
  uVar12 = _fusion_async_cb(uVar3,uVar4,uVar1,uVar2);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x47),*(undefined4 *)((int)unaff_r7 + 0x23c),
                            *(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)((int)unaff_r7 + 0x144))
  ;
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar1 = *(undefined4 *)(unaff_r7 + 0x28);
  unaff_r7[0x28] = uVar12;
  uVar12 = _fusion_async_cb(uVar3,uVar4,uVar1,*(undefined4 *)((int)unaff_r7 + 0x144));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x47),*(undefined4 *)((int)unaff_r7 + 0x23c),
                            *(undefined4 *)(unaff_r7 + 0x25),*(undefined4 *)((int)unaff_r7 + 300));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar12 = unaff_r7[0x28];
  *(undefined8 *)(unaff_r6 + 0x510) = uVar13;
  *(undefined8 *)(unaff_r6 + 0x518) = uVar12;
  uVar12 = FUN_0c3286c0(*(undefined4 *)(unaff_r7 + 0xe),*(undefined4 *)(unaff_r7 + 0x3e));
  uVar4 = *(undefined4 *)(unaff_r7 + 0x49);
  uVar7 = *(undefined4 *)((int)unaff_r7 + 0x24c);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x38);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x1c4);
  *(undefined8 *)(unaff_r6 + 0x520) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x528) = extraout_d1_18;
  *(undefined8 **)(unaff_r7 + 2) = (undefined8 *)(unaff_r6 + 0x520);
  uVar12 = _fusion_async_cb(uVar1,uVar2,uVar4,uVar7);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x44);
  uVar3 = *(undefined4 *)((int)unaff_r7 + 0x224);
  unaff_r7[0x3e] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x37),*(undefined4 *)((int)unaff_r7 + 0x1bc),
                            uVar2,uVar3);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x37);
  unaff_r7[0x37] = uVar12;
  uVar13 = _fusion_async_cb(uVar1,*(undefined4 *)((int)unaff_r7 + 0x1bc),uVar4,uVar7);
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)((int)unaff_r7 + 0x1c4),
                            uVar2,uVar3);
  uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar12 = fusion_center_subscribe_all((int)uVar13,uVar1,(int)uVar14,uVar2);
  unaff_r7[0xe] = uVar12;
  uVar15 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x3e),*(undefined4 *)((int)unaff_r7 + 500),
                        *(undefined4 *)(unaff_r7 + 0x37),*(undefined4 *)((int)unaff_r7 + 0x1bc));
  uVar12 = unaff_r7[0xe];
  *(undefined8 *)(unaff_r6 + 0x530) = uVar15;
  *(undefined8 *)(unaff_r6 + 0x538) = uVar12;
  uVar12 = FUN_0c67db3c((int)uVar14,uVar2,(int)uVar13,uVar1);
  unaff_r7[1] = uVar12;
  uVar13 = fusion_center_subscribe_all
                     (*(undefined4 *)(unaff_r7 + 0x3e),*(undefined4 *)((int)unaff_r7 + 500),
                      *(undefined4 *)(unaff_r7 + 0x37),*(undefined4 *)((int)unaff_r7 + 0x1bc));
  uVar3 = *(undefined4 *)(unaff_r7 + 0x49);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x24c);
  *(undefined8 *)(unaff_r6 + 0x540) = uVar13;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x26);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x134);
  *(undefined8 *)(unaff_r6 + 0x548) = uVar12;
  unaff_r7[0x3e] = *(undefined8 *)(unaff_r6 + 0x170);
  uVar12 = _fusion_async_cb(uVar1,uVar2,uVar3,uVar4);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x44);
  uVar3 = *(undefined4 *)((int)unaff_r7 + 0x224);
  uVar13 = _fusion_async_cb(uVar2,uVar3,*(undefined4 *)(unaff_r7 + 0x3e),
                            *(undefined4 *)((int)unaff_r7 + 500));
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar1 = *(undefined4 *)(unaff_r7 + 0x49);
  unaff_r7[0x49] = uVar12;
  uVar12 = _fusion_async_cb(uVar1,*(undefined4 *)((int)unaff_r7 + 0x24c),
                            *(undefined4 *)(unaff_r7 + 0x3e),*(undefined4 *)((int)unaff_r7 + 500));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x26),*(undefined4 *)((int)unaff_r7 + 0x134),
                            uVar2,uVar3);
  uVar13 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar1 = *(undefined4 *)(unaff_r7 + 0x46);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x234);
  uVar12 = unaff_r7[0x49];
  *(undefined8 *)(unaff_r6 + 0x550) = uVar13;
  *(undefined8 *)(unaff_r6 + 0x558) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x560) = unaff_r7[0x1f];
  uVar12 = unaff_r7[0x3f];
  *(undefined8 *)(unaff_r6 + 0x568) = uVar12;
  uVar12 = _fusion_async_cb(uVar1,uVar2,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x45),*(undefined4 *)((int)unaff_r7 + 0x22c),
                            *(undefined4 *)(unaff_r7 + 0x1f),*(undefined4 *)((int)unaff_r7 + 0xfc));
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x37] = uVar12;
  uVar12 = _fusion_async_cb(uVar1,uVar2,*(undefined4 *)(unaff_r7 + 0x1f),
                            *(undefined4 *)((int)unaff_r7 + 0xfc));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x45),*(undefined4 *)((int)unaff_r7 + 0x22c),
                            *(undefined4 *)(unaff_r7 + 0x3f),*(undefined4 *)((int)unaff_r7 + 0x1fc))
  ;
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar3 = *(undefined4 *)(unaff_r7 + 0x3d);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x1ec);
  uVar12 = unaff_r7[0x37];
  *(undefined8 *)(unaff_r6 + 0x570) = uVar13;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x46);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x234);
  *(undefined8 *)(unaff_r6 + 0x578) = uVar12;
  uVar12 = _fusion_async_cb(uVar1,uVar2,uVar3,uVar4);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x45),*(undefined4 *)((int)unaff_r7 + 0x22c),
                            *(undefined4 *)(unaff_r7 + 0x3c),*(undefined4 *)((int)unaff_r7 + 0x1e4))
  ;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x26] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x46),*(undefined4 *)((int)unaff_r7 + 0x234),
                            *(undefined4 *)(unaff_r7 + 0x3c),*(undefined4 *)((int)unaff_r7 + 0x1e4))
  ;
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x45),*(undefined4 *)((int)unaff_r7 + 0x22c),
                            uVar3,uVar4);
  uVar13 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar12 = unaff_r7[0x26];
  *(undefined8 *)(unaff_r6 + 0x580) = uVar13;
  *(undefined8 *)(unaff_r6 + 0x588) = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x36),*(undefined4 *)((int)unaff_r7 + 0x1b4),
                            *(undefined4 *)(unaff_r7 + 0x22),*(undefined4 *)((int)unaff_r7 + 0x114))
  ;
  uVar2 = *(undefined4 *)(unaff_r7 + 0x3b);
  uVar3 = *(undefined4 *)((int)unaff_r7 + 0x1dc);
  uVar13 = _fusion_async_cb(uVar2,uVar3,*(undefined4 *)(unaff_r7 + 0x20),
                            *(undefined4 *)((int)unaff_r7 + 0x104));
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar1 = *(undefined4 *)(unaff_r7 + 0x22);
  unaff_r7[0x22] = uVar12;
  uVar12 = _fusion_async_cb(uVar2,uVar3,uVar1,*(undefined4 *)((int)unaff_r7 + 0x114));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x36),*(undefined4 *)((int)unaff_r7 + 0x1b4),
                            *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)((int)unaff_r7 + 0x104))
  ;
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar1 = *(undefined4 *)(unaff_r7 + 0x2e);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x174);
  uVar12 = unaff_r7[0x22];
  *(undefined8 *)(unaff_r6 + 0x590) = uVar13;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x46);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x234);
  *(undefined8 *)(unaff_r6 + 0x598) = uVar12;
  uVar12 = _fusion_async_cb(uVar3,uVar4,uVar1,uVar2);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x45);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x22c);
  unaff_r7[0x36] = uVar12;
  uVar12 = _fusion_async_cb(uVar1,uVar2,*(undefined4 *)(unaff_r7 + 0x34),
                            *(undefined4 *)((int)unaff_r7 + 0x1a4));
  unaff_r7[0x45] = uVar12;
  uVar13 = _fusion_async_cb(uVar1,uVar2,*(undefined4 *)(unaff_r7 + 0x2e),
                            *(undefined4 *)((int)unaff_r7 + 0x174));
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = _fusion_async_cb(uVar3,uVar4,*(undefined4 *)(unaff_r7 + 0x34),
                            *(undefined4 *)((int)unaff_r7 + 0x1a4));
  uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar12 = FUN_0c67db3c((int)uVar13,uVar1,(int)uVar14,uVar2);
  unaff_r7[0x1f] = uVar12;
  uVar15 = fusion_center_subscribe_all
                     (*(undefined4 *)(unaff_r7 + 0x36),*(undefined4 *)((int)unaff_r7 + 0x1b4),
                      *(undefined4 *)(unaff_r7 + 0x45),*(undefined4 *)((int)unaff_r7 + 0x22c));
  uVar12 = unaff_r7[0x1f];
  *(undefined8 *)(unaff_r6 + 0x5a0) = uVar15;
  *(undefined8 *)(unaff_r6 + 0x5a8) = uVar12;
  uVar12 = fusion_center_subscribe_all((int)uVar13,uVar1,(int)uVar14,uVar2);
  *unaff_r7 = uVar12;
  uVar13 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x36),*(undefined4 *)((int)unaff_r7 + 0x1b4),
                        *(undefined4 *)(unaff_r7 + 0x45),*(undefined4 *)((int)unaff_r7 + 0x22c));
  uVar3 = *(undefined4 *)(unaff_r7 + 0x3d);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x1ec);
  *(undefined8 *)(unaff_r6 + 0x5b0) = uVar13;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x3a);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x1d4);
  *(undefined8 *)(unaff_r6 + 0x5b8) = uVar12;
  uVar12 = _fusion_async_cb(uVar1,uVar2,uVar3,uVar4);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x35),*(undefined4 *)((int)unaff_r7 + 0x1ac),
                            *(undefined4 *)(unaff_r7 + 0x3c),*(undefined4 *)((int)unaff_r7 + 0x1e4))
  ;
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x45] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x3a),*(undefined4 *)((int)unaff_r7 + 0x1d4),
                            *(undefined4 *)(unaff_r7 + 0x3c),*(undefined4 *)((int)unaff_r7 + 0x1e4))
  ;
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x35),*(undefined4 *)((int)unaff_r7 + 0x1ac),
                            uVar3,uVar4);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar3 = *(undefined4 *)(unaff_r7 + 0x31);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x18c);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x2e);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x174);
  uVar12 = unaff_r7[0x45];
  *(undefined8 *)(unaff_r6 + 0x5c0) = uVar13;
  *(undefined8 *)(unaff_r6 + 0x5c8) = uVar12;
  uVar12 = _fusion_async_cb(uVar3,uVar4,uVar1,uVar2);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x34);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x1a4);
  unaff_r7[0x36] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x2a),*(undefined4 *)((int)unaff_r7 + 0x154),
                            uVar1,uVar2);
  unaff_r7[0x35] = uVar12;
  uVar13 = _fusion_async_cb(uVar3,uVar4,uVar1,uVar2);
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x2a),*(undefined4 *)((int)unaff_r7 + 0x154),
                            *(undefined4 *)(unaff_r7 + 0x2e),*(undefined4 *)((int)unaff_r7 + 0x174))
  ;
  uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar12 = FUN_0c67db3c((int)uVar13,uVar1,(int)uVar14,uVar2);
  unaff_r7[0x2a] = uVar12;
  uVar15 = fusion_center_subscribe_all
                     (*(undefined4 *)(unaff_r7 + 0x36),*(undefined4 *)((int)unaff_r7 + 0x1b4),
                      *(undefined4 *)(unaff_r7 + 0x35),*(undefined4 *)((int)unaff_r7 + 0x1ac));
  uVar12 = unaff_r7[0x2a];
  *(undefined8 *)(unaff_r6 + 0x5d0) = uVar15;
  *(undefined8 *)(unaff_r6 + 0x5d8) = uVar12;
  uVar12 = fusion_center_subscribe_all((int)uVar13,uVar1,(int)uVar14,uVar2);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x36);
  unaff_r7[0x36] = uVar12;
  uVar13 = FUN_0c67db3c(uVar1,*(undefined4 *)((int)unaff_r7 + 0x1b4),
                        *(undefined4 *)(unaff_r7 + 0x35),*(undefined4 *)((int)unaff_r7 + 0x1ac));
  uVar3 = *(undefined4 *)(unaff_r7 + 0x3d);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x1ec);
  *(undefined8 *)(unaff_r6 + 0x5e0) = uVar13;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x17);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0xbc);
  *(undefined8 *)(unaff_r6 + 0x5e8) = uVar12;
  uVar12 = _fusion_async_cb(uVar1,uVar2,uVar3,uVar4);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x3c);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x1e4);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x23),*(undefined4 *)((int)unaff_r7 + 0x11c),
                            uVar1,uVar2);
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x17),*(undefined4 *)((int)unaff_r7 + 0xbc),
                            uVar1,uVar2);
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x23),*(undefined4 *)((int)unaff_r7 + 0x11c),
                            *(undefined4 *)(unaff_r7 + 0x3d),*(undefined4 *)((int)unaff_r7 + 0x1ec))
  ;
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x1a4);
  *(undefined8 *)(unaff_r6 + 0x5f0) = uVar13;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x43);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x21c);
  *(undefined8 *)(unaff_r6 + 0x5f8) = uVar12;
  uVar13 = _fusion_async_cb(uVar1,uVar2,uVar3,uVar4);
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x42),*(undefined4 *)((int)unaff_r7 + 0x214),
                            *(undefined4 *)(unaff_r7 + 0x2e),*(undefined4 *)((int)unaff_r7 + 0x174))
  ;
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  unaff_r7[0x3c] = uVar13;
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x43),*(undefined4 *)((int)unaff_r7 + 0x21c),
                            *(undefined4 *)(unaff_r7 + 0x2e),*(undefined4 *)((int)unaff_r7 + 0x174))
  ;
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x42),*(undefined4 *)((int)unaff_r7 + 0x214),
                            *(undefined4 *)(unaff_r7 + 0x34),*(undefined4 *)((int)unaff_r7 + 0x1a4))
  ;
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  *(undefined8 *)(unaff_r6 + 0x600) = uVar13;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x44);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x224);
  *(undefined8 *)(unaff_r6 + 0x608) = unaff_r7[0x3c];
  *(int *)(unaff_r7 + 0x44) = unaff_r6 + 0x610;
  uVar13 = _fusion_async_cb(uVar1,uVar2,0xfa2ad3e9,0x40148343);
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x16),*(undefined4 *)((int)unaff_r7 + 0xb4),
                            0xde43ed96,0x3fd1f572);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r6 + 0x368),*(undefined4 *)(unaff_r6 + 0x36c),
                            0xdc55000d,0x3fd1c5b8);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x3d),*(undefined4 *)((int)unaff_r7 + 0x1ec),
                            0xac365450,0x3fc62ca9);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x15),*(undefined4 *)((int)unaff_r7 + 0xac),
                            0xbd8be729,0x3fac5f17);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(*(int *)(unaff_r7 + 6) + 8),
                            *(undefined4 *)(*(int *)(unaff_r7 + 6) + 0xc),0xad70e6f3,0x3fa7b0f6);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x34),*(undefined4 *)((int)unaff_r7 + 0x1a4),
                            0x83771865,0x3fa0ad68);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x2b),*(undefined4 *)((int)unaff_r7 + 0x15c),
                            0x3e39f773,0x3f919c5a);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r6 + 0x4b8),*(undefined4 *)(unaff_r6 + 0x4bc),
                            0xaf74cd31,0x3f82fa93);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x2b),*(undefined4 *)((int)unaff_r7 + 0x15c),
                            0x39ef0f1,0x3f8211cb);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x9a52263e,0x3f80e3cd);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(*(int *)(unaff_r7 + 4) + 8),
                            *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0xc));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(*(int *)(unaff_r7 + 5) + 8),
                            *(undefined4 *)(*(int *)(unaff_r7 + 5) + 0xc),0x79ee02a7,0x3f71b4fe);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1d),*(undefined4 *)((int)unaff_r7 + 0xec),
                            0xea4a8c15,0x3f713404);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0xb71b8aa0,0x3f6b9f98);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(*(int *)(unaff_r7 + 3) + 8),
                            *(undefined4 *)(*(int *)(unaff_r7 + 3) + 0xc));
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0xe4fb97bb,0x3f644028);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(*(int *)((int)unaff_r7 + 0x6c) + 8),
                            *(undefined4 *)(*(int *)((int)unaff_r7 + 0x6c) + 0xc));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x2a9d627c,0x3f6233df);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x13),*(undefined4 *)((int)unaff_r7 + 0x9c));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x87980f56,0x3f60f94c);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)((int)unaff_r7 + 0x84));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x675579af,0x3f5ec0b5);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0xf),*(undefined4 *)((int)unaff_r7 + 0x7c));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)((int)unaff_r7 + 0x144),
                            0xde4c511,0x3f5df330);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x82385404,0x3f5d8a54);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)((int)unaff_r7 + 0x104))
  ;
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x21),*(undefined4 *)((int)unaff_r7 + 0x10c),
                            0x3126e979,0x3f5cac08);
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0xa9e6eeb7,0x3f59b90e);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(*(int *)(unaff_r7 + 2) + 8),
                            *(undefined4 *)(*(int *)(unaff_r7 + 2) + 0xc));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)((int)unaff_r7 + 0xa4),
                            0x17a02fb6,0x3f585cee);
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0xa42f1ed1,0x3f5843c3);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0xe),*(undefined4 *)((int)unaff_r7 + 0x74));
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x2a23bff9,0x3f573754);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x765fd8ae,0x3f561e4f);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r6 + 0x3b8),*(undefined4 *)(unaff_r6 + 0x3bc));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r6 + 0x3d8),*(undefined4 *)(unaff_r6 + 0x3dc),
                            0xa03c4b0a,0x3f55ca6c);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x12),*(undefined4 *)((int)unaff_r7 + 0x94),
                            0x75147f13,0x3f521ee6);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x25),*(undefined4 *)((int)unaff_r7 + 300),
                            0xa91537a0,0x3f50b630);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x49),*(undefined4 *)((int)unaff_r7 + 0x24c),
                            0xe0f7fcfc,0x3f4b4bb5);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c),
                            0xbaa582dc,0x3f499780);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x37),*(undefined4 *)((int)unaff_r7 + 0x1bc),
                            0xb4e11dc,0x3f45f45e);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  unaff_r7[0x49] = uVar13;
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0xf46ed246,0x3f401f31);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x22),*(undefined4 *)((int)unaff_r7 + 0x114))
  ;
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x26),*(undefined4 *)((int)unaff_r7 + 0x134),
                            0xbce4217d,0x3f438fff);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1f),*(undefined4 *)((int)unaff_r7 + 0xfc),
                            0x487fcb92,0x3f3d7dbf);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(*(int *)(unaff_r7 + 0x11) + 8),
                            *(undefined4 *)(*(int *)(unaff_r7 + 0x11) + 0xc),0xa497fa5d,0x3f3cc532);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),0x2a8c9b84,
                            0x3f3bb8c3);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x45),*(undefined4 *)((int)unaff_r7 + 0x22c),
                            0x32ebe597,0x3f3ba7fc);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0xff64cf8d,0x3f380d3c);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x2a),*(undefined4 *)((int)unaff_r7 + 0x154))
  ;
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x749adc90,0x3f37225b);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x3c),*(undefined4 *)((int)unaff_r7 + 0x1e4))
  ;
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x3f),*(undefined4 *)((int)unaff_r7 + 0x1fc),
                            0x2ccb3a26,0x3f35b142);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0xa2014728,0x3f34c660);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x36),*(undefined4 *)((int)unaff_r7 + 0x1b4))
  ;
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x32),*(undefined4 *)((int)unaff_r7 + 0x194),
                            0xfe1975f3,0x3f340dd3);
  uVar12 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar12 >> 0x20));
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r6 + 1000),*(undefined4 *)(unaff_r6 + 0x3ec),
                            0x1737542a,0x3f43db7f);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),*(undefined4 *)(unaff_r7 + 0x49),
                      *(undefined4 *)((int)unaff_r7 + 0x24c));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)((int)unaff_r7 + 0x44),
                            0xbea91d9b,0x3f328bf3);
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  FUN_0c6813f8();
  uVar12 = FUN_0c682210();
  FUN_0c6813f8();
  uVar13 = FUN_0c682210();
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xbf31d997,0x3f3e90e4);
  uVar12 = FUN_0c67db3c(0,0x3ff00000,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x22efef11,0x3f13c402);
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                            (int)((ulonglong)uVar14 >> 0x20));
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x19c);
  unaff_r7[0x49] = uVar12;
  uVar12 = FUN_0c3286c0(*(undefined4 *)((int)unaff_r7 + 0x16c),uVar2);
  **(undefined8 **)(unaff_r7 + 0x44) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x618) = extraout_d1_19;
  uVar12 = FUN_0c3286c0(*(undefined4 *)(unaff_r7 + 0x1e),uVar2);
  *(undefined8 *)(unaff_r6 + 0x620) = uVar12;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x33);
  *(undefined8 *)(unaff_r6 + 0x628) = extraout_d1_20;
  uVar12 = FUN_0c3286c0(uVar1,uVar2);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x244);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x30);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x184);
  *(undefined8 *)(unaff_r6 + 0x630) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x638) = extraout_d1_21;
  *(undefined8 **)(unaff_r7 + 0x45) = (undefined8 *)(unaff_r6 + 0x630);
  uVar12 = _fusion_async_cb(uVar1,uVar2,uVar3,uVar4);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x2f),*(undefined4 *)((int)unaff_r7 + 0x17c),
                            *(undefined4 *)(unaff_r7 + 0x47),*(undefined4 *)((int)unaff_r7 + 0x23c))
  ;
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar1 = *(undefined4 *)(unaff_r7 + 0x2f);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x17c);
  *(undefined8 *)(unaff_r6 + 0x640) = uVar12;
  unaff_r7[0x42] = uVar12;
  uVar12 = _fusion_async_cb(uVar1,uVar2,uVar3,uVar4);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)((int)unaff_r7 + 0x184),
                            *(undefined4 *)(unaff_r7 + 0x47),*(undefined4 *)((int)unaff_r7 + 0x23c))
  ;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  *(undefined8 *)(unaff_r6 + 0x648) = uVar12;
  uVar12 = FUN_0c3286c0(*(undefined4 *)(unaff_r7 + 0x27),*(undefined4 *)(unaff_r7 + 0x39));
  *(undefined8 *)(unaff_r6 + 0x650) = uVar12;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x2d);
  *(undefined8 *)(unaff_r6 + 0x658) = extraout_d1_22;
  uVar12 = FUN_0c3286c0(*(undefined4 *)(unaff_r7 + 0x33),uVar1);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x48);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x244);
  *(undefined8 *)(unaff_r6 + 0x660) = uVar12;
  *(undefined8 *)(unaff_r6 + 0x668) = extraout_d1_23;
  uVar13 = _fusion_async_cb(uVar1,uVar2,0x8eb0318c,0x3faa87e3);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xbcf0b6b7,0x3fee6c54);
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)((int)unaff_r7 + 0x164),
                            0x2a62aa19,0x3f8384fd);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x41),*(undefined4 *)((int)unaff_r7 + 0x20c),
                            0xa4052d66,0x3f800ffd);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x46),*(undefined4 *)((int)unaff_r7 + 0x234),
                            0x749adc90,0x3f67225b);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x3b),*(undefined4 *)((int)unaff_r7 + 0x1dc),
                            0x7c80841f,0x3f4c1509);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0xc8cd63cc,0x3f417720);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)((int)unaff_r7 + 0x184))
  ;
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0xe2bcf91a,0x3f3a47a9);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r6 + 0x200),*(undefined4 *)(unaff_r6 + 0x204));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x88e368f1,0x3f34f8b5);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x31),*(undefined4 *)((int)unaff_r7 + 0x18c))
  ;
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x40),*(undefined4 *)((int)unaff_r7 + 0x204),
                            0x23209678,0x3f31c2a0);
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x5dbb9cfa,0x3f314d2f);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)((int)unaff_r7 + 0x1c4))
  ;
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)((int)unaff_r7 + 0x124),
                            &UNK_0c996b76,0x3f29f3c7);
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x3a),*(undefined4 *)((int)unaff_r7 + 0x1d4),
                            0xaf35e311,0x3f26acea);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x3e),*(undefined4 *)((int)unaff_r7 + 500),
                            0x13ad5bee,0x3f25e397);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x7abb8801,0x3f1d1915);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x43),*(undefined4 *)((int)unaff_r7 + 0x21c))
  ;
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r6 + 0x180),*(undefined4 *)(unaff_r6 + 0x184),
                            0x86a4ca4f,0x3f1b0036);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar14 = _fusion_async_cb(**(undefined4 **)(unaff_r7 + 0x44),
                            (*(undefined4 **)(unaff_r7 + 0x44))[1],0x2eec7c9,0x3f160525);
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x246bf013,0x3f15c209);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 9),*(undefined4 *)((int)unaff_r7 + 0x4c));
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1b),*(undefined4 *)((int)unaff_r7 + 0xdc),
                            0xaa60913a,_FUN_0c32cf0c);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x29),*(undefined4 *)((int)unaff_r7 + 0x14c),
                            0x94ccab3f,0x3f12dfd6);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0xa0b5ed8d,0x3f10c6f7);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x42),*(undefined4 *)((int)unaff_r7 + 0x214))
  ;
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0xc23315d7,0x3f1083db);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r6 + 0x650),*(undefined4 *)(unaff_r6 + 0x654));
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0x45e9185d,0x3f057eed);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)((int)unaff_r7 + 0xc4));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0xd7c6fbd2,0x3f02599e);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x19),*(undefined4 *)((int)unaff_r7 + 0xcc));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r6 + 0x620),*(undefined4 *)(unaff_r6 + 0x624),
                            0x5dbb9cfa,0x3f014d2f);
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1a),*(undefined4 *)((int)unaff_r7 + 0xd4),
                            0x4d551d69,0x3eff7510);
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(**(undefined4 **)(unaff_r7 + 0x45),
                            (*(undefined4 **)(unaff_r7 + 0x45))[1],0xd349be90,0x3efe68a0);
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x32),*(undefined4 *)((int)unaff_r7 + 0x194),
                            0x6527a205,0x3efb4352);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r6 + 0x270),*(undefined4 *)(unaff_r6 + 0x274));
  uVar15 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0xd349be90,0x3efe68a0);
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 10),*(undefined4 *)((int)unaff_r7 + 0x54));
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r6 + 0x660),*(undefined4 *)(unaff_r6 + 0x664),
                            0xf705857b,0x3ef81e03);
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            0xed80a18,0x3ef3ec46);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)((int)unaff_r7 + 0xe4));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar1 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xa2529d3a,0x3f91df46);
  FUN_0c6813f8(uVar1,(int)((ulonglong)uVar12 >> 0x20),0x54442d18);
  uVar13 = FUN_0c682210();
  *(undefined8 *)(unaff_r6 + 0x670) = uVar13;
  uVar12 = FUN_0c6874a8((int)uVar12);
  uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
  *(undefined8 *)(unaff_r6 + 0x678) = uVar12;
  uVar13 = _fusion_center_update_image(0,0x415854a7,(int)uVar12,uVar2);
  unaff_r7[0x4a] = uVar13;
  uVar1 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x49),*(undefined4 *)((int)unaff_r7 + 0x24c),
                           0xa2529d3a,0x3f91df46);
  FUN_0c6813f8(uVar1,uVar2,0x54442d18);
  uVar13 = FUN_0c682210();
  *(undefined8 *)(unaff_r6 + 0x680) = uVar13;
  uVar12 = FUN_0c6874a8((int)uVar12);
  uVar1 = *(undefined4 *)(unaff_r7 + 0xb);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x5c);
  *(undefined8 *)(unaff_r6 + 0x688) = uVar12;
  unaff_r7[0x49] = uVar12;
  uVar1 = _fusion_async_cb(uVar1,uVar2,0xa2529d3a,0x3f91df46);
  FUN_0c6813f8(uVar1,(int)((ulonglong)uVar12 >> 0x20),0x54442d18);
  uVar14 = FUN_0c682210();
  *(undefined8 *)(unaff_r6 + 0x690) = uVar14;
  uVar12 = FUN_0c6874a8((int)uVar12);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x4a);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x254);
  *(undefined8 *)(unaff_r6 + 0x698) = uVar12;
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = _fusion_async_cb(uVar1,uVar2,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = _fusion_async_cb((int)uVar13,uVar1,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uVar13 = _fusion_async_cb((int)uVar13,uVar1,(int)uVar12,uVar3);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x49);
  unaff_r7[0x49] = uVar13;
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254),
                            uVar1,*(undefined4 *)((int)unaff_r7 + 0x24c));
  uVar1 = *(undefined4 *)(unaff_r7 + 0xc);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 100);
  puVar5 = *(undefined8 **)((int)unaff_r7 + 0xf4);
  puVar6 = *(undefined8 **)((int)unaff_r7 + 0x1cc);
  *puVar5 = uVar14;
  unaff_r7[0x48] = uVar13;
  *puVar6 = uVar14;
  uVar13 = FUN_0c67db3c(uVar1,uVar2,0xc0000000,0x4142aae5);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xbe769dc1,0x3e9828c0);
  uVar13 = FUN_0c67db3c(0x32441feb,0x403770e4,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  uVar1 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xa2529d3a,0x3f91df46);
  FUN_0c6813f8(uVar1,uVar3,0x54442d18);
  uVar13 = FUN_0c682210();
  *(undefined8 *)(unaff_r6 + 0x6a0) = uVar13;
  unaff_r7[0x4a] = uVar13;
  uVar12 = FUN_0c6874a8((int)uVar12);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x4a);
  uVar4 = *(undefined4 *)((int)unaff_r7 + 0x254);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x49);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x24c);
  *(undefined8 *)(unaff_r6 + 0x6a8) = uVar12;
  uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = _fusion_async_cb(uVar1,uVar2,uVar3,uVar4);
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x48),*(undefined4 *)((int)unaff_r7 + 0x244),
                            (int)uVar12,uVar7);
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar1 = *(undefined4 *)(unaff_r7 + 0x49);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0x24c);
  puVar5[1] = uVar13;
  puVar6[1] = uVar13;
  uVar12 = _fusion_async_cb(uVar1,uVar2,(int)uVar12,uVar7);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x48),*(undefined4 *)((int)unaff_r7 + 0x244),
                            *(undefined4 *)(unaff_r7 + 0x4a),*(undefined4 *)((int)unaff_r7 + 0x254))
  ;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  puVar5[2] = uVar12;
  puVar6[2] = uVar12;
  FUN_0c32fdd0();
  return;
}


