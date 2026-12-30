// FUN_0c8943a0 @ 0xc8943a0  (thumb)

undefined8 * FUN_0c8943a0(undefined8 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *unaff_r7;
  undefined8 in_d7;
  undefined8 uVar3;
  undefined8 uVar4;
  
  unaff_r7[4] = in_d7;
  unaff_r7[3] = *(undefined8 *)(param_3 + 0x10);
  uVar3 = _fusion_async_cb();
  uVar4 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)((int)unaff_r7 + 0x24),
                           *(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c));
  uVar4 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                     (int)((ulonglong)uVar4 >> 0x20));
  uVar3 = *(undefined8 *)(param_3 + 0x18);
  *param_1 = uVar4;
  *unaff_r7 = uVar3;
  uVar3 = _fusion_async_cb();
  uVar4 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)((int)unaff_r7 + 0x24),
                           *(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
  uVar4 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                     (int)((ulonglong)uVar4 >> 0x20));
  uVar3 = *(undefined8 *)(param_2 + 0x10);
  param_1[1] = uVar4;
  uVar1 = *(undefined4 *)(unaff_r7 + 2);
  unaff_r7[2] = uVar3;
  unaff_r7[1] = *(undefined8 *)(param_2 + 0x18);
  uVar3 = _fusion_async_cb(uVar1,*(undefined4 *)((int)unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 2)
                           ,*(undefined4 *)((int)unaff_r7 + 0x14));
  uVar4 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c),
                           *(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc));
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                     (int)((ulonglong)uVar4 >> 0x20));
  uVar1 = *(undefined4 *)(unaff_r7 + 1);
  uVar2 = *(undefined4 *)((int)unaff_r7 + 0xc);
  param_1[2] = uVar3;
  uVar3 = _fusion_async_cb(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),uVar1,uVar2);
  uVar4 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c),
                           *(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14));
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                     (int)((ulonglong)uVar4 >> 0x20));
  uVar1 = *(undefined4 *)(param_3 + 0x20);
  uVar2 = *(undefined4 *)(param_3 + 0x24);
  param_1[3] = uVar3;
  uVar3 = _fusion_async_cb();
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(param_2 + 0x20),
                     *(undefined4 *)(param_2 + 0x24));
  uVar4 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)((int)unaff_r7 + 0x24),uVar1
                           ,uVar2);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                     (int)((ulonglong)uVar4 >> 0x20));
  param_1[4] = uVar3;
  uVar3 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14),uVar1
                           ,uVar2);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(param_2 + 0x28),
                     *(undefined4 *)(param_2 + 0x2c));
  uVar4 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc),
                           *(undefined4 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x2c));
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                     (int)((ulonglong)uVar4 >> 0x20));
  param_1[5] = uVar3;
  return param_1;
}


