// FUN_0c23710a @ 0xc23710a  (thumb)

void FUN_0c23710a(void)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c0645e0(0x2c6a4da4);
  miwear_dfx_file_manager_set_sync_buffer_to_file_space();
  iVar1 = FUN_0c1deba0();
  ingore_call_or_msg(iVar1,0x2c6a4e8a);
  FUN_0c1bba44(iVar1,2);
  close_sync_timer(iVar1,&UNK_0c2be441,1,0);
  close_sync_timer(iVar1,&UNK_0c2be441,8,0);
  FUN_0c1efff6(iVar1);
  uVar2 = FUN_0c1deba0();
  FUN_0c1bba44(uVar2,1);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  uVar2 = FUN_0c1bf09c(iVar1);
  FUN_0c1baf58(uVar2,0x76);
  FUN_0c1bafe2(uVar2,9,0,0);
  FUN_0c1c309a(uVar2,0x7fff,0);
  FUN_0c1f0074(uVar2,0,0);
  FUN_0c1bbaba(uVar2,0x10);
  FUN_0c1c2f4a(uVar2,0xff,0);
  FUN_0c1c2f3a(uVar2,0xffffffff,0);
  FUN_0c1c2faa(uVar2,0,0);
  close_sync_timer(uVar2,&UNK_0c2be279,1,0xff);
  close_sync_timer(uVar2,&UNK_0c2be279,8,0xff);
  uVar2 = FUN_0c1debbc(uVar2);
  get_connect_state(uVar2,0);
  vibrate_custom_timer_cb(uVar2,0x2c652c73);
  FUN_0c4336a0(uVar2);
  FUN_0c1bafe2(uVar2,9,0,0);
  FUN_0c1c308a(uVar2,2,0);
  FUN_0c1c303a(uVar2,0xff000000,0);
  return;
}


