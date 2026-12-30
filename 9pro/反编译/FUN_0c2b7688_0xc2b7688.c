// FUN_0c2b7688 @ 0xc2b7688  (thumb)

void FUN_0c2b7688(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_0c06b0e8(6,0x2c6d5df0,0x2c6d9425,0x2c6d74f0);
  uRam200cf6a2 = 0;
  uRam200cf6a1 = 0;
  uRam200cf66c = param_1;
  uRam200cf6d8 = param_2;
  uVar1 = FUN_0c0645e0(0x2c6d64dd);
  miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_2,uVar1,0,0,0);
  FUN_0c2b7630(param_2);
  check_is_low_version();
  uRam200cf6a4 = bg_grad_stop(0xe0001,&UNK_0c333c29,0,param_2);
  uRam200cf6ac = bg_grad_stop(0xe0002,&UNK_0c333c29,0,param_2);
  return;
}


