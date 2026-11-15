// zh_hant @ 0xc1cff44  (thumb)

void zh_hant(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  *(undefined1 *)(param_2 + 0x2c) = 0;
  FUN_0c1baf58(param_2,0x2064);
  iVar1 = FUN_0c1bef90(0x2c683350,param_2);
  pag_main_anim_state_changed_cb();
  uVar2 = creat_row_to_list(param_2);
  *(byte *)(iVar1 + 0x36) = *(byte *)(iVar1 + 0x36) | 1;
  func_0x0c1ddd1c(iVar1,0);
  puVar3 = (undefined4 *)func_0x0c071170(4);
  *(undefined4 **)(param_2 + 0x24) = puVar3;
  *puVar3 = 0x2c62996e;
  func_0x0c1d94bc(iVar1,*(undefined4 *)(param_2 + 0x24));
  close_sync_timer(iVar1,&UNK_0c251f63,0x1d,0);
  FUN_0c1bba44(iVar1,0x4000);
  close_sync_timer(uVar2,&UNK_0c251f7d,0,0);
  render_categories_list_item(uVar2,0);
  uVar4 = (uint)*(byte *)(param_2 + 0x2c);
  if (uVar4 == 4) {
LAB_0c1d0018:
    FUN_0c1baf58(iVar1,0x2064,0);
    nfc_cjson_data_dump(uVar2,0x2064);
  }
  else {
    if (4 < uVar4) {
      if (uVar4 != 8) goto LAB_0c1cffd8;
      goto LAB_0c1d0018;
    }
    if (1 < uVar4 - 1) goto LAB_0c1cffd8;
    FUN_0c1baf58(iVar1,0,0x2064);
    nfc_nfcid_command_batch(uVar2,0x2064);
  }
  FUN_0c1c971c(uVar2,1);
LAB_0c1cffd8:
  if (iRam200bf32c != 0) {
    FUN_0c1be8ac(iRam200bf32c,iVar1);
  }
  if ((*(byte *)(param_2 + 0x2c) & 0xc) == 0) {
    compass_test(uVar2,1);
    FUN_0c1bea4c(uVar2,3);
  }
  else {
    compass_test(uVar2,0);
    on_create(uVar2,3);
  }
  FUN_0c1bba44(uVar2,0x80);
  FUN_0c1bbaba(uVar2,0x400);
  return;
}


