// FUN_0c6a2fd8 @ 0xc6a2fd8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6a3236 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_0c6a2fd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,char *param_6,undefined4 param_7,undefined4 param_8,
            undefined8 *param_9,undefined4 *param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined8 param_18,undefined8 param_19,undefined4 param_20,
            undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24,
            undefined4 param_25,undefined4 param_26,undefined4 param_27,undefined4 param_28)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 in_fpscr;
  byte bVar9;
  undefined4 uVar10;
  float unaff_s16;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar11 = _fusion_center_update_image(param_1,param_2,0,0x412e8480);
  uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar12 = _fusion_async_cb(param_11,param_12);
  uVar12 = fusion_center_subscribe_all((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0);
  uVar11 = _fusion_async_cb((int)uVar11,uVar1,(int)uVar11,uVar1);
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar1 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar11 = Started(uVar1);
  uVar6 = unaff_r4[0x54];
  uVar8 = unaff_r4[0x55];
  *(undefined8 *)(unaff_r4 + 0xd0) = uVar11;
  uVar1 = (undefined4)((ulonglong)*param_9 >> 0x20);
  uVar10 = (undefined4)*param_9;
  uVar11 = fusion_center_subscribe_all(uVar10,uVar1,*unaff_r10,unaff_r10[1]);
  uVar12 = FUN_0c67db3c(uVar6,uVar8,unaff_r4[4],unaff_r4[5]);
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar12 >> 0x20));
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar11 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x412e8480);
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar12 = FUN_0c67db3c(unaff_r4[0xa4],unaff_r4[0xa5],uVar6,uVar8);
  uVar13 = fusion_center_subscribe_all(uVar10,uVar1,*param_10,param_10[1]);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar13 >> 0x20));
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
  uVar12 = _fusion_center_update_image((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x412e8480);
  uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar11 = _fusion_async_cb((int)uVar11,uVar3,(int)uVar11,uVar3);
  uVar11 = fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0);
  uVar12 = _fusion_async_cb((int)uVar12,uVar1,(int)uVar12,uVar1);
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,
                      (int)((ulonglong)uVar11 >> 0x20));
  uVar1 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar11 = Started(uVar1);
  uVar6 = unaff_r4[0x54];
  uVar8 = unaff_r4[0x55];
  *(undefined8 *)(unaff_r4 + 0xd2) = uVar11;
  uVar1 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r4 + 0x232) >> 0x20);
  uVar10 = (undefined4)*(undefined8 *)(unaff_r4 + 0x232);
  uVar11 = fusion_center_subscribe_all(uVar10,uVar1,unaff_r4[0x1e2],unaff_r4[0x1e3]);
  uVar12 = FUN_0c67db3c(uVar6,uVar8,unaff_r4[4],unaff_r4[5]);
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar12 >> 0x20));
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar11 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x412e8480);
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar12 = FUN_0c67db3c(unaff_r4[0xa4],unaff_r4[0xa5],uVar6,uVar8);
  uVar13 = fusion_center_subscribe_all(uVar10,uVar1,unaff_r4[0x282],unaff_r4[0x283]);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar13 >> 0x20));
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
  uVar12 = _fusion_center_update_image((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x412e8480);
  uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar11 = _fusion_async_cb((int)uVar11,uVar3,(int)uVar11,uVar3);
  uVar11 = fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0);
  uVar12 = _fusion_async_cb((int)uVar12,uVar1,(int)uVar12,uVar1);
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,
                      (int)((ulonglong)uVar11 >> 0x20));
  uVar1 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar12 = Started(uVar1);
  *(undefined8 *)(unaff_r4 + 0xd4) = uVar12;
  uVar11 = 0;
  puVar5 = unaff_r5;
  do {
    puVar7 = puVar5 + 8;
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),*puVar5,puVar5[1]);
    puVar5 = puVar7;
  } while (puVar7 != unaff_r4 + 0x2a4);
  uVar13 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar11 = 0;
  do {
    puVar5 = unaff_r5 + 8;
    uVar1 = FUN_0c67db3c(*unaff_r5,unaff_r5[1],(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar12 = msq_poll_start(uVar1,(int)((ulonglong)uVar12 >> 0x20),0,0x40000000);
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
    unaff_r5 = puVar5;
  } while (unaff_r4 + 0x2a4 != puVar5);
  uVar1 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar12 = Started(uVar1);
  *(undefined8 *)(unaff_r4 + 0xd6) = uVar12;
  uVar11 = 0;
  puVar5 = unaff_r4 + 0x1de;
  do {
    puVar7 = puVar5 + 8;
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),*puVar5,puVar5[1]);
    puVar5 = puVar7;
  } while (unaff_r4 + 0x2a6 != puVar7);
  uVar13 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar11 = 0;
  puVar5 = unaff_r4 + 0x1de;
  do {
    puVar7 = puVar5 + 8;
    uVar1 = FUN_0c67db3c(*puVar5,puVar5[1],(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar12 = msq_poll_start(uVar1,(int)((ulonglong)uVar12 >> 0x20),0,0x40000000);
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
    puVar5 = puVar7;
  } while (puVar7 != unaff_r4 + 0x2a6);
  uVar1 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar12 = Started(uVar1);
  *(undefined8 *)(unaff_r4 + 0xd8) = uVar12;
  uVar11 = 0;
  puVar5 = unaff_r4 + 0x1e0;
  do {
    puVar7 = puVar5 + 8;
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),*puVar5,puVar5[1]);
    puVar5 = puVar7;
  } while (unaff_r4 + 0x2a8 != puVar7);
  uVar13 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar11 = 0;
  puVar5 = unaff_r4 + 0x1e0;
  do {
    puVar7 = puVar5 + 8;
    uVar1 = FUN_0c67db3c(*puVar5,puVar5[1],(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar12 = msq_poll_start(uVar1,(int)((ulonglong)uVar12 >> 0x20),0,0x40000000);
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
    puVar5 = puVar7;
  } while (puVar7 != unaff_r4 + 0x2a8);
  uVar1 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar12 = Started(uVar1);
  *(undefined8 *)(unaff_r4 + 0xda) = uVar12;
  uVar11 = 0;
  puVar5 = unaff_r4;
  do {
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),puVar5[6],puVar5[7]);
    puVar5 = puVar5 + 8;
  } while (puVar5 != unaff_r11);
  uVar13 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar11 = 0;
  puVar5 = unaff_r4;
  do {
    uVar1 = FUN_0c67db3c(puVar5[6],puVar5[7],(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar12 = msq_poll_start(uVar1,(int)((ulonglong)uVar12 >> 0x20),0,0x40000000);
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
    puVar5 = puVar5 + 8;
  } while (puVar5 != unaff_r11);
  uVar1 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar12 = Started(uVar1);
  *(undefined8 *)(unaff_r4 + 0xdc) = uVar12;
  uVar11 = 0;
  puVar5 = unaff_r4;
  do {
    puVar7 = puVar5 + 8;
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),*puVar7,puVar5[9]);
    puVar5 = puVar7;
  } while (puVar7 != unaff_r11);
  uVar13 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar11 = 0;
  puVar5 = unaff_r4;
  do {
    puVar7 = puVar5 + 8;
    uVar1 = FUN_0c67db3c(*puVar7,puVar5[9],(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar12 = msq_poll_start(uVar1,(int)((ulonglong)uVar12 >> 0x20),0,0x40000000);
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
    puVar5 = puVar7;
  } while (puVar7 != unaff_r11);
  uVar1 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar12 = Started(uVar1);
  *(undefined8 *)(unaff_r4 + 0xde) = uVar12;
  uVar11 = 0;
  puVar5 = unaff_r4;
  do {
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),puVar5[10],puVar5[0xb]);
    puVar5 = puVar5 + 8;
  } while (puVar5 != unaff_r11);
  uVar13 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar11 = 0;
  do {
    uVar1 = FUN_0c67db3c(param_5[10],param_5[0xb],(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar12 = msq_poll_start(uVar1,(int)((ulonglong)uVar12 >> 0x20),0,0x40000000);
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
    bVar9 = (byte)((uint)in_fpscr >> 0x18);
    param_5 = param_5 + 8;
  } while (param_5 != unaff_r11);
  uVar1 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40390000);
  uVar11 = Started(uVar1);
  *(undefined8 *)(unaff_r4 + 0xe0) = uVar11;
  func_0x0c4c8980(&param_13,0,0x10);
  FUN_0c6a35e0(unaff_r4 + 0xcc,&param_13);
  iVar2 = FUN_0c67e390(param_13,param_14,param_15,param_16);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(char *)((int)unaff_r4 + 1) = (char)iVar2;
  *(undefined1 *)unaff_r4 = 1;
  if (unaff_s16 < 0.0 != NAN(unaff_s16)) goto LAB_0c6a3526;
  if (*param_6 == '\0') {
    if (unaff_s16 == 2.0 || unaff_s16 < 2.0 != NAN(unaff_s16)) goto LAB_0c6a3522;
LAB_0c6a3546:
    uVar4 = 1;
  }
  else {
    if (-1 < (char)(bVar9 & 0xf | (byte)(((uint)(unaff_s16 < 0.5) << 0x1f) >> 0x18) |
                    (byte)(((uint)(unaff_s16 == 0.5) << 0x1e) >> 0x18) |
                   (byte)(((uint)(0.5 <= unaff_s16) << 0x1d) >> 0x18))) goto LAB_0c6a3546;
LAB_0c6a3522:
    uVar4 = 0;
  }
  *(undefined1 *)((int)unaff_r4 + 1) = uVar4;
LAB_0c6a3526:
  *param_6 = *(char *)((int)unaff_r4 + 1);
  return 1;
}


