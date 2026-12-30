// FUN_0c32cf90 @ 0xc32cf90  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c32d05a */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c32cf90(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 in_d0;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  uVar6 = (undefined4)((ulonglong)in_d0 >> 0x20);
  iVar1 = FUN_0c67e37c(*(undefined4 *)(param_1 + 3),*(undefined4 *)((int)param_1 + 0x1c));
  if (iVar1 != 0) {
    uVar6 = *(undefined4 *)((int)param_1 + 4);
    *(undefined4 *)param_2 = *(undefined4 *)param_1;
    *(undefined4 *)((int)param_2 + 4) = uVar6;
    uVar6 = *(undefined4 *)((int)param_1 + 0xc);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
    *(undefined4 *)((int)param_2 + 0xc) = uVar6;
    uVar6 = *(undefined4 *)((int)param_1 + 0x14);
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 2);
    *(undefined4 *)((int)param_2 + 0x14) = uVar6;
    return;
  }
  *(int *)(param_1 + 3) = (int)in_d0;
  *(undefined4 *)((int)param_1 + 0x1c) = uVar6;
  uVar11 = FUN_0c67db3c();
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xcc000000,0x41f09722);
  uVar11 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40f51800);
  uVar11 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40e92ae0);
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar2 = (undefined4)uVar11;
  uVar11 = _fusion_async_cb(uVar2,uVar5,_FUN_0c32d35c,0x3e13c626);
  uVar11 = FUN_0c67db3c(0x2320968,0x3f911c2a,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar4 = (undefined4)uVar11;
  uVar11 = _fusion_async_cb(uVar2,uVar5,0x8da5f901,0x3fef8a09);
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x83126e98,0x407640c0);
  uVar3 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xa2529d39,0x3f91df46);
  FUN_0c6813f8(uVar3,uVar6,0x54442d18);
  uVar11 = FUN_0c682210();
  uVar7 = (undefined4)uVar11;
  uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar11 = FUN_0c6874a8((int)in_d0);
  uVar12 = _fusion_async_cb(uVar4,uVar10,uVar7,uVar8);
  uVar12 = fusion_center_subscribe_all((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3ff00000);
  uStack_30 = (undefined4)uVar11;
  uStack_2c = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar11 = _fusion_async_cb(uVar4,uVar10,uStack_30,uStack_2c);
  uVar6 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,
                           (int)((ulonglong)uVar11 >> 0x20));
  FUN_0c6813f8(uVar6,uStack_2c,0x54442d18);
  uVar11 = FUN_0c682210();
  uVar9 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar12 = FUN_0c6874a8(uStack_30);
  uVar13 = _fusion_async_cb((int)uVar11,uVar9,uVar7,uVar8);
  uStack_40 = (undefined4)uVar12;
  uStack_3c = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar12 = _fusion_async_cb(uStack_40,uStack_3c,uStack_30,uStack_2c);
  uVar12 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar4,uVar10);
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar6 = (undefined4)uVar12;
  uVar12 = _fusion_async_cb(uVar4,uVar10,uVar4,uVar10);
  uVar4 = FUN_0c67db3c(0,0x3ff00000,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar12 = FUN_0c681464(uVar4);
  uVar11 = _fusion_async_cb((int)uVar11,uVar9,uStack_30,uStack_2c);
  uVar13 = _fusion_async_cb(uStack_40,uStack_3c,uVar7,uVar8);
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar12 >> 0x20));
  uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar4 = (undefined4)uVar11;
  uVar11 = _fusion_async_cb(uVar6,uVar3,uVar6,uVar3);
  uVar12 = _fusion_async_cb(uVar4,uVar10,uVar4,uVar10);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                     (int)((ulonglong)uVar12 >> 0x20));
  uVar11 = FUN_0c681464(uVar3);
  uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar12 = FUN_0c681230(uVar4,uVar10,uVar6);
  uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = _fusion_async_cb(uVar2,uVar5,0x56bdc946,0x3f08b0c8);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xe0ded289,0x4071af0b);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xa2529d39,0x3f91df46);
  uVar6 = fusion_center_subscribe_all
                    ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar4);
  FUN_0c6813f8(uVar6,uVar4,0x54442d18);
  uVar13 = FUN_0c682210();
  uVar12 = FUN_0c6874a8((int)uVar12);
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar14 = _fusion_async_cb((int)uVar11,uVar10,(int)uVar12,uVar3);
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = _fusion_async_cb(uVar2,uVar5,0xf8cedada,0x3e97e92f);
  uVar15 = FUN_0c67db3c(0xf6fd21ff,0x40377075,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  uVar6 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0xa2529d39,0x3f91df46);
  FUN_0c6813f8(uVar6,uVar3,0x54442d18);
  uVar15 = FUN_0c682210();
  uVar12 = FUN_0c6874a8((int)uVar12);
  uVar11 = _fusion_async_cb((int)uVar11,uVar10,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x2d318000,0x42416a5d);
  uStack_38 = (undefined4)uVar15;
  uStack_34 = (undefined4)((ulonglong)uVar15 >> 0x20);
  *param_2 = uVar11;
  *param_1 = uVar11;
  uVar11 = _fusion_async_cb((int)uVar14,uVar4,uStack_38,uStack_34);
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x2d318000,0x42416a5d);
  param_2[1] = uVar11;
  param_1[1] = uVar11;
  uVar11 = _fusion_async_cb((int)uVar14,uVar4,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x2d318000,0x42416a5d);
  param_2[2] = uVar11;
  param_1[2] = uVar11;
  return;
}


