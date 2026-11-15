//  @ 0xc1d032c  (thumb)

void FUN_0c1d032c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  func_0x0c44f18c(param_2,uRam200bf288,param_3,0x200bf288,param_4);
  FUN_0c1baf98(param_2);
  compass_test(param_2,0);
  *(undefined4 *)(param_2 + 0x54) = 4;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(byte *)(param_2 + 0x62) = *(byte *)(param_2 + 0x62) & 0xf0;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  *(undefined2 *)(param_2 + 0x60) = 0;
  uVar1 = creat_row_to_list(param_2);
  *(undefined4 *)(param_2 + 0x24) = uVar1;
  FUN_0c1bba44(uVar1,1);
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  uVar1 = FUN_0c1bef90(0x2c6835b0,param_2);
  pag_main_anim_state_changed_cb();
  nfc_nfcid_command_batch(uVar1,0x2064);
  FUN_0c1c971c(uVar1,1);
  compass_test(uVar1,1);
  FUN_0c1bba44(uVar1,0x4000);
  FUN_0c1bbaba(uVar1,2);
  *(undefined4 *)(param_2 + 0x28) = uVar1;
  uVar1 = FUN_0c1bef90(0x2c6835d0,uVar1);
  pag_main_anim_state_changed_cb();
  FUN_0c1baf58(uVar1,0x2064,0x27d1);
  compass_test(uVar1,0);
  FUN_0c1c96dc(uVar1,0,2);
  FUN_0c1bbaba(uVar1,2);
  FUN_0c1bba44(uVar1,0x4000);
  *(undefined4 *)(param_2 + 0x30) = uVar1;
  uVar1 = func_0x0c1d8e0c(uVar1);
  close_sync_timer(uVar1,&UNK_0c25049f,7,param_2);
  FUN_0c1bba44(uVar1,0x4000);
  compass_test(uVar1,0);
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  uVar1 = func_0x0c1deba0(uVar1);
  func_0x0c1e17d8(uVar1,0x2c6826a9);
  uVar1 = func_0x0c1debbc(*(undefined4 *)(param_2 + 0x30));
  FUN_0c1bba44(uVar1,1);
  *(undefined4 *)(param_2 + 0x38) = uVar1;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  close_sync_timer(param_2,&UNK_0c2502e5,0x1d,param_2);
  return;
}


