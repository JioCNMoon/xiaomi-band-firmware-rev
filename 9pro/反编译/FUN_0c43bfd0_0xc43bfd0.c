// FUN_0c43bfd0 @ 0xc43bfd0  (thumb)

void FUN_0c43bfd0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 in_d2;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  
  VectorMax(in_d2,in_d2,4,1);
  FUN_0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c76fbe0);
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c68e00b,0x2c68a8b2,0x2c76fbe0);
  }
  else {
    FUN_0c1c2cf2(param_1);
    uVar1 = FUN_0c0645e0(0x2c69051a);
    uVar1 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_1,uVar1,0,0,0);
    FUN_0c1bafe2(uVar1,2,0,0);
    uStack_118 = 0;
    func_0x0c4349c0(auStack_114,0,0xfc);
    uStack_11c = 0x100;
    iVar2 = miwear_sar_fsm_recv_start_cb(&uStack_118,&uStack_11c,0);
    if (iVar2 == 0) {
      uVar1 = FUN_0c1debbc(param_1);
      FUN_0c2eee14(uVar1,0x200c9c9c,0xff,0);
      FUN_0c1b913a(uVar1,0x144);
      uVar3 = FUN_0c0645e0(0x2c76f687);
      check_support_language(uVar1,0x2c64bb12,uVar3);
      FUN_0c1c308a(uVar1,2,0);
      FUN_0c1bafe2(uVar1,2,0,0x192);
      get_connect_state(uVar1,3);
      uVar1 = FUN_0c1bf09c(param_1);
      FUN_0c1bbaba(uVar1,0x10);
      uVar3 = async_cb();
      FUN_0c1c2f3a(uVar1,uVar3,0);
      FUN_0c1c2f4a(uVar1,0xff,0);
      FUN_0c1c2faa(uVar1,0,0);
      FUN_0c1c309a(uVar1,0x10,0);
      FUN_0c1baf58(uVar1,0x10e);
      FUN_0c1bafe2(uVar1,2,0,0x68);
      uVar3 = async_cb();
      uVar4 = FUN_0c1c13a8();
      uVar1 = FUN_0c1c9738(uVar1,0xf0,uVar4,uVar3);
      FUN_0c435086(uVar1,0xff);
      FUN_0c1bafe2(uVar1,9,0,0);
      FUN_0c1ca570(uVar1,&uStack_118,uStack_11c);
      FUN_0c1c2f9a(uVar1,uVar3,0);
      FUN_0c1c2faa(uVar1,0,0);
    }
    else {
      FUN_0c06b0e8(3,0x2c76f653,0x2c68a8b2,0x2c76fbe0,iVar2);
    }
  }
  return;
}


