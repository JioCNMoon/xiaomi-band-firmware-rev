// FUN_0c1fc848 @ 0xc1fc848  (thumb)

undefined4 FUN_0c1fc848(int param_1)

{
  undefined4 uVar1;
  
  FUN_0c06b0e8(4,0x2c64244f,0x2c68a8b2,0x2c690ba1);
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c68faed,0x2c68a8b2,0x2c690ba1);
    uVar1 = 0;
  }
  else {
    FUN_0c06b0e8(4,0x2c68fb05,0x2c68a8b2,0x2c690ba1);
    uVar1 = FUN_0c0645e0(0x2c68edd4);
    uVar1 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_1,uVar1,0,0,0);
    FUN_0c1bafe2(uVar1,2,0,0);
    FUN_0c3be6bc(param_1,1);
    uVar1 = FUN_0c3bdbdc(param_1);
    FUN_0c3bdbf8(uVar1,0x200a2a34);
    FUN_0c1baf58(uVar1,0x150,0x19c);
    FUN_0c1baf42(uVar1,0,0x44);
    FUN_0c1f0074(uVar1,0,0);
    FUN_0c1c2f2a(uVar1,8,0);
    FUN_0c1c2efa(uVar1,0x14,0);
    is_group_def(uVar1);
    close_sync_timer(uVar1,&UNK_0c2778a1,10,uVar1);
  }
  return uVar1;
}


