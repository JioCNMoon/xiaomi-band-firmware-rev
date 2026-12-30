// FUN_0c6a2dac @ 0xc6a2dac  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6a2e4e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_0c6a2dac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,char *param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 in_fpscr;
  byte bVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  float unaff_s16;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined8 in_stack_00000034;
  undefined8 in_stack_0000003c;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  
  uVar13 = CONCAT44(param_4,param_3);
  uVar11 = CONCAT44(param_2,param_1);
  while( true ) {
    uVar1 = fusion_center_subscribe_all
                      ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                       (int)((ulonglong)uVar13 >> 0x20));
    uVar11 = Started(uVar1);
    *unaff_r10 = uVar11;
    unaff_r10 = unaff_r10 + 1;
    if (unaff_r5 == unaff_r11) break;
    uVar5 = unaff_r5[6];
    uVar8 = unaff_r5[7];
    uVar1 = unaff_r5[8];
    uVar9 = unaff_r5[9];
    uVar11 = _fusion_async_cb(unaff_r5[10],unaff_r5[0xb]);
    uVar13 = _fusion_async_cb(uVar5,uVar8,uVar5,uVar8);
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
    uVar13 = _fusion_async_cb(uVar1,uVar9);
    unaff_r5 = unaff_r5 + 8;
  }
  FUN_0c6a2ba4();
  FUN_0c6a2ba4();
  FUN_0c6a2ba4();
  FUN_0c6a2ba4();
  FUN_0c6a2c10();
  FUN_0c6a2c10();
  FUN_0c6a2c10();
  FUN_0c6a2c10();
  uVar13 = 0;
  puVar4 = unaff_r4 + 0x11a;
  do {
    puVar6 = puVar4 + 8;
    uVar13 = fusion_center_subscribe_all
                       ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),*puVar4,puVar4[1]);
    puVar4 = puVar6;
  } while (unaff_r4 + 0x1e2 != puVar6);
  uVar14 = _fusion_center_update_image((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40390000);
  uVar13 = 0;
  puVar4 = unaff_r4 + 0x11a;
  do {
    puVar6 = puVar4 + 8;
    uVar1 = FUN_0c67db3c(*puVar4,puVar4[1],(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar11 = msq_poll_start(uVar1,(int)((ulonglong)uVar11 >> 0x20),0,0x40000000);
    uVar13 = fusion_center_subscribe_all
                       ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
    puVar4 = puVar6;
  } while (unaff_r4 + 0x1e2 != puVar6);
  uVar1 = _fusion_center_update_image((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40390000);
  uVar11 = Started(uVar1);
  *(undefined8 *)(unaff_r4 + 0xcc) = uVar11;
  uVar1 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r4 + 0x54) >> 0x20);
  uVar12 = (undefined4)*(undefined8 *)(unaff_r4 + 0x54);
  uVar5 = unaff_r4[0x22c];
  uVar8 = unaff_r4[0x22d];
  uVar11 = FUN_0c67db3c(uVar12,uVar1,unaff_r4[4],unaff_r4[5]);
  puVar4 = unaff_r4 + 0x1dc;
  uVar13 = fusion_center_subscribe_all(uVar5,uVar8,*puVar4,unaff_r4[0x1dd]);
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar13 >> 0x20));
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar11 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x412e8480);
  uVar9 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar13 = fusion_center_subscribe_all(uVar5,uVar8,unaff_r4[0x27c],unaff_r4[0x27d]);
  uVar14 = FUN_0c67db3c(unaff_r4[0xa4],unaff_r4[0xa5],uVar12,uVar1);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                            (int)((ulonglong)uVar14 >> 0x20));
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
  uVar13 = _fusion_center_update_image((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x412e8480);
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar11 = _fusion_async_cb((int)uVar11,uVar9,(int)uVar11,uVar9);
  uVar11 = fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0);
  uVar13 = _fusion_async_cb((int)uVar13,uVar1,(int)uVar13,uVar1);
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar11,
                      (int)((ulonglong)uVar11 >> 0x20));
  uVar1 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar11 = Started(uVar1);
  uVar1 = unaff_r4[0x54];
  uVar9 = unaff_r4[0x55];
  *(undefined8 *)(unaff_r4 + 0xce) = uVar11;
  uVar11 = *(undefined8 *)(unaff_r4 + 0x22e);
  uVar13 = FUN_0c67db3c(uVar1,uVar9,unaff_r4[4],unaff_r4[5]);
  uStack00000008 = (undefined4)uVar11;
  uStack0000000c = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar11 = fusion_center_subscribe_all
                     (uStack00000008,uStack0000000c,unaff_r4[0x1de],unaff_r4[0x1df]);
  uVar11 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar11,
                            (int)((ulonglong)uVar11 >> 0x20));
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar11 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x412e8480);
  uVar13 = FUN_0c67db3c(unaff_r4[0xa4],unaff_r4[0xa5],uVar1,uVar9);
  uVar14 = fusion_center_subscribe_all
                     (uStack00000008,uStack0000000c,unaff_r4[0x27e],unaff_r4[0x27f]);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                            (int)((ulonglong)uVar14 >> 0x20));
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
  uVar13 = _fusion_center_update_image((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x412e8480);
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  uVar11 = fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0);
  uVar13 = _fusion_async_cb((int)uVar13,uVar1,(int)uVar13,uVar1);
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar11,
                      (int)((ulonglong)uVar11 >> 0x20));
  uVar1 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar11 = Started(uVar1);
  uVar5 = unaff_r4[0x54];
  uVar8 = unaff_r4[0x55];
  *(undefined8 *)(unaff_r4 + 0xd0) = uVar11;
  uVar1 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r4 + 0x230) >> 0x20);
  uVar12 = (undefined4)*(undefined8 *)(unaff_r4 + 0x230);
  uVar11 = fusion_center_subscribe_all(uVar12,uVar1,unaff_r4[0x1e0],unaff_r4[0x1e1]);
  uVar13 = FUN_0c67db3c(uVar5,uVar8,unaff_r4[4],unaff_r4[5]);
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar13 >> 0x20));
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar11 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x412e8480);
  uVar9 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar13 = FUN_0c67db3c(unaff_r4[0xa4],unaff_r4[0xa5],uVar5,uVar8);
  uVar14 = fusion_center_subscribe_all(uVar12,uVar1,unaff_r4[0x280],unaff_r4[0x281]);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                            (int)((ulonglong)uVar14 >> 0x20));
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
  uVar13 = _fusion_center_update_image((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x412e8480);
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar11 = _fusion_async_cb((int)uVar11,uVar9,(int)uVar11,uVar9);
  uVar11 = fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0);
  uVar13 = _fusion_async_cb((int)uVar13,uVar1,(int)uVar13,uVar1);
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar11,
                      (int)((ulonglong)uVar11 >> 0x20));
  uVar1 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar11 = Started(uVar1);
  uVar5 = unaff_r4[0x54];
  uVar8 = unaff_r4[0x55];
  *(undefined8 *)(unaff_r4 + 0xd2) = uVar11;
  uVar1 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r4 + 0x232) >> 0x20);
  uVar12 = (undefined4)*(undefined8 *)(unaff_r4 + 0x232);
  uVar11 = fusion_center_subscribe_all(uVar12,uVar1,unaff_r4[0x1e2],unaff_r4[0x1e3]);
  uVar13 = FUN_0c67db3c(uVar5,uVar8,unaff_r4[4],unaff_r4[5]);
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar13 >> 0x20));
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar11 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x412e8480);
  uVar9 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar13 = FUN_0c67db3c(unaff_r4[0xa4],unaff_r4[0xa5],uVar5,uVar8);
  uVar14 = fusion_center_subscribe_all(uVar12,uVar1,unaff_r4[0x282],unaff_r4[0x283]);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                            (int)((ulonglong)uVar14 >> 0x20));
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
  uVar13 = _fusion_center_update_image((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x412e8480);
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar11 = _fusion_async_cb((int)uVar11,uVar9,(int)uVar11,uVar9);
  uVar11 = fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0);
  uVar13 = _fusion_async_cb((int)uVar13,uVar1,(int)uVar13,uVar1);
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar11,
                      (int)((ulonglong)uVar11 >> 0x20));
  uVar1 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar13 = Started(uVar1);
  *(undefined8 *)(unaff_r4 + 0xd4) = uVar13;
  uVar11 = 0;
  puVar6 = puVar4;
  do {
    puVar7 = puVar6 + 8;
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),*puVar6,puVar6[1]);
    puVar6 = puVar7;
  } while (puVar7 != unaff_r4 + 0x2a4);
  uVar14 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar11 = 0;
  do {
    puVar6 = puVar4 + 8;
    uVar1 = FUN_0c67db3c(*puVar4,puVar4[1],(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar13 = msq_poll_start(uVar1,(int)((ulonglong)uVar13 >> 0x20),0,0x40000000);
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
    puVar4 = puVar6;
  } while (unaff_r4 + 0x2a4 != puVar6);
  uVar1 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar13 = Started(uVar1);
  *(undefined8 *)(unaff_r4 + 0xd6) = uVar13;
  uVar11 = 0;
  puVar4 = unaff_r4 + 0x1de;
  do {
    puVar6 = puVar4 + 8;
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),*puVar4,puVar4[1]);
    puVar4 = puVar6;
  } while (unaff_r4 + 0x2a6 != puVar6);
  uVar14 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar11 = 0;
  puVar4 = unaff_r4 + 0x1de;
  do {
    puVar6 = puVar4 + 8;
    uVar1 = FUN_0c67db3c(*puVar4,puVar4[1],(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar13 = msq_poll_start(uVar1,(int)((ulonglong)uVar13 >> 0x20),0,0x40000000);
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
    puVar4 = puVar6;
  } while (puVar6 != unaff_r4 + 0x2a6);
  uVar1 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar13 = Started(uVar1);
  *(undefined8 *)(unaff_r4 + 0xd8) = uVar13;
  uVar11 = 0;
  puVar4 = unaff_r4 + 0x1e0;
  do {
    puVar6 = puVar4 + 8;
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),*puVar4,puVar4[1]);
    puVar4 = puVar6;
  } while (unaff_r4 + 0x2a8 != puVar6);
  uVar14 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar11 = 0;
  puVar4 = unaff_r4 + 0x1e0;
  do {
    puVar6 = puVar4 + 8;
    uVar1 = FUN_0c67db3c(*puVar4,puVar4[1],(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar13 = msq_poll_start(uVar1,(int)((ulonglong)uVar13 >> 0x20),0,0x40000000);
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
    puVar4 = puVar6;
  } while (puVar6 != unaff_r4 + 0x2a8);
  uVar1 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar13 = Started(uVar1);
  *(undefined8 *)(unaff_r4 + 0xda) = uVar13;
  uVar11 = 0;
  puVar4 = unaff_r4;
  do {
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),puVar4[6],puVar4[7]);
    puVar4 = puVar4 + 8;
  } while (puVar4 != unaff_r11);
  uVar14 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar11 = 0;
  puVar4 = unaff_r4;
  do {
    uVar1 = FUN_0c67db3c(puVar4[6],puVar4[7],(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar13 = msq_poll_start(uVar1,(int)((ulonglong)uVar13 >> 0x20),0,0x40000000);
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
    puVar4 = puVar4 + 8;
  } while (puVar4 != unaff_r11);
  uVar1 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar13 = Started(uVar1);
  *(undefined8 *)(unaff_r4 + 0xdc) = uVar13;
  uVar11 = 0;
  puVar4 = unaff_r4;
  do {
    puVar6 = puVar4 + 8;
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),*puVar6,puVar4[9]);
    puVar4 = puVar6;
  } while (puVar6 != unaff_r11);
  uVar14 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar11 = 0;
  puVar4 = unaff_r4;
  do {
    puVar6 = puVar4 + 8;
    uVar1 = FUN_0c67db3c(*puVar6,puVar4[9],(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar13 = msq_poll_start(uVar1,(int)((ulonglong)uVar13 >> 0x20),0,0x40000000);
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
    puVar4 = puVar6;
  } while (puVar6 != unaff_r11);
  uVar1 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar13 = Started(uVar1);
  *(undefined8 *)(unaff_r4 + 0xde) = uVar13;
  uVar11 = 0;
  puVar4 = unaff_r4;
  do {
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),puVar4[10],puVar4[0xb]);
    puVar4 = puVar4 + 8;
  } while (puVar4 != unaff_r11);
  uVar14 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar11 = 0;
  do {
    uVar1 = FUN_0c67db3c(param_5[10],param_5[0xb],(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar13 = msq_poll_start(uVar1,(int)((ulonglong)uVar13 >> 0x20),0,0x40000000);
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
    bVar10 = (byte)((uint)in_fpscr >> 0x18);
    param_5 = param_5 + 8;
  } while (param_5 != unaff_r11);
  uVar1 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar11 = Started(uVar1);
  *(undefined8 *)(unaff_r4 + 0xe0) = uVar11;
  func_0x0c4c8980(&stack0x00000020,0,0x10);
  FUN_0c6a35e0(unaff_r4 + 0xcc,&stack0x00000020);
  iVar2 = FUN_0c67e390(in_stack_00000020,in_stack_00000024,in_stack_00000028,in_stack_0000002c);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(char *)((int)unaff_r4 + 1) = (char)iVar2;
  *(undefined1 *)unaff_r4 = 1;
  if (unaff_s16 < 0.0 != NAN(unaff_s16)) goto LAB_0c6a3526;
  if (*param_6 == '\0') {
    if (unaff_s16 == 2.0 || unaff_s16 < 2.0 != NAN(unaff_s16)) goto LAB_0c6a3522;
LAB_0c6a3546:
    uVar3 = 1;
  }
  else {
    if (-1 < (char)(bVar10 & 0xf | (byte)(((uint)(unaff_s16 < 0.5) << 0x1f) >> 0x18) |
                    (byte)(((uint)(unaff_s16 == 0.5) << 0x1e) >> 0x18) |
                   (byte)(((uint)(0.5 <= unaff_s16) << 0x1d) >> 0x18))) goto LAB_0c6a3546;
LAB_0c6a3522:
    uVar3 = 0;
  }
  *(undefined1 *)((int)unaff_r4 + 1) = uVar3;
LAB_0c6a3526:
  *param_6 = *(char *)((int)unaff_r4 + 1);
  return 1;
}


