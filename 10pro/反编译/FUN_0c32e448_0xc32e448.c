// FUN_0c32e448 @ 0xc32e448  (thumb)

void FUN_0c32e448(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *unaff_r6;
  undefined8 *unaff_r7;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  *(undefined4 *)(unaff_r7 + 10) = param_3;
  *(undefined4 *)((int)unaff_r7 + 0x54) = param_4;
  uVar10 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x19),*(undefined4 *)((int)unaff_r7 + 0xcc));
  uVar10 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 10),*(undefined4 *)((int)unaff_r7 + 0x54),
                        (int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar10 = fusion_center_subscribe_all((int)uVar10,uVar5,(int)uVar10,uVar5);
  fusion_center_subscribe_all((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3ff00000);
  uVar10 = _fusion_async_cb();
  unaff_r7[0x22] = uVar10;
  _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x13),*(undefined4 *)((int)unaff_r7 + 0x9c),
                   *(undefined4 *)(unaff_r7 + 0x11),*(undefined4 *)((int)unaff_r7 + 0x8c));
  uVar10 = _fusion_async_cb();
  uVar11 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)((int)unaff_r7 + 0xc4),
                            *(undefined4 *)(unaff_r7 + 0x21),*(undefined4 *)((int)unaff_r7 + 0x10c))
  ;
  unaff_r7[0x11] = uVar11;
  uVar11 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x17),*(undefined4 *)((int)unaff_r7 + 0xbc));
  uVar11 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x11),*(undefined4 *)((int)unaff_r7 + 0x8c),
                        (int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  fusion_center_subscribe_all((int)uVar11,uVar5,(int)uVar11,uVar5);
  uVar11 = _fusion_async_cb();
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
                      (int)((ulonglong)uVar10 >> 0x20));
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar11 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x16),*(undefined4 *)((int)unaff_r7 + 0xb4),
                            *(undefined4 *)(unaff_r7 + 0x21),*(undefined4 *)((int)unaff_r7 + 0x10c))
  ;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x15),*(undefined4 *)((int)unaff_r7 + 0xac),
                            *(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)((int)unaff_r7 + 0x124))
  ;
  uVar11 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
  uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
  fusion_center_subscribe_all((int)uVar11,uVar7,(int)uVar11,uVar7);
  uVar11 = _fusion_async_cb();
  unaff_r7[0x19] = uVar11;
  uVar11 = fusion_center_subscribe_all
                     (*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)((int)unaff_r7 + 0xa4));
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1d),*(undefined4 *)((int)unaff_r7 + 0xec),
                            (int)uVar10,uVar5);
  unaff_r7[0x21] = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1b),*(undefined4 *)((int)unaff_r7 + 0xdc),
                            *(undefined4 *)(unaff_r7 + 0x22),*(undefined4 *)((int)unaff_r7 + 0x114))
  ;
  uVar12 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x21),*(undefined4 *)((int)unaff_r7 + 0x10c),
                        (int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar10 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)((int)unaff_r7 + 0xe4),
                            (int)uVar10,uVar5);
  unaff_r7[0x15] = uVar10;
  uVar10 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0xe),*(undefined4 *)((int)unaff_r7 + 0x74),
                            *(undefined4 *)(unaff_r7 + 0x22),*(undefined4 *)((int)unaff_r7 + 0x114))
  ;
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),*(undefined4 *)(unaff_r7 + 0x15),
                      *(undefined4 *)((int)unaff_r7 + 0xac));
  unaff_r7[0x18] = uVar10;
  unaff_r7[0x16] = uVar12;
  uVar10 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x25),*(undefined4 *)((int)unaff_r7 + 300),
                            (int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)((int)unaff_r7 + 0x144),
                            *(undefined4 *)(unaff_r7 + 0xb),*(undefined4 *)((int)unaff_r7 + 0x5c));
  unaff_r7[6] = uVar10;
  uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1e),*(undefined4 *)((int)unaff_r7 + 0xf4),
                            *(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)((int)unaff_r7 + 0xc4));
  unaff_r7[0x14] = uVar12;
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x23),*(undefined4 *)((int)unaff_r7 + 0x11c))
  ;
  uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x23),*(undefined4 *)((int)unaff_r7 + 0x11c),
                            *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)((int)unaff_r7 + 0x104))
  ;
  unaff_r7[5] = uVar12;
  unaff_r7[0x24] = uVar11;
  uVar11 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,
                            (int)((ulonglong)uVar11 >> 0x20));
  unaff_r7[4] = uVar11;
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
                      (int)((ulonglong)uVar10 >> 0x20));
  unaff_r7[9] = uVar10;
  uVar10 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x23),*(undefined4 *)((int)unaff_r7 + 0x11c),
                            *(undefined4 *)(unaff_r7 + 0x16),*(undefined4 *)((int)unaff_r7 + 0xb4));
  uVar11 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)((int)unaff_r7 + 0x144),
                            *(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)((int)unaff_r7 + 100));
  unaff_r7[3] = uVar10;
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
                      (int)((ulonglong)uVar10 >> 0x20));
  uVar11 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)((int)unaff_r7 + 0xa4),
                            *(undefined4 *)(unaff_r7 + 0x25),*(undefined4 *)((int)unaff_r7 + 300));
  unaff_r7[2] = uVar11;
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
                      (int)((ulonglong)uVar10 >> 0x20));
  uVar11 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x25),*(undefined4 *)((int)unaff_r7 + 300),
                            *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)((int)unaff_r7 + 0x104))
  ;
  unaff_r7[1] = uVar11;
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)((int)unaff_r7 + 0x124))
  ;
  *unaff_r7 = uVar11;
  uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
  unaff_r7[8] = uVar10;
  uVar10 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1f),*(undefined4 *)((int)unaff_r7 + 0xfc),
                            *(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)((int)unaff_r7 + 0xc4));
  unaff_r7[0x17] = uVar10;
  uVar10 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x13),*(undefined4 *)((int)unaff_r7 + 0x9c),
                            *(undefined4 *)(unaff_r7 + 0x12),*(undefined4 *)((int)unaff_r7 + 0x94));
  uVar11 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x11),*(undefined4 *)((int)unaff_r7 + 0x8c),
                        *(undefined4 *)(unaff_r7 + 0xf),*(undefined4 *)((int)unaff_r7 + 0x7c));
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  fusion_center_subscribe_all((int)uVar11,uVar5,(int)uVar11,uVar5);
  uVar11 = _fusion_async_cb();
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
                      (int)((ulonglong)uVar10 >> 0x20));
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar11 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 10),*(undefined4 *)((int)unaff_r7 + 0x54),
                        *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)((int)unaff_r7 + 0x84));
  uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
  fusion_center_subscribe_all((int)uVar11,uVar7,(int)uVar11,uVar7);
  uVar11 = _fusion_async_cb();
  uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)((int)unaff_r7 + 0xe4),
                            (int)uVar10,uVar5);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x21),*(undefined4 *)((int)unaff_r7 + 0x10c),
                            *(undefined4 *)(unaff_r7 + 0x22),*(undefined4 *)((int)unaff_r7 + 0x114))
  ;
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x22),*(undefined4 *)((int)unaff_r7 + 0x114),
                            *(undefined4 *)(unaff_r7 + 0x16),*(undefined4 *)((int)unaff_r7 + 0xb4));
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0xe),*(undefined4 *)((int)unaff_r7 + 0x74),
                            (int)uVar11,uVar7);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  unaff_r7[0x21] = uVar12;
  uVar10 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1d),*(undefined4 *)((int)unaff_r7 + 0xec),
                            (int)uVar10,uVar5);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x22);
  uVar6 = *(undefined4 *)((int)unaff_r7 + 0x114);
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x15),*(undefined4 *)((int)unaff_r7 + 0xac),
                            uVar5,uVar6);
  uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
  uVar12 = _fusion_async_cb(uVar5,uVar6,*(undefined4 *)(unaff_r7 + 0x18),
                            *(undefined4 *)((int)unaff_r7 + 0xc4));
  uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
  uVar11 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1b),*(undefined4 *)((int)unaff_r7 + 0xdc),
                            (int)uVar11,uVar7);
  uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
  uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x25),*(undefined4 *)((int)unaff_r7 + 300));
  uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
  uVar6 = *(undefined4 *)((int)unaff_r7 + 0x144);
  uVar11 = _fusion_async_cb(uVar7,uVar6,*(undefined4 *)(unaff_r7 + 3),
                            *(undefined4 *)((int)unaff_r7 + 0x1c));
  uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
  uVar11 = _fusion_async_cb(uVar7,uVar6,*(undefined4 *)(unaff_r7 + 8),
                            *(undefined4 *)((int)unaff_r7 + 0x44));
  uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
  uVar11 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x21),
                            *(int *)((int)unaff_r7 + 0x10c) + -0x80000000,
                            *(undefined4 *)(unaff_r7 + 0x1e),*(undefined4 *)((int)unaff_r7 + 0xf4));
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x25),*(undefined4 *)((int)unaff_r7 + 300));
  unaff_r7[0x22] = uVar11;
  uVar11 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x17),*(undefined4 *)((int)unaff_r7 + 0xbc),
                            *(undefined4 *)(unaff_r7 + 0x23),*(undefined4 *)((int)unaff_r7 + 0x11c))
  ;
  unaff_r7[0x1e] = uVar11;
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)((int)unaff_r7 + 0x124))
  ;
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14),
                            uVar7,uVar6);
  uVar12 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x22),*(undefined4 *)((int)unaff_r7 + 0x114),
                        (int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,uVar5);
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar10,
                      (int)((ulonglong)uVar10 >> 0x20));
  uVar7 = *(undefined4 *)(unaff_r7 + 0x24);
  uVar6 = *(undefined4 *)((int)unaff_r7 + 0x124);
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0xd),*(undefined4 *)((int)unaff_r7 + 0x6c),
                            uVar7,uVar6);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar7,uVar6);
  uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar11 = fusion_center_subscribe_all((int)uVar11,uVar5,(int)uVar12,uVar7);
  uVar13 = _fusion_async_cb(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),
                            *(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)((int)unaff_r7 + 0x144))
  ;
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
                      (int)((ulonglong)uVar10 >> 0x20));
  uVar5 = *(undefined4 *)(unaff_r7 + 0x23);
  unaff_r7[0x23] = uVar10;
  uVar10 = _fusion_async_cb(uVar5,*(undefined4 *)((int)unaff_r7 + 0x11c),
                            *(undefined4 *)(unaff_r7 + 0x21),*(undefined4 *)((int)unaff_r7 + 0x10c))
  ;
  uVar5 = *(undefined4 *)(unaff_r7 + 0x28);
  uVar6 = *(undefined4 *)((int)unaff_r7 + 0x144);
  uVar11 = _fusion_async_cb(uVar5,uVar6,*(undefined4 *)(unaff_r7 + 6),
                            *(undefined4 *)((int)unaff_r7 + 0x34));
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                      (int)((ulonglong)uVar11 >> 0x20));
  uVar11 = _fusion_async_cb(uVar5,uVar6,*(undefined4 *)(unaff_r7 + 9),
                            *(undefined4 *)((int)unaff_r7 + 0x4c));
  uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
  uVar11 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x17),*(undefined4 *)((int)unaff_r7 + 0xbc),
                            *(undefined4 *)(unaff_r7 + 0x25),*(undefined4 *)((int)unaff_r7 + 300));
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),
                            *(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)((int)unaff_r7 + 0x124))
  ;
  iVar3 = (int)((ulonglong)uVar11 >> 0x20);
  uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1e),*(undefined4 *)((int)unaff_r7 + 0xf4),
                            *(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)((int)unaff_r7 + 0x144))
  ;
  uVar13 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x22),*(undefined4 *)((int)unaff_r7 + 0x114),
                        (int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar11,iVar3);
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar10,
                      (int)((ulonglong)uVar10 >> 0x20));
  uVar11 = FUN_0c67db3c((int)uVar11,iVar3 + -0x80000000,(int)uVar12,uVar7);
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)((int)unaff_r7 + 0x24),
                            *(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)((int)unaff_r7 + 0x144))
  ;
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
                      (int)((ulonglong)uVar10 >> 0x20));
  uVar8 = *(undefined4 *)(unaff_r7 + 0x24);
  uVar9 = *(undefined4 *)((int)unaff_r7 + 0x124);
  uVar11 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)((int)unaff_r7 + 0xa4),
                            uVar8,uVar9);
  uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
  puVar4 = *(undefined8 **)((int)unaff_r7 + 0x13c);
  *puVar4 = unaff_r7[0xc];
  puVar4[1] = unaff_r7[0xb];
  puVar4[3] = unaff_r7[9];
  puVar4[4] = unaff_r7[8];
  uVar5 = *(undefined4 *)(unaff_r7 + 0x1a);
  uVar6 = *(undefined4 *)((int)unaff_r7 + 0xd4);
  puVar4[2] = unaff_r7[0x20];
  uVar12 = _fusion_async_cb(uVar5,uVar6,uVar8,uVar9);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),*(undefined4 *)(unaff_r7 + 0x17),
                      *(undefined4 *)((int)unaff_r7 + 0xbc));
  *(undefined8 *)(*(int *)((int)unaff_r7 + 0x13c) + 0x28) = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x19),*(undefined4 *)((int)unaff_r7 + 0xcc),
                            *(undefined4 *)(unaff_r7 + 5),*(undefined4 *)((int)unaff_r7 + 0x2c));
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),*(undefined4 *)(unaff_r7 + 0x23),
                      *(undefined4 *)((int)unaff_r7 + 0x11c));
  *(undefined8 *)(*(int *)((int)unaff_r7 + 0x13c) + 0x38) = uVar12;
  uVar12 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 1),
                            *(int *)((int)unaff_r7 + 0xc) + -0x80000000,
                            *(undefined4 *)(unaff_r7 + 0x19),*(undefined4 *)((int)unaff_r7 + 0xcc));
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar10,
                      (int)((ulonglong)uVar10 >> 0x20));
  *(undefined8 *)(*(int *)((int)unaff_r7 + 0x13c) + 0x40) = uVar10;
  uVar10 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1f),*(undefined4 *)((int)unaff_r7 + 0xfc),
                            *(undefined4 *)(unaff_r7 + 0x21),*(undefined4 *)((int)unaff_r7 + 0x10c))
  ;
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,uVar7);
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,uVar7);
  uVar11 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)((int)unaff_r7 + 0x104),
                            uVar8,uVar9);
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar8,uVar9);
  uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
  uVar11 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x1a),*(undefined4 *)((int)unaff_r7 + 0xd4),
                            *(undefined4 *)(unaff_r7 + 0x19),*(undefined4 *)((int)unaff_r7 + 0xcc));
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                      (int)((ulonglong)uVar11 >> 0x20));
  uVar10 = unaff_r7[0x26];
  iVar3 = *(int *)((int)unaff_r7 + 0x13c);
  *(undefined8 *)(iVar3 + 0x48) = uVar11;
  uVar5 = *unaff_r6;
  *(undefined8 *)(iVar3 + 0x60) = uVar10;
  *(undefined4 *)(iVar3 + 0x50) = 0;
  *(undefined4 *)(iVar3 + 0x54) = 0;
  *(undefined4 *)(iVar3 + 0x30) = uVar5;
  uVar5 = unaff_r6[0x14];
  uVar7 = unaff_r6[0x15];
  uVar10 = *(undefined8 *)(unaff_r6 + 0x14);
  uVar6 = unaff_r6[0x2a];
  uVar8 = unaff_r6[0x2b];
  uVar11 = FUN_0c67db3c(uVar5,uVar7,uVar6,uVar8);
  iVar3 = FUN_0c67e3cc((int)uVar11,(uint)((ulonglong)uVar11 >> 0x20) & 0x7fffffff,0,0x41127500);
  if (iVar3 != 0) {
    iVar3 = FUN_0c67e3cc(uVar6,uVar8,uVar5,uVar7);
    if (iVar3 != 0) {
      uVar10 = fusion_center_subscribe_all(uVar5,uVar7,0,0x41227500);
    }
    uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
    iVar3 = FUN_0c67e390(uVar6,uVar8,(int)uVar10,uVar5);
    if (iVar3 != 0) {
      uVar10 = FUN_0c67db3c((int)uVar10,uVar5,0,0x41227500);
    }
  }
  uVar7 = *(undefined4 *)(unaff_r7 + 7);
  uVar9 = *(undefined4 *)((int)unaff_r7 + 0x3c);
  uVar10 = FUN_0c67db3c(uVar7,uVar9,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  uVar2 = (uint)((ulonglong)uVar10 >> 0x20);
  uVar5 = (undefined4)uVar10;
  iVar3 = FUN_0c67e3cc(uVar5,uVar2 & 0x7fffffff,0,0x41127500);
  if (iVar3 != 0) {
    iVar3 = FUN_0c67e3cc(uVar6,uVar8,uVar7,uVar9);
    if (iVar3 == 0) {
      uVar10 = FUN_0c67db3c(uVar5,uVar2,0,0x41227500);
    }
    else {
      uVar10 = fusion_center_subscribe_all(uVar5,uVar2,0,0x41227500);
    }
  }
  uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar5 = (undefined4)uVar10;
  uVar10 = _fusion_async_cb(uVar5,uVar7,unaff_r6[0x18],unaff_r6[0x19]);
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),unaff_r6[0x1a],unaff_r6[0x1b]);
  uVar11 = _fusion_async_cb(uVar5,uVar7,uVar5,uVar7);
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),unaff_r6[0x16],
                            unaff_r6[0x17]);
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                      (int)((ulonglong)uVar11 >> 0x20));
  uVar10 = fusion_center_subscribe_all((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0);
  *(undefined8 *)(*(int *)((int)unaff_r7 + 0x13c) + 0x50) = uVar10;
  bVar1 = FUN_0c67e45c(unaff_r6[8],unaff_r6[9]);
  if (bVar1 < 10) {
    uVar10 = FUN_0c67ddb8(*(undefined1 *)(bVar1 + 0x2cd05810));
  }
  else {
    uVar10 = 0x406fe00000000000;
  }
  *(undefined8 *)(*(int *)((int)unaff_r7 + 0x13c) + 0x58) = uVar10;
  return;
}


