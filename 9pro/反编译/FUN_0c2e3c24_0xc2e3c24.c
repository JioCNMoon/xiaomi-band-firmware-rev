// FUN_0c2e3c24 @ 0xc2e3c24  (thumb)

void FUN_0c2e3c24(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c06b0e8(6,0x2c6e6e1b,0x2c6e6c59,0x2c6e88ec);
  if (param_1 == 0) {
    uVar2 = 0x2c77eb99;
  }
  else if (param_2 == (int *)0x0) {
    uVar2 = 0x2c67de8d;
  }
  else {
    uVar2 = FUN_0c0645e0(0x2c6e6e36);
    iVar1 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_1,uVar2,0,0,0);
    if (iVar1 == 0) {
      uVar2 = 0x2c692e44;
    }
    else {
      FUN_0c1bafe2(iVar1,1,0,0);
      *param_2 = iVar1;
      FUN_0c2e3aac(param_1,param_2);
      iVar1 = lv_led(param_1);
      if (iVar1 != 0) {
        FUN_0c3bda96(iVar1,0x2c6e6e51);
        uVar2 = FUN_0c1c13a8();
        FUN_0c3bdaba(iVar1,uVar2);
        FUN_0c1bafe2(iVar1,5,0,0xffffffec);
        close_sync_timer(iVar1,&UNK_0c35f563,7,0);
        return;
      }
      uVar2 = 0x2c6e6e48;
    }
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e88ec,uVar2);
  return;
}


