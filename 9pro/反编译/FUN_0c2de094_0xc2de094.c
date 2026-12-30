// FUN_0c2de094 @ 0xc2de094  (thumb)

void FUN_0c2de094(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c0645e0(0x2c6a4da4);
  miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_1,uVar1,1,0,0);
  iVar2 = FUN_0c1deba0(param_1);
  ingore_call_or_msg(iVar2,0x2c6a4e8a);
  FUN_0c1bba44(iVar2,2);
  close_sync_timer(iVar2,&UNK_0c3658f1,1,0);
  close_sync_timer(iVar2,&UNK_0c3658f1,8,0);
  FUN_0c1efff6(iVar2);
  uVar1 = FUN_0c1deba0(param_1);
  FUN_0c1bba44(uVar1,1);
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  uVar1 = FUN_0c1bf09c(iVar2);
  FUN_0c1baf58(uVar1,0x76);
  FUN_0c1bafe2(uVar1,9,0,0);
  FUN_0c1c309a(uVar1,0x7fff,0);
  FUN_0c1f0074(uVar1,0,0);
  FUN_0c1bbaba(uVar1,0x10);
  FUN_0c1c2f4a(uVar1,0xff,0);
  FUN_0c1c2f3a(uVar1,0xffffffff,0);
  FUN_0c1c2faa(uVar1,0,0);
  close_sync_timer(uVar1,&UNK_0c35fc05,1,0xff);
  close_sync_timer(uVar1,&UNK_0c35fc05,8,0xff);
  uVar1 = FUN_0c1debbc(uVar1);
  get_connect_state(uVar1,0);
  vibrate_custom_timer_cb(uVar1,0x2c652c73);
  FUN_0c4336a0(uVar1);
  FUN_0c1bafe2(uVar1,9,0,0);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c1c303a(uVar1,0xff000000,0);
  return;
}


