// FUN_0c6aef60 @ 0xc6aef60  (thumb)

undefined8
FUN_0c6aef60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar4 = FUN_0c67db3c(param_7,param_8,param_3,param_4,in_r3);
  uVar5 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xa0000000,0x3f91df46);
  uVar4 = FUN_0c67db3c(param_5,param_6);
  uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xa0000000,0x3f91df46);
  uVar1 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
  uVar4 = bchlib_read(uVar1);
  uVar6 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  uVar1 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
  uVar4 = bchlib_read(uVar1);
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar1 = _fusion_async_cb(param_5,param_6,0xa0000000,0x3f91df46);
  uVar5 = bchlib_write(uVar1);
  uVar1 = _fusion_async_cb();
  uVar3 = bchlib_write(uVar1);
  uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar3,
                           (int)((ulonglong)uVar3 >> 0x20));
  uVar4 = _fusion_async_cb((int)uVar4,uVar2,(int)uVar4,uVar2);
  uVar4 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,
                           (int)((ulonglong)uVar4 >> 0x20));
  uVar1 = fusion_center_subscribe_all
                    ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar6,
                     (int)((ulonglong)uVar6 >> 0x20));
  Started(uVar1);
  uVar4 = bchlib_flushsector();
  uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x40000000,0x416854a6);
  return uVar4;
}


