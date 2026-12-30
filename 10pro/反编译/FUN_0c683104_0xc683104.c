// FUN_0c683104 @ 0xc683104  (thumb)

undefined8
FUN_0c683104(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  fusion_center_subscribe_all(param_1,param_2,*param_4,param_4[1]);
  uVar2 = _fusion_async_cb();
  FUN_0c67db3c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0xb5688f3b,0x3fa48228);
  uVar2 = _fusion_async_cb();
  fusion_center_subscribe_all((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0xe884455,0x3fc9c155);
  uVar2 = _fusion_async_cb();
  FUN_0c67db3c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x3eb6f7d,0x3fd4d612);
  uVar2 = _fusion_async_cb();
  fusion_center_subscribe_all((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x55555555,0x3fc55555);
  uVar2 = _fusion_async_cb();
  uVar3 = _fusion_async_cb();
  FUN_0c67db3c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x1b8d0159,0x3fe6066c);
  uVar3 = _fusion_async_cb();
  fusion_center_subscribe_all((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x9c598ac8,0x40002ae5);
  uVar3 = _fusion_async_cb();
  FUN_0c67db3c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x1c8a2d4b,0x40033a27);
  uVar3 = _fusion_async_cb();
  uVar3 = fusion_center_subscribe_all((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3ff00000);
  _fusion_center_update_image
            ((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  uVar2 = _fusion_async_cb();
  _fusion_async_cb();
  uVar3 = FUN_0c67db3c();
  uVar4 = fusion_center_subscribe_all();
  uVar3 = _fusion_center_update_image
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                     (int)((ulonglong)uVar4 >> 0x20));
  fusion_center_subscribe_all
            ((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  uVar2 = fusion_center_subscribe_all();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uVar2 = fusion_center_subscribe_all((int)uVar2,uVar1,(int)uVar2,uVar1);
  return uVar2;
}


