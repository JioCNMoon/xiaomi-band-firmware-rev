// FUN_0c43e6a8 @ 0xc43e6a8  (thumb)

void FUN_0c43e6a8(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  func_0x0c4c8e30(param_1,param_2 & 0xff,0);
  func_0x0c4c7dc0(0);
  func_0x0c4c7e08(0);
  uVar2 = FUN_0c67ddd8(param_2);
  uVar2 = _fusion_center_update_image((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40398000);
  uVar2 = FUN_0c67db3c(0,0x40590000,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  uVar2 = _fusion_center_update_image((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40590000);
  _fusion_async_cb((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40700000);
  uVar1 = FUN_0c67e40c();
  func_0x0c4c7f58(param_1,uVar1,0);
  func_0x0c4c9380(param_1,uVar1,0);
  func_0x0c4c7e08(1);
  func_0x0c4c7dc0(0,1);
  func_0x0c4c84c0(param_1);
  func_0x0c4c93a8();
  func_0x0c4c8a08();
  func_0x0c4c7ab8();
  return;
}


