// _fusion_center_devices_cb @ 0xc67e8e8  (FUN_0c3a2658)

void _fusion_center_devices_cb(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  _fusion_async_cb(param_1,param_2,0,0x3df00000);
  func_0x0c67e45c();
  uVar1 = func_0x0c67ddb8();
  uVar1 = _fusion_async_cb((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,0x41f00000);
  func_0x0c67db3c(param_1,param_2,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  func_0x0c67e45c();
  return;
}


