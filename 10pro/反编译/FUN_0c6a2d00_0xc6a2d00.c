// FUN_0c6a2d00 @ 0xc6a2d00  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6a2e4e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c6a2d00(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined4 in_fpscr;
  byte bVar12;
  undefined4 uVar13;
  float unaff_s16;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  char *in_stack_00000004;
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
  
  iVar4 = param_1 + (param_2 + -1) * 0x20;
  *(undefined4 *)(iVar4 + 0x10) = unaff_r6;
  *(undefined4 *)(iVar4 + 0x14) = unaff_r7;
  uVar5 = *(undefined4 *)(unaff_r5 + 0xc);
  *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(unaff_r5 + 8);
  *(undefined4 *)(iVar4 + 0x1c) = uVar5;
  puVar1 = (undefined4 *)(param_1 + param_2 * 0x20);
  uVar5 = *(undefined4 *)(unaff_r5 + 0x14);
  *puVar1 = *(undefined4 *)(unaff_r5 + 0x10);
  puVar1[1] = uVar5;
  uVar5 = *(undefined4 *)(unaff_r5 + 0x1c);
  *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(unaff_r5 + 0x18);
  *(undefined4 *)(iVar4 + 0x2c) = uVar5;
  puVar11 = unaff_r4 + 200;
  uVar14 = *(undefined8 *)(unaff_r4 + 2);
  puVar1 = unaff_r4;
  do {
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),puVar1[10],puVar1[0xb]);
    puVar1 = puVar1 + 8;
  } while (puVar1 != puVar11);
  iVar4 = FUN_0c67e3cc((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40490000);
  if (iVar4 != 0) {
    uVar14 = 0x3ff0000000000000;
  }
  *(undefined8 *)(unaff_r4 + 2) = uVar14;
  puVar10 = (undefined8 *)(unaff_r4 + 0xe2);
  puVar1 = unaff_r4;
  do {
    uVar6 = puVar1[6];
    uVar9 = puVar1[7];
    puVar7 = puVar1 + 8;
    uVar5 = *puVar7;
    uVar2 = puVar1[9];
    uVar14 = _fusion_async_cb(puVar1[10],puVar1[0xb]);
    uVar15 = _fusion_async_cb(uVar6,uVar9,uVar6,uVar9);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    uVar15 = _fusion_async_cb(uVar5,uVar2);
    uVar5 = fusion_center_subscribe_all
                      ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                       (int)((ulonglong)uVar15 >> 0x20));
    uVar14 = Started(uVar5);
    *puVar10 = uVar14;
    puVar10 = puVar10 + 1;
    puVar1 = puVar7;
  } while (puVar7 != puVar11);
  FUN_0c6a2ba4();
  FUN_0c6a2ba4();
  FUN_0c6a2ba4();
  FUN_0c6a2ba4();
  FUN_0c6a2c10();
  FUN_0c6a2c10();
  FUN_0c6a2c10();
  FUN_0c6a2c10();
  uVar15 = 0;
  puVar1 = unaff_r4 + 0x11a;
  do {
    puVar7 = puVar1 + 8;
    uVar15 = fusion_center_subscribe_all
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),*puVar1,puVar1[1]);
    puVar1 = puVar7;
  } while (unaff_r4 + 0x1e2 != puVar7);
  uVar16 = _fusion_center_update_image((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40390000);
  uVar15 = 0;
  puVar1 = unaff_r4 + 0x11a;
  do {
    puVar7 = puVar1 + 8;
    uVar5 = FUN_0c67db3c(*puVar1,puVar1[1],(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    uVar14 = msq_poll_start(uVar5,(int)((ulonglong)uVar14 >> 0x20),0,0x40000000);
    uVar15 = fusion_center_subscribe_all
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
    puVar1 = puVar7;
  } while (unaff_r4 + 0x1e2 != puVar7);
  uVar5 = _fusion_center_update_image((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40390000);
  uVar14 = Started(uVar5);
  *(undefined8 *)(unaff_r4 + 0xcc) = uVar14;
  uVar5 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r4 + 0x54) >> 0x20);
  uVar13 = (undefined4)*(undefined8 *)(unaff_r4 + 0x54);
  uVar6 = unaff_r4[0x22c];
  uVar9 = unaff_r4[0x22d];
  uVar14 = FUN_0c67db3c(uVar13,uVar5,unaff_r4[4],unaff_r4[5]);
  puVar1 = unaff_r4 + 0x1dc;
  uVar15 = fusion_center_subscribe_all(uVar6,uVar9,*puVar1,unaff_r4[0x1dd]);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                            (int)((ulonglong)uVar15 >> 0x20));
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
  uVar14 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x412e8480);
  uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = fusion_center_subscribe_all(uVar6,uVar9,unaff_r4[0x27c],unaff_r4[0x27d]);
  uVar16 = FUN_0c67db3c(unaff_r4[0xa4],unaff_r4[0xa5],uVar13,uVar5);
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
  uVar15 = _fusion_center_update_image((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x412e8480);
  uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar14 = _fusion_async_cb((int)uVar14,uVar2,(int)uVar14,uVar2);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  uVar15 = _fusion_async_cb((int)uVar15,uVar5,(int)uVar15,uVar5);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar5 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
  uVar14 = Started(uVar5);
  uVar5 = unaff_r4[0x54];
  uVar2 = unaff_r4[0x55];
  *(undefined8 *)(unaff_r4 + 0xce) = uVar14;
  uVar14 = *(undefined8 *)(unaff_r4 + 0x22e);
  uVar15 = FUN_0c67db3c(uVar5,uVar2,unaff_r4[4],unaff_r4[5]);
  uStack00000008 = (undefined4)uVar14;
  uStack0000000c = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar14 = fusion_center_subscribe_all
                     (uStack00000008,uStack0000000c,unaff_r4[0x1de],unaff_r4[0x1df]);
  uVar14 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                            (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
  uVar14 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x412e8480);
  uVar15 = FUN_0c67db3c(unaff_r4[0xa4],unaff_r4[0xa5],uVar5,uVar2);
  uVar16 = fusion_center_subscribe_all
                     (uStack00000008,uStack0000000c,unaff_r4[0x27e],unaff_r4[0x27f]);
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
  uVar15 = _fusion_center_update_image((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x412e8480);
  uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  uVar15 = _fusion_async_cb((int)uVar15,uVar5,(int)uVar15,uVar5);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar5 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
  uVar14 = Started(uVar5);
  uVar6 = unaff_r4[0x54];
  uVar9 = unaff_r4[0x55];
  *(undefined8 *)(unaff_r4 + 0xd0) = uVar14;
  uVar5 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r4 + 0x230) >> 0x20);
  uVar13 = (undefined4)*(undefined8 *)(unaff_r4 + 0x230);
  uVar14 = fusion_center_subscribe_all(uVar13,uVar5,unaff_r4[0x1e0],unaff_r4[0x1e1]);
  uVar15 = FUN_0c67db3c(uVar6,uVar9,unaff_r4[4],unaff_r4[5]);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                            (int)((ulonglong)uVar15 >> 0x20));
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
  uVar14 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x412e8480);
  uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = FUN_0c67db3c(unaff_r4[0xa4],unaff_r4[0xa5],uVar6,uVar9);
  uVar16 = fusion_center_subscribe_all(uVar13,uVar5,unaff_r4[0x280],unaff_r4[0x281]);
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
  uVar15 = _fusion_center_update_image((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x412e8480);
  uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar14 = _fusion_async_cb((int)uVar14,uVar2,(int)uVar14,uVar2);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  uVar15 = _fusion_async_cb((int)uVar15,uVar5,(int)uVar15,uVar5);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar5 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
  uVar14 = Started(uVar5);
  uVar6 = unaff_r4[0x54];
  uVar9 = unaff_r4[0x55];
  *(undefined8 *)(unaff_r4 + 0xd2) = uVar14;
  uVar5 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r4 + 0x232) >> 0x20);
  uVar13 = (undefined4)*(undefined8 *)(unaff_r4 + 0x232);
  uVar14 = fusion_center_subscribe_all(uVar13,uVar5,unaff_r4[0x1e2],unaff_r4[0x1e3]);
  uVar15 = FUN_0c67db3c(uVar6,uVar9,unaff_r4[4],unaff_r4[5]);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                            (int)((ulonglong)uVar15 >> 0x20));
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
  uVar14 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x412e8480);
  uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = FUN_0c67db3c(unaff_r4[0xa4],unaff_r4[0xa5],uVar6,uVar9);
  uVar16 = fusion_center_subscribe_all(uVar13,uVar5,unaff_r4[0x282],unaff_r4[0x283]);
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
  uVar15 = _fusion_center_update_image((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x412e8480);
  uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar14 = _fusion_async_cb((int)uVar14,uVar2,(int)uVar14,uVar2);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  uVar15 = _fusion_async_cb((int)uVar15,uVar5,(int)uVar15,uVar5);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar5 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
  uVar15 = Started(uVar5);
  *(undefined8 *)(unaff_r4 + 0xd4) = uVar15;
  uVar14 = 0;
  puVar7 = puVar1;
  do {
    puVar8 = puVar7 + 8;
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*puVar7,puVar7[1]);
    puVar7 = puVar8;
  } while (puVar8 != unaff_r4 + 0x2a4);
  uVar16 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar14 = 0;
  do {
    puVar7 = puVar1 + 8;
    uVar5 = FUN_0c67db3c(*puVar1,puVar1[1],(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    uVar15 = msq_poll_start(uVar5,(int)((ulonglong)uVar15 >> 0x20),0,0x40000000);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    puVar1 = puVar7;
  } while (unaff_r4 + 0x2a4 != puVar7);
  uVar5 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar15 = Started(uVar5);
  *(undefined8 *)(unaff_r4 + 0xd6) = uVar15;
  uVar14 = 0;
  puVar1 = unaff_r4 + 0x1de;
  do {
    puVar7 = puVar1 + 8;
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*puVar1,puVar1[1]);
    puVar1 = puVar7;
  } while (unaff_r4 + 0x2a6 != puVar7);
  uVar16 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar14 = 0;
  puVar1 = unaff_r4 + 0x1de;
  do {
    puVar7 = puVar1 + 8;
    uVar5 = FUN_0c67db3c(*puVar1,puVar1[1],(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    uVar15 = msq_poll_start(uVar5,(int)((ulonglong)uVar15 >> 0x20),0,0x40000000);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    puVar1 = puVar7;
  } while (puVar7 != unaff_r4 + 0x2a6);
  uVar5 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar15 = Started(uVar5);
  *(undefined8 *)(unaff_r4 + 0xd8) = uVar15;
  uVar14 = 0;
  puVar1 = unaff_r4 + 0x1e0;
  do {
    puVar7 = puVar1 + 8;
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*puVar1,puVar1[1]);
    puVar1 = puVar7;
  } while (unaff_r4 + 0x2a8 != puVar7);
  uVar16 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar14 = 0;
  puVar1 = unaff_r4 + 0x1e0;
  do {
    puVar7 = puVar1 + 8;
    uVar5 = FUN_0c67db3c(*puVar1,puVar1[1],(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    uVar15 = msq_poll_start(uVar5,(int)((ulonglong)uVar15 >> 0x20),0,0x40000000);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    puVar1 = puVar7;
  } while (puVar7 != unaff_r4 + 0x2a8);
  uVar5 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar15 = Started(uVar5);
  *(undefined8 *)(unaff_r4 + 0xda) = uVar15;
  uVar14 = 0;
  puVar1 = unaff_r4;
  do {
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),puVar1[6],puVar1[7]);
    puVar1 = puVar1 + 8;
  } while (puVar1 != puVar11);
  uVar16 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar14 = 0;
  puVar1 = unaff_r4;
  do {
    uVar5 = FUN_0c67db3c(puVar1[6],puVar1[7],(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    uVar15 = msq_poll_start(uVar5,(int)((ulonglong)uVar15 >> 0x20),0,0x40000000);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    puVar1 = puVar1 + 8;
  } while (puVar1 != puVar11);
  uVar5 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar15 = Started(uVar5);
  *(undefined8 *)(unaff_r4 + 0xdc) = uVar15;
  uVar14 = 0;
  puVar1 = unaff_r4;
  do {
    puVar7 = puVar1 + 8;
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*puVar7,puVar1[9]);
    puVar1 = puVar7;
  } while (puVar7 != puVar11);
  uVar16 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar14 = 0;
  puVar1 = unaff_r4;
  do {
    puVar7 = puVar1 + 8;
    uVar5 = FUN_0c67db3c(*puVar7,puVar1[9],(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    uVar15 = msq_poll_start(uVar5,(int)((ulonglong)uVar15 >> 0x20),0,0x40000000);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    puVar1 = puVar7;
  } while (puVar7 != puVar11);
  uVar5 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar15 = Started(uVar5);
  *(undefined8 *)(unaff_r4 + 0xde) = uVar15;
  uVar14 = 0;
  puVar1 = unaff_r4;
  do {
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),puVar1[10],puVar1[0xb]);
    puVar1 = puVar1 + 8;
  } while (puVar1 != puVar11);
  uVar16 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar14 = 0;
  puVar1 = unaff_r4;
  do {
    uVar5 = FUN_0c67db3c(puVar1[10],puVar1[0xb],(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    uVar15 = msq_poll_start(uVar5,(int)((ulonglong)uVar15 >> 0x20),0,0x40000000);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    bVar12 = (byte)((uint)in_fpscr >> 0x18);
    puVar1 = puVar1 + 8;
  } while (puVar1 != puVar11);
  uVar5 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar14 = Started(uVar5);
  *(undefined8 *)(unaff_r4 + 0xe0) = uVar14;
  func_0x0c4c8980(&stack0x00000020,0,0x10);
  FUN_0c6a35e0(unaff_r4 + 0xcc,&stack0x00000020);
  iVar4 = FUN_0c67e390(in_stack_00000020,in_stack_00000024,in_stack_00000028,in_stack_0000002c);
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  *(char *)((int)unaff_r4 + 1) = (char)iVar4;
  *(undefined1 *)unaff_r4 = 1;
  if (unaff_s16 < 0.0 != NAN(unaff_s16)) goto LAB_0c6a3526;
  if (*in_stack_00000004 == '\0') {
    if (unaff_s16 == 2.0 || unaff_s16 < 2.0 != NAN(unaff_s16)) goto LAB_0c6a3522;
LAB_0c6a3546:
    uVar3 = 1;
  }
  else {
    if (-1 < (char)(bVar12 & 0xf | (byte)(((uint)(unaff_s16 < 0.5) << 0x1f) >> 0x18) |
                    (byte)(((uint)(unaff_s16 == 0.5) << 0x1e) >> 0x18) |
                   (byte)(((uint)(0.5 <= unaff_s16) << 0x1d) >> 0x18))) goto LAB_0c6a3546;
LAB_0c6a3522:
    uVar3 = 0;
  }
  *(undefined1 *)((int)unaff_r4 + 1) = uVar3;
LAB_0c6a3526:
  *in_stack_00000004 = *(char *)((int)unaff_r4 + 1);
  return 1;
}


