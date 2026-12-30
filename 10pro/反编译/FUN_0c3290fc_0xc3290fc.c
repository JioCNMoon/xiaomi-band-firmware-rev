// FUN_0c3290fc @ 0xc3290fc  (thumb)

void FUN_0c3290fc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  unaff_r7[0x16] = param_1;
  unaff_r7[0x17] = param_2;
  uVar3 = fusion_center_subscribe_all(unaff_r7[0x1c],unaff_r7[0x1d]);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),unaff_r7[0x16],unaff_r7[0x17]);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),unaff_r7[0x18],unaff_r7[0x19]);
  *(undefined8 *)(unaff_r7 + 0xc) = uVar3;
  uVar3 = _fusion_async_cb(unaff_r7[0x1c],unaff_r7[0x1d]);
  *(undefined8 *)(unaff_r7 + 0x10) = uVar3;
  uVar3 = fusion_center_subscribe_all();
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),unaff_r7[0x10],unaff_r7[0x11]);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),unaff_r7[0x18],unaff_r7[0x19]);
  *(undefined8 *)(unaff_r7 + 6) = uVar3;
  *(undefined8 *)(unaff_r7 + 0x24) = uVar3;
  uVar3 = fusion_center_subscribe_all(unaff_r7[0x18],unaff_r7[0x19]);
  uVar1 = unaff_r7[0x10];
  *(undefined8 *)(unaff_r7 + 0x10) = uVar3;
  *(undefined8 *)(unaff_r7 + 0x26) = uVar3;
  fusion_center_subscribe_all(uVar1,unaff_r7[0x11]);
  uVar3 = FUN_0c67db3c();
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),unaff_r7[0x14],unaff_r7[0x15]);
  *(undefined8 *)(unaff_r7 + 0x16) = uVar3;
  *(undefined8 *)(unaff_r7 + 0x28) = uVar3;
  uVar3 = FUN_0c67db3c();
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),unaff_r7[0x1c],unaff_r7[0x1d]);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),unaff_r7[0x14],unaff_r7[0x15]);
  *(undefined8 *)(unaff_r7 + 0x18) = uVar3;
  uVar3 = fusion_center_subscribe_all(unaff_r7[0x14],unaff_r7[0x15]);
  *(undefined8 *)(unaff_r7 + 0x14) = uVar3;
  *(undefined8 *)(unaff_r7 + 0x2c) = uVar3;
  _fusion_async_cb(unaff_r7[0x1c],unaff_r7[0x1d],unaff_r7[0x1e],unaff_r7[0x1f]);
  uVar3 = fusion_center_subscribe_all();
  uVar1 = unaff_r7[0x1a];
  *(undefined8 *)(unaff_r7 + 0x1a) = uVar3;
  uVar3 = _fusion_async_cb(unaff_r7[0x20],unaff_r7[0x21],uVar1,unaff_r7[0x1b]);
  fusion_center_subscribe_all
            (unaff_r7[0x1a],unaff_r7[0x1b],(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  uVar3 = fusion_center_subscribe_all();
  *(undefined8 *)(unaff_r7 + 0x1e) = uVar3;
  *(undefined8 *)(unaff_r7 + 0x2e) = *(undefined8 *)(unaff_r7 + 0x1e);
  _fusion_async_cb();
  uVar3 = fusion_center_subscribe_all();
  uVar4 = _fusion_async_cb(unaff_r7[0x1c],unaff_r7[0x1d],unaff_r7[0x20],unaff_r7[0x21]);
  fusion_center_subscribe_all
            ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  uVar3 = fusion_center_subscribe_all();
  *(undefined8 *)(unaff_r7 + 0x30) = uVar3;
  uVar4 = fusion_center_subscribe_all(*unaff_r7,unaff_r7[1]);
  if (1 < (uint)unaff_r7[0x13]) {
    *(undefined8 *)(unaff_r7 + 0x28) = *(undefined8 *)(unaff_r7 + 6);
    *(undefined8 *)(unaff_r7 + 0x2e) = *(undefined8 *)(unaff_r7 + 0x10);
    *(undefined8 *)(unaff_r7 + 0x24) = *(undefined8 *)(unaff_r7 + 0x16);
    *(undefined8 *)(unaff_r7 + 0x30) = *(undefined8 *)(unaff_r7 + 0x14);
    *(undefined8 *)(unaff_r7 + 0x26) = *(undefined8 *)(unaff_r7 + 0x1e);
    *(undefined8 *)(unaff_r7 + 0x2c) = uVar3;
  }
  uVar3 = _fusion_async_cb(unaff_r7[0xc],unaff_r7[0xd],*unaff_r5,unaff_r5[1]);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),unaff_r7[10],unaff_r7[0xb]);
  uVar1 = unaff_r7[0x24];
  uVar2 = unaff_r7[0x25];
  *(undefined8 *)(unaff_r4 + 0x18) = uVar3;
  uVar5 = _fusion_async_cb(unaff_r5[2],unaff_r5[3],uVar1,uVar2);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar3,
                     (int)((ulonglong)uVar3 >> 0x20));
  uVar1 = unaff_r7[0x26];
  uVar2 = unaff_r7[0x27];
  *(undefined8 *)(unaff_r4 + 0x18) = uVar3;
  uVar5 = _fusion_async_cb(unaff_r5[4],unaff_r5[5],uVar1,uVar2);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar3,
                     (int)((ulonglong)uVar3 >> 0x20));
  uVar1 = unaff_r7[0x28];
  uVar2 = unaff_r7[0x29];
  *(undefined8 *)(unaff_r4 + 0x18) = uVar3;
  uVar3 = _fusion_async_cb(*unaff_r5,unaff_r5[1],uVar1,uVar2);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),unaff_r7[0xe],unaff_r7[0xf]);
  uVar1 = unaff_r7[0x18];
  uVar2 = unaff_r7[0x19];
  *(undefined8 *)(unaff_r4 + 0x20) = uVar3;
  uVar5 = _fusion_async_cb(uVar1,uVar2,unaff_r5[2],unaff_r5[3]);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar3,
                     (int)((ulonglong)uVar3 >> 0x20));
  uVar1 = unaff_r7[0x2c];
  uVar2 = unaff_r7[0x2d];
  *(undefined8 *)(unaff_r4 + 0x20) = uVar3;
  uVar5 = _fusion_async_cb(unaff_r5[4],unaff_r5[5],uVar1,uVar2);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar3,
                     (int)((ulonglong)uVar3 >> 0x20));
  *(undefined8 *)(unaff_r4 + 0x20) = uVar3;
  uVar3 = _fusion_async_cb(unaff_r7[0x2e],unaff_r7[0x2f],*unaff_r5,unaff_r5[1]);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),unaff_r7[8],unaff_r7[9]);
  *(undefined8 *)(unaff_r4 + 0x28) = uVar3;
  uVar5 = _fusion_async_cb(unaff_r7[0x30],unaff_r7[0x31],unaff_r5[2],unaff_r5[3]);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar3,
                     (int)((ulonglong)uVar3 >> 0x20));
  *(undefined8 *)(unaff_r4 + 0x28) = uVar3;
  uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),unaff_r5[4],unaff_r5[5]);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,
                     (int)((ulonglong)uVar3 >> 0x20));
  *(undefined8 *)(unaff_r4 + 0x28) = uVar3;
  return;
}


