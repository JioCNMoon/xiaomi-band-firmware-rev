// FUN_0c67e850 @ 0xc67e850  (thumb)

undefined8 FUN_0c67e850(float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (-1 < (int)((uint)(param_1 < 0.0) << 0x1f)) {
    uVar3 = FUN_0c67ddfc();
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    _fusion_async_cb((int)uVar3,uVar2,0,0x3df00000);
    uVar1 = FUN_0c67e45c();
    uVar4 = FUN_0c67ddb8();
    uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x41f00000);
    FUN_0c67db3c((int)uVar3,uVar2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    uVar2 = FUN_0c67e45c();
    return CONCAT44(uVar1,uVar2);
  }
  uVar3 = _fusion_center_sync_device_list(-param_1);
  return CONCAT44(-(int)((ulonglong)uVar3 >> 0x20) - (uint)((int)uVar3 != 0),-(int)uVar3);
}


