// FUN_0c683400 @ 0xc683400  (thumb)

undefined8 FUN_0c683400(void)

{
  undefined4 unaff_r4;
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar2 = _fusion_async_cb();
  FUN_0c67db3c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0xb5688f3b,0x3fa48228);
  uVar2 = _fusion_async_cb();
  fusion_center_subscribe_all((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0xe884455,0x3fc9c155);
  uVar2 = _fusion_async_cb();
  FUN_0c67db3c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x3eb6f7d,0x3fd4d612);
  uVar2 = _fusion_async_cb();
  fusion_center_subscribe_all((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x55555555,0x3fc55555);
  uVar3 = _fusion_async_cb();
  uVar2 = _fusion_async_cb();
  FUN_0c67db3c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x1b8d0159,0x3fe6066c);
  uVar2 = _fusion_async_cb();
  fusion_center_subscribe_all((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x9c598ac8,0x40002ae5);
  uVar2 = _fusion_async_cb();
  FUN_0c67db3c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x1c8a2d4b,0x40033a27);
  uVar2 = _fusion_async_cb();
  uVar4 = fusion_center_subscribe_all((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x3ff00000);
  uVar2 = FUN_0c684f88(unaff_r4);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uVar3 = _fusion_center_update_image
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                     (int)((ulonglong)uVar4 >> 0x20));
  uVar3 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar2,uVar1);
  uVar3 = FUN_0c67db3c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x33145c07,0x3c91a626);
  uVar2 = fusion_center_subscribe_all((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar2,uVar1);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uVar2 = fusion_center_subscribe_all((int)uVar2,uVar1,(int)uVar2,uVar1);
  uVar2 = FUN_0c67db3c(0x54442d18,0x400921fb,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  return uVar2;
}


