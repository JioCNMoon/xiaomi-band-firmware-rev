// _fusion_center_sync_device_list @ 0xc67e8a8  (FUN_0c3a2658)

void _fusion_center_sync_device_list(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = func_0x0c67ddfc();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  _fusion_async_cb((int)uVar2,uVar1,0,0x3df00000);
  func_0x0c67e45c();
  uVar3 = func_0x0c67ddb8();
  uVar3 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x41f00000);
  func_0x0c67db3c((int)uVar2,uVar1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  func_0x0c67e45c();
  return;
}


