// FUN_0c445294 @ 0xc445294  (thumb)

void FUN_0c445294(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = _fusion_center_update_image();
  FUN_0c67db3c(0,0x40600000,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  FUN_0c67e40c();
  func_0x0c4c80e8();
  _fusion_center_update_image(param_1,param_2,0,0x40440000);
  FUN_0c67e40c();
  func_0x0c4c9188();
  return;
}


