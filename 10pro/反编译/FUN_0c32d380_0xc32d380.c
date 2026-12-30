// FUN_0c32d380 @ 0xc32d380  (thumb)

void FUN_0c32d380(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  func_0x0c4c8980(&uStack_c0,0,0x30);
  FUN_0c3288c8(param_3,&uStack_c0,3,1,1);
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  uStack_dc = 0;
  uStack_c4 = 0;
  FUN_0c3293a0(param_1 + 0x18,&uStack_f0);
  FUN_0c32cf90(param_1 + 0x38,&uStack_d8);
  uVar7 = uStack_d4;
  uVar6 = uStack_d8;
  uVar33 = FUN_0c67db3c(uStack_d8,uStack_d4,uStack_c0,uStack_bc);
  uVar1 = uStack_ec;
  uVar22 = uStack_f0;
  uVar23 = (undefined4)((ulonglong)uVar33 >> 0x20);
  uVar12 = (undefined4)uVar33;
  uVar33 = FUN_0c67db3c(uStack_f0,uStack_ec,uStack_c0,uStack_bc);
  uVar9 = uStack_cc;
  uVar8 = uStack_d0;
  uVar24 = (undefined4)((ulonglong)uVar33 >> 0x20);
  uVar13 = (undefined4)uVar33;
  uVar33 = FUN_0c67db3c(uStack_d0,uStack_cc,uStack_b8,uStack_b4);
  uVar3 = uStack_e4;
  uVar2 = uStack_e8;
  uVar25 = (undefined4)((ulonglong)uVar33 >> 0x20);
  uVar14 = (undefined4)uVar33;
  uVar33 = FUN_0c67db3c(uStack_e8,uStack_e4,uStack_b8,uStack_b4);
  uVar11 = uStack_c4;
  uVar10 = uStack_c8;
  uVar26 = (undefined4)((ulonglong)uVar33 >> 0x20);
  uVar15 = (undefined4)uVar33;
  uVar33 = FUN_0c67db3c(uStack_c8,uStack_c4,uStack_b0,uStack_ac);
  uVar5 = uStack_dc;
  uVar4 = uStack_e0;
  uVar27 = (undefined4)((ulonglong)uVar33 >> 0x20);
  uVar16 = (undefined4)uVar33;
  uVar33 = FUN_0c67db3c(uStack_e0,uStack_dc,uStack_b0,uStack_ac);
  uVar28 = (undefined4)((ulonglong)uVar33 >> 0x20);
  uVar17 = (undefined4)uVar33;
  uVar33 = _fusion_async_cb(uVar12,uVar23,uVar12,uVar23);
  uVar34 = _fusion_async_cb(uVar14,uVar25,uVar14,uVar25);
  uVar33 = fusion_center_subscribe_all
                     ((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar34,
                      (int)((ulonglong)uVar34 >> 0x20));
  uVar34 = _fusion_async_cb(uVar16,uVar27,uVar16,uVar27);
  uVar35 = fusion_center_subscribe_all
                     ((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar34,
                      (int)((ulonglong)uVar34 >> 0x20));
  uVar33 = FUN_0c681464((int)uVar35);
  uVar34 = _fusion_async_cb(uVar6,uVar7,uVar6,uVar7);
  uVar36 = _fusion_async_cb(uVar8,uVar9,uVar8,uVar9);
  uVar34 = fusion_center_subscribe_all
                     ((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),(int)uVar36,
                      (int)((ulonglong)uVar36 >> 0x20));
  uVar36 = _fusion_async_cb(uVar10,uVar11,uVar10,uVar11);
  uVar36 = fusion_center_subscribe_all
                     ((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),(int)uVar36,
                      (int)((ulonglong)uVar36 >> 0x20));
  uVar34 = FUN_0c681464((int)uVar36);
  uVar33 = _fusion_async_cb((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar35,
                            (int)((ulonglong)uVar35 >> 0x20));
  uVar33 = _fusion_center_update_image
                     (0x33f06c41,0x441cc705,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
  uVar29 = (undefined4)((ulonglong)uVar33 >> 0x20);
  uVar18 = (undefined4)uVar33;
  uVar33 = _fusion_async_cb((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),(int)uVar36,
                            (int)((ulonglong)uVar36 >> 0x20));
  uVar33 = _fusion_center_update_image
                     (0x33f06c41,0x441cc705,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
  uVar30 = (undefined4)((ulonglong)uVar33 >> 0x20);
  uVar19 = (undefined4)uVar33;
  uVar33 = _fusion_async_cb(uVar13,uVar24,uVar13,uVar24);
  uVar34 = _fusion_async_cb(uVar15,uVar26,uVar15,uVar26);
  uVar33 = fusion_center_subscribe_all
                     ((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar34,
                      (int)((ulonglong)uVar34 >> 0x20));
  uVar34 = _fusion_async_cb(uVar17,uVar28,uVar17,uVar28);
  uVar35 = fusion_center_subscribe_all
                     ((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar34,
                      (int)((ulonglong)uVar34 >> 0x20));
  uVar33 = FUN_0c681464((int)uVar35);
  uVar34 = _fusion_async_cb(uVar22,uVar1,uVar22,uVar1);
  uVar36 = _fusion_async_cb(uVar2,uVar3,uVar2,uVar3);
  uVar34 = fusion_center_subscribe_all
                     ((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),(int)uVar36,
                      (int)((ulonglong)uVar36 >> 0x20));
  uVar36 = _fusion_async_cb(uVar4,uVar5,uVar4,uVar5);
  uVar36 = fusion_center_subscribe_all
                     ((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),(int)uVar36,
                      (int)((ulonglong)uVar36 >> 0x20));
  uVar34 = FUN_0c681464((int)uVar36);
  uVar33 = _fusion_async_cb((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar35,
                            (int)((ulonglong)uVar35 >> 0x20));
  uVar33 = _fusion_center_update_image
                     (0xe3732000,0x4291d614,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
  uVar31 = (undefined4)((ulonglong)uVar33 >> 0x20);
  uVar20 = (undefined4)uVar33;
  uVar33 = _fusion_async_cb((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),(int)uVar36,
                            (int)((ulonglong)uVar36 >> 0x20));
  uVar33 = _fusion_center_update_image
                     (0xe3732000,0x4291d614,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
  uVar32 = (undefined4)((ulonglong)uVar33 >> 0x20);
  uVar21 = (undefined4)uVar33;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uVar33 = _fusion_async_cb(uVar18,uVar29,uVar12,uVar23);
  uVar34 = _fusion_async_cb(uVar19,uVar30,uVar6,uVar7);
  uVar33 = FUN_0c67db3c((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar34,
                        (int)((ulonglong)uVar34 >> 0x20));
  uVar34 = _fusion_async_cb(uVar20,uVar31,uVar13,uVar24);
  uVar35 = _fusion_async_cb(uVar21,uVar32,uVar22,uVar1);
  uVar34 = FUN_0c67db3c((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),(int)uVar35,
                        (int)((ulonglong)uVar35 >> 0x20));
  uStack_90 = fusion_center_subscribe_all
                        ((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar34,
                         (int)((ulonglong)uVar34 >> 0x20));
  uVar33 = _fusion_async_cb(uVar20,uVar31,uVar15,uVar26);
  uVar34 = _fusion_async_cb(uVar21,uVar32,uVar2,uVar3);
  uVar33 = FUN_0c67db3c((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar34,
                        (int)((ulonglong)uVar34 >> 0x20));
  uVar34 = _fusion_async_cb(uVar18,uVar29,uVar14,uVar25);
  uVar35 = _fusion_async_cb(uVar19,uVar30,uVar8,uVar9);
  uVar34 = FUN_0c67db3c((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),(int)uVar35,
                        (int)((ulonglong)uVar35 >> 0x20));
  uStack_88 = fusion_center_subscribe_all
                        ((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar34,
                         (int)((ulonglong)uVar34 >> 0x20));
  uVar33 = _fusion_async_cb(uVar16,uVar27,uVar18,uVar29);
  uVar34 = _fusion_async_cb(uVar10,uVar11,uVar19,uVar30);
  uVar33 = FUN_0c67db3c((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar34,
                        (int)((ulonglong)uVar34 >> 0x20));
  uVar34 = _fusion_async_cb(uVar17,uVar28,uVar20,uVar31);
  uVar35 = _fusion_async_cb(uVar4,uVar5,uVar21,uVar32);
  uVar34 = FUN_0c67db3c((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),(int)uVar35,
                        (int)((ulonglong)uVar35 >> 0x20));
  uStack_80 = fusion_center_subscribe_all
                        ((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar34,
                         (int)((ulonglong)uVar34 >> 0x20));
  func_0x0c4c8980(&uStack_60,0,0x30);
  FUN_0c3288c8(&uStack_90,&uStack_60,0,1,1);
  uVar22 = _fusion_center_update_image(uStack_60,uStack_5c,0,0x3eaf4000);
  uVar33 = FUN_0c685308(uVar22);
  uVar22 = FUN_0c67e40c((int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
  *param_2 = uVar22;
  uVar22 = _fusion_center_update_image(uStack_58,uStack_54,0,0x3eaf4000);
  uVar33 = FUN_0c685308(uVar22);
  uVar22 = FUN_0c67e40c((int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
  param_2[1] = uVar22;
  uVar22 = _fusion_center_update_image(uStack_50,uStack_4c,0,0x3eaf4000);
  uVar33 = FUN_0c685308(uVar22);
  uVar22 = FUN_0c67e40c((int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
  param_2[2] = uVar22;
  return;
}


