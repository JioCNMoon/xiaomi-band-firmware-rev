// FUN_0c123fe4 @ 0xc123fe4  (FUN_0c3a2658)

undefined4 FUN_0c123fe4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xe4) == 0) {
      param_1 = 0;
    }
    else {
      param_1 = *(int *)(param_1 + 0xda4);
    }
  }
  decode_start_networking_frame();
  uVar1 = func_0x0c1224fc(param_1,param_2);
  decode_remove_device_info_frame();
  return uVar1;
}


