// AbortController @ 0xc2a3bf8  (thumb)

void AbortController(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 auStack_28 [2];
  
  uVar1 = FUN_0c0645e0(0x2c6cff47);
  miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_1,uVar1,1,0,0);
  FUN_0c2a30ec(auStack_28,uRam200cf140);
  iVar2 = FUN_0c1f02b4(param_1);
  uVar1 = FUN_0c0645e0(0x2c6cff5d);
  system_network_init(iVar2,0,uVar1,0x2c6ba5dc,0,0,0);
  uVar3 = *(undefined4 *)(iVar2 + 0x54);
  uVar1 = FUN_0c0645fa(0x2c6cff81,0x2c6cff70,auStack_28[0]);
  check_support_language(uVar3,uVar1,auStack_28[0]);
  FUN_0c1f67f8(iVar2,2);
  close_sync_timer(iVar2,&UNK_0c32951d,7,2);
  FUN_0c1bafe2(iVar2,2,0,0x38);
  uVar1 = FUN_0c1f02b4(param_1);
  uVar3 = FUN_0c0645e0(0x2c6cff91);
  system_network_init(uVar1,0,uVar3,0,0,0,0);
  close_sync_timer(uVar1,&UNK_0c328521,7,uRam200cf140);
  watch_sport_swim_outdoor(uVar1,iVar2,0xe,0,8);
  return;
}


