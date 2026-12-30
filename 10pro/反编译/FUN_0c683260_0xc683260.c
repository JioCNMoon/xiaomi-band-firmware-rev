// FUN_0c683260 @ 0xc683260  (thumb)

undefined8 FUN_0c683260(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  fusion_center_subscribe_all();
  uVar1 = _fusion_async_cb();
  FUN_0c67db3c((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0xb5688f3b,0x3fa48228);
  uVar1 = _fusion_async_cb();
  fusion_center_subscribe_all((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0xe884455,0x3fc9c155);
  uVar1 = _fusion_async_cb();
  FUN_0c67db3c((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0x3eb6f7d,0x3fd4d612);
  uVar1 = _fusion_async_cb();
  fusion_center_subscribe_all((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0x55555555,0x3fc55555);
  uVar1 = _fusion_async_cb();
  uVar2 = _fusion_async_cb();
  FUN_0c67db3c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x1b8d0159,0x3fe6066c);
  uVar2 = _fusion_async_cb();
  fusion_center_subscribe_all((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x9c598ac8,0x40002ae5);
  uVar2 = _fusion_async_cb();
  FUN_0c67db3c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x1c8a2d4b,0x40033a27);
  uVar2 = _fusion_async_cb();
  uVar2 = fusion_center_subscribe_all((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x3ff00000);
  _fusion_center_update_image
            ((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  uVar1 = _fusion_async_cb();
  FUN_0c67db3c(0x33145c07,0x3c91a626,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  uVar1 = FUN_0c67db3c();
  uVar1 = FUN_0c67db3c(0x54442d18,0x3ff921fb,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  return uVar1;
}


