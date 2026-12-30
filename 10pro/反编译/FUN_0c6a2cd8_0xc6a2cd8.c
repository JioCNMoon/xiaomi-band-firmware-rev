// FUN_0c6a2cd8 @ 0xc6a2cd8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6a2e4e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c6a2cd8(float param_1,char *param_2,undefined4 *param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 in_fpscr;
  byte bVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  char *pcStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = (int)*param_2;
  if (iVar1 < 0x19) {
    if (iVar1 == 0) {
      func_0x0c4c8980(param_2 + 0x450,0,0x640);
      *param_2 = '\x01';
    }
    cVar3 = *param_2;
    uVar6 = param_3[1];
    iVar1 = cVar3 + -1;
    *(undefined4 *)(param_2 + iVar1 * 0x20 + 0x10) = *param_3;
    *(undefined4 *)(param_2 + iVar1 * 0x20 + 0x14) = uVar6;
    uVar6 = param_3[3];
    *(undefined4 *)(param_2 + iVar1 * 0x20 + 0x18) = param_3[2];
    *(undefined4 *)(param_2 + iVar1 * 0x20 + 0x1c) = uVar6;
    uVar6 = param_3[5];
    *(undefined4 *)(param_2 + cVar3 * 0x20) = param_3[4];
    *(undefined4 *)(param_2 + cVar3 * 0x20 + 4) = uVar6;
    uVar6 = param_3[7];
    *(undefined4 *)(param_2 + iVar1 * 0x20 + 0x28) = param_3[6];
    *(undefined4 *)(param_2 + iVar1 * 0x20 + 0x2c) = uVar6;
    *param_2 = cVar3 + '\x01';
    *param_4 = param_2[1];
    return 0;
  }
  uVar6 = param_3[1];
  iVar4 = iVar1 + -1;
  *(undefined4 *)(param_2 + iVar4 * 0x20 + 0x10) = *param_3;
  *(undefined4 *)(param_2 + iVar4 * 0x20 + 0x14) = uVar6;
  uVar6 = param_3[3];
  *(undefined4 *)(param_2 + iVar4 * 0x20 + 0x18) = param_3[2];
  *(undefined4 *)(param_2 + iVar4 * 0x20 + 0x1c) = uVar6;
  uVar6 = param_3[5];
  *(undefined4 *)(param_2 + iVar1 * 0x20) = param_3[4];
  *(undefined4 *)(param_2 + iVar1 * 0x20 + 4) = uVar6;
  uVar6 = param_3[7];
  *(undefined4 *)(param_2 + iVar4 * 0x20 + 0x28) = param_3[6];
  *(undefined4 *)(param_2 + iVar4 * 0x20 + 0x2c) = uVar6;
  pcVar11 = param_2 + 800;
  uVar14 = *(undefined8 *)(param_2 + 8);
  pcVar5 = param_2;
  do {
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(pcVar5 + 0x28),
                        *(undefined4 *)(pcVar5 + 0x2c));
    pcVar5 = pcVar5 + 0x20;
  } while (pcVar5 != pcVar11);
  iVar1 = FUN_0c67e3cc((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40490000);
  if (iVar1 != 0) {
    uVar14 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param_2 + 8) = uVar14;
  pcVar10 = param_2 + 0x388;
  pcVar5 = param_2;
  do {
    uVar7 = *(undefined4 *)(pcVar5 + 0x18);
    uVar9 = *(undefined4 *)(pcVar5 + 0x1c);
    pcVar8 = pcVar5 + 0x20;
    uVar6 = *(undefined4 *)pcVar8;
    uVar2 = *(undefined4 *)(pcVar5 + 0x24);
    uVar14 = _fusion_async_cb(*(undefined4 *)(pcVar5 + 0x28),*(undefined4 *)(pcVar5 + 0x2c));
    uVar15 = _fusion_async_cb(uVar7,uVar9,uVar7,uVar9);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    uVar15 = _fusion_async_cb(uVar6,uVar2);
    uVar6 = fusion_center_subscribe_all
                      ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                       (int)((ulonglong)uVar15 >> 0x20));
    uVar14 = Started(uVar6);
    *(undefined8 *)pcVar10 = uVar14;
    pcVar10 = pcVar10 + 8;
    pcVar5 = pcVar8;
  } while (pcVar8 != pcVar11);
  FUN_0c6a2ba4(param_2,1);
  FUN_0c6a2ba4(param_2,2);
  FUN_0c6a2ba4(param_2,3);
  FUN_0c6a2ba4(param_2,4);
  FUN_0c6a2c10(param_2,1);
  FUN_0c6a2c10(param_2,2);
  FUN_0c6a2c10(param_2,3);
  FUN_0c6a2c10(param_2,4);
  uVar15 = 0;
  pcVar5 = param_2 + 0x468;
  do {
    pcVar10 = pcVar5 + 0x20;
    uVar15 = fusion_center_subscribe_all
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),*(undefined4 *)pcVar5,
                        *(undefined4 *)(pcVar5 + 4));
    pcVar5 = pcVar10;
  } while (param_2 + 0x788 != pcVar10);
  uVar16 = _fusion_center_update_image((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40390000);
  uVar15 = 0;
  pcVar5 = param_2 + 0x468;
  do {
    pcVar10 = pcVar5 + 0x20;
    uVar6 = FUN_0c67db3c(*(undefined4 *)pcVar5,*(undefined4 *)(pcVar5 + 4),(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    uVar14 = msq_poll_start(uVar6,(int)((ulonglong)uVar14 >> 0x20),0,0x40000000);
    uVar15 = fusion_center_subscribe_all
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
    pcVar5 = pcVar10;
  } while (param_2 + 0x788 != pcVar10);
  uVar6 = _fusion_center_update_image((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40390000);
  uVar14 = Started(uVar6);
  *(undefined8 *)(param_2 + 0x330) = uVar14;
  uVar6 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x150) >> 0x20);
  uVar13 = (undefined4)*(undefined8 *)(param_2 + 0x150);
  uVar7 = *(undefined4 *)(param_2 + 0x8b0);
  uVar9 = *(undefined4 *)(param_2 + 0x8b4);
  uVar14 = FUN_0c67db3c(uVar13,uVar6,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14)
                       );
  pcVar5 = param_2 + 0x770;
  uVar15 = fusion_center_subscribe_all
                     (uVar7,uVar9,*(undefined4 *)pcVar5,*(undefined4 *)(param_2 + 0x774));
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                            (int)((ulonglong)uVar15 >> 0x20));
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
  uVar14 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x412e8480);
  uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = fusion_center_subscribe_all
                     (uVar7,uVar9,*(undefined4 *)(param_2 + 0x9f0),*(undefined4 *)(param_2 + 0x9f4))
  ;
  uVar16 = FUN_0c67db3c(*(undefined4 *)(param_2 + 0x290),*(undefined4 *)(param_2 + 0x294),uVar13,
                        uVar6);
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
  uVar15 = _fusion_center_update_image((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x412e8480);
  uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar14 = _fusion_async_cb((int)uVar14,uVar2,(int)uVar14,uVar2);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  uVar15 = _fusion_async_cb((int)uVar15,uVar6,(int)uVar15,uVar6);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar6 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
  uVar14 = Started(uVar6);
  uVar6 = *(undefined4 *)(param_2 + 0x150);
  uVar2 = *(undefined4 *)(param_2 + 0x154);
  *(undefined8 *)(param_2 + 0x338) = uVar14;
  uVar14 = *(undefined8 *)(param_2 + 0x8b8);
  uVar15 = FUN_0c67db3c(uVar6,uVar2,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14))
  ;
  uStack_60 = (undefined4)uVar14;
  uStack_5c = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar14 = fusion_center_subscribe_all
                     (uStack_60,uStack_5c,*(undefined4 *)(param_2 + 0x778),
                      *(undefined4 *)(param_2 + 0x77c));
  uVar14 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                            (int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
  uVar14 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x412e8480);
  uVar15 = FUN_0c67db3c(*(undefined4 *)(param_2 + 0x290),*(undefined4 *)(param_2 + 0x294),uVar6,
                        uVar2);
  uVar16 = fusion_center_subscribe_all
                     (uStack_60,uStack_5c,*(undefined4 *)(param_2 + 0x9f8),
                      *(undefined4 *)(param_2 + 0x9fc));
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
  uVar15 = _fusion_center_update_image((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x412e8480);
  uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  uVar15 = _fusion_async_cb((int)uVar15,uVar6,(int)uVar15,uVar6);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar6 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
  uVar14 = Started(uVar6);
  uVar7 = *(undefined4 *)(param_2 + 0x150);
  uVar9 = *(undefined4 *)(param_2 + 0x154);
  *(undefined8 *)(param_2 + 0x340) = uVar14;
  uVar6 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x8c0) >> 0x20);
  uVar13 = (undefined4)*(undefined8 *)(param_2 + 0x8c0);
  uVar14 = fusion_center_subscribe_all
                     (uVar13,uVar6,*(undefined4 *)(param_2 + 0x780),*(undefined4 *)(param_2 + 0x784)
                     );
  uVar15 = FUN_0c67db3c(uVar7,uVar9,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14))
  ;
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                            (int)((ulonglong)uVar15 >> 0x20));
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
  uVar14 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x412e8480);
  uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = FUN_0c67db3c(*(undefined4 *)(param_2 + 0x290),*(undefined4 *)(param_2 + 0x294),uVar7,
                        uVar9);
  uVar16 = fusion_center_subscribe_all
                     (uVar13,uVar6,*(undefined4 *)(param_2 + 0xa00),*(undefined4 *)(param_2 + 0xa04)
                     );
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
  uVar15 = _fusion_center_update_image((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x412e8480);
  uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar14 = _fusion_async_cb((int)uVar14,uVar2,(int)uVar14,uVar2);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  uVar15 = _fusion_async_cb((int)uVar15,uVar6,(int)uVar15,uVar6);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar6 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
  uVar14 = Started(uVar6);
  uVar7 = *(undefined4 *)(param_2 + 0x150);
  uVar9 = *(undefined4 *)(param_2 + 0x154);
  *(undefined8 *)(param_2 + 0x348) = uVar14;
  uVar6 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x8c8) >> 0x20);
  uVar13 = (undefined4)*(undefined8 *)(param_2 + 0x8c8);
  uVar14 = fusion_center_subscribe_all
                     (uVar13,uVar6,*(undefined4 *)(param_2 + 0x788),*(undefined4 *)(param_2 + 0x78c)
                     );
  uVar15 = FUN_0c67db3c(uVar7,uVar9,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14))
  ;
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                            (int)((ulonglong)uVar15 >> 0x20));
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
  uVar14 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x412e8480);
  uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = FUN_0c67db3c(*(undefined4 *)(param_2 + 0x290),*(undefined4 *)(param_2 + 0x294),uVar7,
                        uVar9);
  uVar16 = fusion_center_subscribe_all
                     (uVar13,uVar6,*(undefined4 *)(param_2 + 0xa08),*(undefined4 *)(param_2 + 0xa0c)
                     );
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
  uVar15 = _fusion_center_update_image((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x412e8480);
  uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar14 = _fusion_async_cb((int)uVar14,uVar2,(int)uVar14,uVar2);
  uVar14 = fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
  uVar15 = _fusion_async_cb((int)uVar15,uVar6,(int)uVar15,uVar6);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar6 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
  uVar15 = Started(uVar6);
  *(undefined8 *)(param_2 + 0x350) = uVar15;
  uVar14 = 0;
  pcVar10 = pcVar5;
  do {
    pcVar8 = pcVar10 + 0x20;
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)pcVar10,
                        *(undefined4 *)(pcVar10 + 4));
    pcVar10 = pcVar8;
  } while (pcVar8 != param_2 + 0xa90);
  uVar16 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar14 = 0;
  do {
    pcVar10 = pcVar5 + 0x20;
    uVar6 = FUN_0c67db3c(*(undefined4 *)pcVar5,*(undefined4 *)(pcVar5 + 4),(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    uVar15 = msq_poll_start(uVar6,(int)((ulonglong)uVar15 >> 0x20),0,0x40000000);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    pcVar5 = pcVar10;
  } while (param_2 + 0xa90 != pcVar10);
  uVar6 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar15 = Started(uVar6);
  *(undefined8 *)(param_2 + 0x358) = uVar15;
  uVar14 = 0;
  pcVar5 = param_2 + 0x778;
  do {
    pcVar10 = pcVar5 + 0x20;
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)pcVar5,
                        *(undefined4 *)(pcVar5 + 4));
    pcVar5 = pcVar10;
  } while (param_2 + 0xa98 != pcVar10);
  uVar16 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar14 = 0;
  pcVar5 = param_2 + 0x778;
  do {
    pcVar10 = pcVar5 + 0x20;
    uVar6 = FUN_0c67db3c(*(undefined4 *)pcVar5,*(undefined4 *)(pcVar5 + 4),(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    uVar15 = msq_poll_start(uVar6,(int)((ulonglong)uVar15 >> 0x20),0,0x40000000);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    pcVar5 = pcVar10;
  } while (pcVar10 != param_2 + 0xa98);
  uVar6 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar15 = Started(uVar6);
  *(undefined8 *)(param_2 + 0x360) = uVar15;
  uVar14 = 0;
  pcVar5 = param_2 + 0x780;
  do {
    pcVar10 = pcVar5 + 0x20;
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)pcVar5,
                        *(undefined4 *)(pcVar5 + 4));
    pcVar5 = pcVar10;
  } while (param_2 + 0xaa0 != pcVar10);
  uVar16 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar14 = 0;
  pcVar5 = param_2 + 0x780;
  do {
    pcVar10 = pcVar5 + 0x20;
    uVar6 = FUN_0c67db3c(*(undefined4 *)pcVar5,*(undefined4 *)(pcVar5 + 4),(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    uVar15 = msq_poll_start(uVar6,(int)((ulonglong)uVar15 >> 0x20),0,0x40000000);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    pcVar5 = pcVar10;
  } while (pcVar10 != param_2 + 0xaa0);
  uVar6 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar15 = Started(uVar6);
  *(undefined8 *)(param_2 + 0x368) = uVar15;
  uVar14 = 0;
  pcVar5 = param_2;
  do {
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(pcVar5 + 0x18),
                        *(undefined4 *)(pcVar5 + 0x1c));
    pcVar5 = pcVar5 + 0x20;
  } while (pcVar5 != pcVar11);
  uVar16 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar14 = 0;
  pcVar5 = param_2;
  do {
    uVar6 = FUN_0c67db3c(*(undefined4 *)(pcVar5 + 0x18),*(undefined4 *)(pcVar5 + 0x1c),(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    uVar15 = msq_poll_start(uVar6,(int)((ulonglong)uVar15 >> 0x20),0,0x40000000);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    pcVar5 = pcVar5 + 0x20;
  } while (pcVar5 != pcVar11);
  uVar6 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar15 = Started(uVar6);
  *(undefined8 *)(param_2 + 0x370) = uVar15;
  uVar14 = 0;
  pcVar5 = param_2;
  do {
    pcVar10 = pcVar5 + 0x20;
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)pcVar10,
                        *(undefined4 *)(pcVar5 + 0x24));
    pcVar5 = pcVar10;
  } while (pcVar10 != pcVar11);
  uVar16 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar14 = 0;
  pcVar5 = param_2;
  do {
    pcVar10 = pcVar5 + 0x20;
    uVar6 = FUN_0c67db3c(*(undefined4 *)pcVar10,*(undefined4 *)(pcVar5 + 0x24),(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    uVar15 = msq_poll_start(uVar6,(int)((ulonglong)uVar15 >> 0x20),0,0x40000000);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    pcVar5 = pcVar10;
  } while (pcVar10 != pcVar11);
  uVar6 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar15 = Started(uVar6);
  *(undefined8 *)(param_2 + 0x378) = uVar15;
  uVar14 = 0;
  pcVar5 = param_2;
  do {
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(pcVar5 + 0x28),
                        *(undefined4 *)(pcVar5 + 0x2c));
    pcVar5 = pcVar5 + 0x20;
  } while (pcVar5 != pcVar11);
  uVar16 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar14 = 0;
  pcStack_68 = param_2;
  do {
    uVar6 = FUN_0c67db3c(*(undefined4 *)(pcStack_68 + 0x28),*(undefined4 *)(pcStack_68 + 0x2c),
                         (int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    uVar15 = msq_poll_start(uVar6,(int)((ulonglong)uVar15 >> 0x20),0,0x40000000);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    bVar12 = (byte)((uint)in_fpscr >> 0x18);
    pcStack_68 = pcStack_68 + 0x20;
  } while (pcStack_68 != pcVar11);
  uVar6 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40390000);
  uVar14 = Started(uVar6);
  *(undefined8 *)(param_2 + 0x380) = uVar14;
  func_0x0c4c8980(&uStack_48,0,0x10);
  FUN_0c6a35e0(param_2 + 0x330,&uStack_48);
  iVar1 = FUN_0c67e390(uStack_48,uStack_44,uStack_40,uStack_3c);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  param_2[1] = (char)iVar1;
  *param_2 = '\x01';
  if (param_1 < 0.0 != NAN(param_1)) goto LAB_0c6a3526;
  if (*param_4 == '\0') {
    if (param_1 == 2.0 || param_1 < 2.0 != NAN(param_1)) goto LAB_0c6a3522;
LAB_0c6a3546:
    cVar3 = '\x01';
  }
  else {
    if (-1 < (char)(bVar12 & 0xf | (byte)(((uint)(param_1 < 0.5) << 0x1f) >> 0x18) |
                    (byte)(((uint)(param_1 == 0.5) << 0x1e) >> 0x18) |
                   (byte)(((uint)(0.5 <= param_1) << 0x1d) >> 0x18))) goto LAB_0c6a3546;
LAB_0c6a3522:
    cVar3 = '\0';
  }
  param_2[1] = cVar3;
LAB_0c6a3526:
  *param_4 = param_2[1];
  return 1;
}


