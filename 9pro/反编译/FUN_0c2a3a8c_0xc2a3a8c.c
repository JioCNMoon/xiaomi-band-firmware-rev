// FUN_0c2a3a8c @ 0xc2a3a8c  (thumb)

void FUN_0c2a3a8c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puRam200cf19c[0x15] = 1;
  close_sync_timer(param_1,&UNK_0c32951d,7,0);
  FUN_0c1bbaba(param_1,0x10);
  render_categories_list_item(param_1,0);
  puVar1 = puRam200cf19c;
  uVar3 = FUN_0c1deba0(param_1);
  *puVar1 = uVar3;
  if (iRam200cf140 == 0) {
    uVar4 = 0x2c6cfea4;
    uVar3 = *puRam200cf19c;
  }
  else {
    uVar3 = *puRam200cf19c;
    if (iRam200cf140 == 1) {
      uVar4 = 0x2c6cfec6;
    }
    else if (iRam200cf140 == 2) {
      uVar4 = 0x2c6cfee9;
    }
    else {
      uVar4 = 0x2c6cff0c;
    }
  }
  ingore_call_or_msg(uVar3,uVar4);
  FUN_0c1bafe2(*puRam200cf19c,2,0,0x84);
  puVar1 = puRam200cf19c;
  uVar3 = miwear_dfx_file_manager_set_sync_buffer_to_file_space
                    (param_1,*(undefined4 *)(iRam200cf140 * 4 + 0x200cf0f8),1,0,0);
  puVar1[2] = uVar3;
  puVar1 = puRam200cf19c;
  uVar3 = FUN_0c1debbc(param_1);
  puVar2 = puRam200cf19c;
  puVar1[4] = uVar3;
  FUN_0c1b913a(puVar2[4],0x130);
  get_connect_state(puRam200cf19c[4],3);
  uVar4 = puRam200cf19c[4];
  uVar3 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar4,uVar3,0);
  FUN_0c1c308a(puRam200cf19c[4],2,0);
  uVar4 = puRam200cf19c[4];
  uVar3 = FUN_0c0645e0(0x2c6cff34);
  vibrate_custom_timer_cb(uVar4,uVar3);
  FUN_0c1bafe2(puRam200cf19c[4],2,0,0x164);
  return;
}


