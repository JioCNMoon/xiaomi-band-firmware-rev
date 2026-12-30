// FUN_0c2bec88 @ 0xc2bec88  (thumb)

void FUN_0c2bec88(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_0c0645e0(0x2c6d7ac9);
  uVar1 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_2,uVar1,1,0,0);
  uVar2 = async_cb();
  FUN_0c1f01a2(uVar1,uVar2);
  FUN_0c1bbaba(param_2,0x10);
  iVar3 = FUN_0c3be6a0(param_2);
  FUN_0c3be6bc(iVar3,1);
  if (iVar3 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6923b3,0x2c6d96f2,0x2c6d7b77);
  }
  else {
    FUN_0c1baf58(iVar3,0x148,0x1a8);
    FUN_0c1c2f3a(iVar3,0xff000000,0);
    FUN_0c1c2faa(iVar3,0,0);
    FUN_0c1c309a(iVar3,0,0);
    FUN_0c1f0074(iVar3,0,0);
    FUN_0c1bafe2(iVar3,2,0,0x38);
    uVar1 = FUN_0c1debbc(iVar3);
    FUN_0c1b913a(uVar1,0x130);
    FUN_0c1bafe2(uVar1,2,0,0xc);
    uVar2 = FUN_0c0645e0(0x2c6d7e1f);
    vibrate_custom_timer_cb(uVar1,uVar2);
    uVar2 = FUN_0c2f3b20(0x200c90b8);
    FUN_0c1c305a(uVar1,uVar2,0);
    uVar2 = async_cb();
    FUN_0c1c303a(uVar1,uVar2,0);
    uVar2 = FUN_0c1debbc(iVar3);
    FUN_0c1b913a(uVar2,0x130);
    watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0x14);
    uVar1 = FUN_0c0645e0(0x2c6d7e35);
    vibrate_custom_timer_cb(uVar2,uVar1);
    uVar1 = FUN_0c2f3b20(0x200c90b8);
    FUN_0c1c305a(uVar2,uVar1,0);
    uVar1 = async_cb();
    FUN_0c1c303a(uVar2,uVar1,0);
    FUN_0c1c2efa(iVar3,0x20,0);
  }
  return;
}


