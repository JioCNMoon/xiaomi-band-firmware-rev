// FUN_0c32e418 @ 0xc32e418  (thumb)

void FUN_0c32e418(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 unaff_r4;
  undefined4 uVar7;
  undefined4 unaff_r5;
  undefined4 uVar8;
  undefined4 *unaff_r6;
  undefined8 *unaff_r7;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar2 = *(undefined4 *)(unaff_r7 + 0x20);
  uVar3 = *(undefined4 *)((int)unaff_r7 + 0x104);
  *(undefined4 *)(unaff_r7 + 0x20) = unaff_r4;
  *(undefined4 *)((int)unaff_r7 + 0x104) = unaff_r5;
  uVar12 = _fusion_async_cb(uVar2,uVar3);
  uVar7 = *(undefined4 *)(unaff_r7 + 10);
  uVar8 = *(undefined4 *)((int)unaff_r7 + 0x54);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar7,uVar8);
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar2 = (undefined4)uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x22),*(undefined4 *)((int)unaff_r7 + 0x114),
                            *(undefined4 *)(unaff_r7 + 0x21),*(undefined4 *)((int)unaff_r7 + 0x10c))
  ;
  uVar9 = *(undefined4 *)(unaff_r7 + 0x24);
  uVar10 = *(undefined4 *)((int)unaff_r7 + 0x124);
  unaff_r7[10] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x19),*(undefined4 *)((int)unaff_r7 + 0xcc),
                            uVar9,uVar10);
  uVar12 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 10),*(undefined4 *)((int)unaff_r7 + 0x54),
                        (int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar12 = fusion_center_subscribe_all((int)uVar12,uVar11,(int)uVar12,uVar11);
  uVar12 = fusion_center_subscribe_all((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3ff00000);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar2,uVar3);
  unaff_r7[0x22] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x13),*(undefined4 *)((int)unaff_r7 + 0x9c),
                            *(undefined4 *)(unaff_r7 + 0x11),*(undefined4 *)((int)unaff_r7 + 0x8c));
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar7,uVar8);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)((int)unaff_r7 + 0xc4),
                            *(undefined4 *)(unaff_r7 + 0x21),*(undefined4 *)((int)unaff_r7 + 0x10c))
  ;
  unaff_r7[0x11] = uVar13;
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x17),*(undefined4 *)((int)unaff_r7 + 0xbc),
                            uVar9,uVar10);
  uVar13 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x11),*(undefined4 *)((int)unaff_r7 + 0x8c),
                        (int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  uVar11 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar13 = fusion_center_subscribe_all((int)uVar13,uVar11,(int)uVar13,uVar11);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar2,uVar3);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x16),*(undefined4 *)((int)unaff_r7 + 0xb4),
                            *(undefined4 *)(unaff_r7 + 0x21),*(undefined4 *)((int)unaff_r7 + 0x10c))
  ;
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x15),*(undefined4 *)((int)unaff_r7 + 0xac),
                            *(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)((int)unaff_r7 + 0x124))
  ;
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar13 = fusion_center_subscribe_all((int)uVar13,uVar7,(int)uVar13,uVar7);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar2,uVar3);
  unaff_r7[0x19] = uVar13;
  uVar13 = fusion_center_subscribe_all
                     (*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)((int)unaff_r7 + 0xa4));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1d),*(undefined4 *)((int)unaff_r7 + 0xec),
                            (int)uVar12,uVar11);
  unaff_r7[0x21] = uVar14;
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1b),*(undefined4 *)((int)unaff_r7 + 0xdc),
                            *(undefined4 *)(unaff_r7 + 0x22),*(undefined4 *)((int)unaff_r7 + 0x114))
  ;
  uVar14 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x21),*(undefined4 *)((int)unaff_r7 + 0x10c),
                        (int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)((int)unaff_r7 + 0xe4),
                            (int)uVar12,uVar11);
  unaff_r7[0x15] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0xe),*(undefined4 *)((int)unaff_r7 + 0x74),
                            *(undefined4 *)(unaff_r7 + 0x22),*(undefined4 *)((int)unaff_r7 + 0x114))
  ;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),*(undefined4 *)(unaff_r7 + 0x15),
                      *(undefined4 *)((int)unaff_r7 + 0xac));
  unaff_r7[0x18] = uVar12;
  unaff_r7[0x16] = uVar14;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x25),*(undefined4 *)((int)unaff_r7 + 300),
                            (int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)((int)unaff_r7 + 0x144),
                            *(undefined4 *)(unaff_r7 + 0xb),*(undefined4 *)((int)unaff_r7 + 0x5c));
  unaff_r7[6] = uVar12;
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1e),*(undefined4 *)((int)unaff_r7 + 0xf4),
                            *(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)((int)unaff_r7 + 0xc4));
  unaff_r7[0x14] = uVar14;
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x23),*(undefined4 *)((int)unaff_r7 + 0x11c))
  ;
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x23),*(undefined4 *)((int)unaff_r7 + 0x11c),
                            *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)((int)unaff_r7 + 0x104))
  ;
  unaff_r7[5] = uVar14;
  unaff_r7[0x24] = uVar13;
  uVar13 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[4] = uVar13;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  unaff_r7[9] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x23),*(undefined4 *)((int)unaff_r7 + 0x11c),
                            *(undefined4 *)(unaff_r7 + 0x16),*(undefined4 *)((int)unaff_r7 + 0xb4));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)((int)unaff_r7 + 0x144),
                            *(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)((int)unaff_r7 + 100));
  unaff_r7[3] = uVar12;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)((int)unaff_r7 + 0xa4),
                            *(undefined4 *)(unaff_r7 + 0x25),*(undefined4 *)((int)unaff_r7 + 300));
  unaff_r7[2] = uVar13;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x25),*(undefined4 *)((int)unaff_r7 + 300),
                            *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)((int)unaff_r7 + 0x104))
  ;
  unaff_r7[1] = uVar13;
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)((int)unaff_r7 + 0x124))
  ;
  *unaff_r7 = uVar13;
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[8] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1f),*(undefined4 *)((int)unaff_r7 + 0xfc),
                            *(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)((int)unaff_r7 + 0xc4));
  unaff_r7[0x17] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x13),*(undefined4 *)((int)unaff_r7 + 0x9c),
                            *(undefined4 *)(unaff_r7 + 0x12),*(undefined4 *)((int)unaff_r7 + 0x94));
  uVar13 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x11),*(undefined4 *)((int)unaff_r7 + 0x8c),
                        *(undefined4 *)(unaff_r7 + 0xf),*(undefined4 *)((int)unaff_r7 + 0x7c));
  uVar11 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar13 = fusion_center_subscribe_all((int)uVar13,uVar11,(int)uVar13,uVar11);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar2,uVar3);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 10),*(undefined4 *)((int)unaff_r7 + 0x54),
                        *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)((int)unaff_r7 + 0x84));
  uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar13 = fusion_center_subscribe_all((int)uVar13,uVar7,(int)uVar13,uVar7);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar2,uVar3);
  uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)((int)unaff_r7 + 0xe4),
                            (int)uVar12,uVar11);
  uVar15 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x21),*(undefined4 *)((int)unaff_r7 + 0x10c),
                            *(undefined4 *)(unaff_r7 + 0x22),*(undefined4 *)((int)unaff_r7 + 0x114))
  ;
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  uVar15 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x22),*(undefined4 *)((int)unaff_r7 + 0x114),
                            *(undefined4 *)(unaff_r7 + 0x16),*(undefined4 *)((int)unaff_r7 + 0xb4));
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  uVar15 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0xe),*(undefined4 *)((int)unaff_r7 + 0x74),
                            (int)uVar13,uVar2);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  unaff_r7[0x21] = uVar14;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1d),*(undefined4 *)((int)unaff_r7 + 0xec),
                            (int)uVar12,uVar11);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x22);
  uVar11 = *(undefined4 *)((int)unaff_r7 + 0x114);
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x15),*(undefined4 *)((int)unaff_r7 + 0xac),
                            uVar3,uVar11);
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb(uVar3,uVar11,*(undefined4 *)(unaff_r7 + 0x18),
                            *(undefined4 *)((int)unaff_r7 + 0xc4));
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1b),*(undefined4 *)((int)unaff_r7 + 0xdc),
                            (int)uVar13,uVar2);
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x25),*(undefined4 *)((int)unaff_r7 + 300));
  uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
  uVar11 = *(undefined4 *)((int)unaff_r7 + 0x144);
  uVar13 = _fusion_async_cb(uVar3,uVar11,*(undefined4 *)(unaff_r7 + 3),
                            *(undefined4 *)((int)unaff_r7 + 0x1c));
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(uVar3,uVar11,*(undefined4 *)(unaff_r7 + 8),
                            *(undefined4 *)((int)unaff_r7 + 0x44));
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x21),
                            *(int *)((int)unaff_r7 + 0x10c) + -0x80000000,
                            *(undefined4 *)(unaff_r7 + 0x1e),*(undefined4 *)((int)unaff_r7 + 0xf4));
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x25),*(undefined4 *)((int)unaff_r7 + 300));
  unaff_r7[0x22] = uVar13;
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x17),*(undefined4 *)((int)unaff_r7 + 0xbc),
                            *(undefined4 *)(unaff_r7 + 0x23),*(undefined4 *)((int)unaff_r7 + 0x11c))
  ;
  unaff_r7[0x1e] = uVar13;
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)((int)unaff_r7 + 0x124))
  ;
  uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14),
                            uVar3,uVar11);
  uVar14 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x22),*(undefined4 *)((int)unaff_r7 + 0x114),
                        (int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar2);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
  uVar11 = *(undefined4 *)((int)unaff_r7 + 0x124);
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0xd),*(undefined4 *)((int)unaff_r7 + 0x6c),
                            uVar3,uVar11);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar3,uVar11);
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar13 = fusion_center_subscribe_all((int)uVar13,uVar2,(int)uVar14,uVar3);
  uVar15 = _fusion_async_cb(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),
                            *(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)((int)unaff_r7 + 0x144))
  ;
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar2 = *(undefined4 *)(unaff_r7 + 0x23);
  unaff_r7[0x23] = uVar12;
  uVar12 = _fusion_async_cb(uVar2,*(undefined4 *)((int)unaff_r7 + 0x11c),
                            *(undefined4 *)(unaff_r7 + 0x21),*(undefined4 *)((int)unaff_r7 + 0x10c))
  ;
  uVar2 = *(undefined4 *)(unaff_r7 + 0x28);
  uVar11 = *(undefined4 *)((int)unaff_r7 + 0x144);
  uVar13 = _fusion_async_cb(uVar2,uVar11,*(undefined4 *)(unaff_r7 + 6),
                            *(undefined4 *)((int)unaff_r7 + 0x34));
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(uVar2,uVar11,*(undefined4 *)(unaff_r7 + 9),
                            *(undefined4 *)((int)unaff_r7 + 0x4c));
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x17),*(undefined4 *)((int)unaff_r7 + 0xbc),
                            *(undefined4 *)(unaff_r7 + 0x25),*(undefined4 *)((int)unaff_r7 + 300));
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)((int)unaff_r7 + 0x124))
  ;
  iVar5 = (int)((ulonglong)uVar13 >> 0x20);
  uVar15 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1e),*(undefined4 *)((int)unaff_r7 + 0xf4),
                            *(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)((int)unaff_r7 + 0x144))
  ;
  uVar15 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x22),*(undefined4 *)((int)unaff_r7 + 0x114),
                        (int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  uVar15 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar13,iVar5);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar13 = FUN_0c67db3c((int)uVar13,iVar5 + -0x80000000,(int)uVar14,uVar3);
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)((int)unaff_r7 + 0x24),
                            *(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)((int)unaff_r7 + 0x144))
  ;
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar7 = *(undefined4 *)(unaff_r7 + 0x24);
  uVar8 = *(undefined4 *)((int)unaff_r7 + 0x124);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)((int)unaff_r7 + 0xa4),
                            uVar7,uVar8);
  uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
  puVar6 = *(undefined8 **)((int)unaff_r7 + 0x13c);
  *puVar6 = unaff_r7[0xc];
  puVar6[1] = unaff_r7[0xb];
  puVar6[3] = unaff_r7[9];
  puVar6[4] = unaff_r7[8];
  uVar2 = *(undefined4 *)(unaff_r7 + 0x1a);
  uVar11 = *(undefined4 *)((int)unaff_r7 + 0xd4);
  puVar6[2] = unaff_r7[0x20];
  uVar14 = _fusion_async_cb(uVar2,uVar11,uVar7,uVar8);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(unaff_r7 + 0x17),
                      *(undefined4 *)((int)unaff_r7 + 0xbc));
  *(undefined8 *)(*(int *)((int)unaff_r7 + 0x13c) + 0x28) = uVar14;
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x19),*(undefined4 *)((int)unaff_r7 + 0xcc),
                            *(undefined4 *)(unaff_r7 + 5),*(undefined4 *)((int)unaff_r7 + 0x2c));
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(unaff_r7 + 0x23),
                      *(undefined4 *)((int)unaff_r7 + 0x11c));
  *(undefined8 *)(*(int *)((int)unaff_r7 + 0x13c) + 0x38) = uVar14;
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 1),
                            *(int *)((int)unaff_r7 + 0xc) + -0x80000000,
                            *(undefined4 *)(unaff_r7 + 0x19),*(undefined4 *)((int)unaff_r7 + 0xcc));
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  *(undefined8 *)(*(int *)((int)unaff_r7 + 0x13c) + 0x40) = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1f),*(undefined4 *)((int)unaff_r7 + 0xfc),
                            *(undefined4 *)(unaff_r7 + 0x21),*(undefined4 *)((int)unaff_r7 + 0x10c))
  ;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,uVar3);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,uVar3);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)((int)unaff_r7 + 0x104),
                            uVar7,uVar8);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar7,uVar8);
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1a),*(undefined4 *)((int)unaff_r7 + 0xd4),
                            *(undefined4 *)(unaff_r7 + 0x19),*(undefined4 *)((int)unaff_r7 + 0xcc));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar12 = unaff_r7[0x26];
  iVar5 = *(int *)((int)unaff_r7 + 0x13c);
  *(undefined8 *)(iVar5 + 0x48) = uVar13;
  uVar2 = *unaff_r6;
  *(undefined8 *)(iVar5 + 0x60) = uVar12;
  *(undefined4 *)(iVar5 + 0x50) = 0;
  *(undefined4 *)(iVar5 + 0x54) = 0;
  *(undefined4 *)(iVar5 + 0x30) = uVar2;
  uVar2 = unaff_r6[0x14];
  uVar3 = unaff_r6[0x15];
  uVar12 = *(undefined8 *)(unaff_r6 + 0x14);
  uVar11 = unaff_r6[0x2a];
  uVar7 = unaff_r6[0x2b];
  uVar13 = FUN_0c67db3c(uVar2,uVar3,uVar11,uVar7);
  iVar5 = FUN_0c67e3cc((int)uVar13,(uint)((ulonglong)uVar13 >> 0x20) & 0x7fffffff,0,0x41127500);
  if (iVar5 != 0) {
    iVar5 = FUN_0c67e3cc(uVar11,uVar7,uVar2,uVar3);
    if (iVar5 != 0) {
      uVar12 = fusion_center_subscribe_all(uVar2,uVar3,0,0x41227500);
    }
    uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar5 = FUN_0c67e390(uVar11,uVar7,(int)uVar12,uVar2);
    if (iVar5 != 0) {
      uVar12 = FUN_0c67db3c((int)uVar12,uVar2,0,0x41227500);
    }
  }
  uVar3 = *(undefined4 *)(unaff_r7 + 7);
  uVar8 = *(undefined4 *)((int)unaff_r7 + 0x3c);
  uVar12 = FUN_0c67db3c(uVar3,uVar8,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
  uVar2 = (undefined4)uVar12;
  iVar5 = FUN_0c67e3cc(uVar2,uVar4 & 0x7fffffff,0,0x41127500);
  if (iVar5 != 0) {
    iVar5 = FUN_0c67e3cc(uVar11,uVar7,uVar3,uVar8);
    if (iVar5 == 0) {
      uVar12 = FUN_0c67db3c(uVar2,uVar4,0,0x41227500);
    }
    else {
      uVar12 = fusion_center_subscribe_all(uVar2,uVar4,0,0x41227500);
    }
  }
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar2 = (undefined4)uVar12;
  uVar12 = _fusion_async_cb(uVar2,uVar3,unaff_r6[0x18],unaff_r6[0x19]);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),unaff_r6[0x1a],unaff_r6[0x1b]);
  uVar13 = _fusion_async_cb(uVar2,uVar3,uVar2,uVar3);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),unaff_r6[0x16],
                            unaff_r6[0x17]);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar12 = fusion_center_subscribe_all((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0);
  *(undefined8 *)(*(int *)((int)unaff_r7 + 0x13c) + 0x50) = uVar12;
  bVar1 = FUN_0c67e45c(unaff_r6[8],unaff_r6[9]);
  if (bVar1 < 10) {
    uVar12 = FUN_0c67ddb8(*(undefined1 *)(bVar1 + 0x2cd05810));
  }
  else {
    uVar12 = 0x406fe00000000000;
  }
  *(undefined8 *)(*(int *)((int)unaff_r7 + 0x13c) + 0x58) = uVar12;
  return;
}


