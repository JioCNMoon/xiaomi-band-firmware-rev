// FUN_0c2acc8c @ 0xc2acc8c  (thumb)

void FUN_0c2acc8c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    FUN_0c06b0e8(6,0x2c6d2deb,0x2c6d2b51,0x2c6d4e44);
    uRam200cf2d1 = 0;
    uRam200cf18c = param_1;
    uVar1 = FUN_0c3be6a0(param_2);
    uVar2 = FUN_0c0645e0(0x2c6d0d7c);
    miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_2,uVar2,0,0,0);
    FUN_0c1c2efa(uVar1,0x20,0);
    FUN_0c3be6bc(uVar1,1);
    FUN_0c2aa9a4(uVar1);
    uRam200cf430 = bg_grad_stop(0x30001,&UNK_0c3303d9,0,uVar1);
    uRam200cf5d0 = FUN_0c3dbca6(0x2c67301c,&UNK_0c32cc31,0);
  }
  return;
}


