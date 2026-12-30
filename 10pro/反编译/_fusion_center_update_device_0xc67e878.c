// _fusion_center_update_device @ 0xc67e878  (thumb)

undefined8
_fusion_center_update_device(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined8 uVar4;
  
  iVar1 = FUN_0c67e390(param_1,param_2,0,0,param_4);
  if (iVar1 == 0) {
    _fusion_async_cb(param_1,param_2,0,0x3df00000,unaff_r4);
    uVar2 = FUN_0c67e45c();
    uVar4 = FUN_0c67ddb8();
    uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x41f00000);
    FUN_0c67db3c(param_1,param_2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    uVar3 = FUN_0c67e45c();
    return CONCAT44(uVar2,uVar3);
  }
  uVar4 = _fusion_center_devices_cb(param_1,param_2 + -0x80000000);
  return CONCAT44(-(int)((ulonglong)uVar4 >> 0x20) - (uint)((int)uVar4 != 0),-(int)uVar4);
}


