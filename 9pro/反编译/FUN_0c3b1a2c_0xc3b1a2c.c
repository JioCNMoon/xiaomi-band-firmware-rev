// FUN_0c3b1a2c @ 0xc3b1a2c  (thumb)

undefined4 FUN_0c3b1a2c(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 0x280) = 0;
    *(undefined4 *)(param_1 + 0x284) = 0;
    *(undefined4 *)(param_1 + 0x288) = 0;
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar1 = update_temperature_unit();
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
    }
    uVar1 = FUN_0c1bf09c(uVar1);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    FUN_0c1bba44(uVar1,1);
    remove_app_from_list(*(undefined4 *)(param_1 + 0x14));
    render_categories_list_item(*(undefined4 *)(param_1 + 0x14),0);
    FUN_0c1c309a(*(undefined4 *)(param_1 + 0x14),0);
    uVar1 = FUN_0c37e78a();
    FUN_0c1c2f3a(*(undefined4 *)(param_1 + 0x14),uVar1,0);
    FUN_0c1c2f4a(*(undefined4 *)(param_1 + 0x14),0xff,0);
    FUN_0c1baf58(*(undefined4 *)(param_1 + 0x14),(int)*(short *)(param_1 + 600),
                 (int)*(short *)(param_1 + 0x25c));
    close_sync_timer(*(undefined4 *)(param_1 + 0x14),&UNK_0c431ce1,0,param_1);
    uVar1 = FUN_0c382d38(param_1);
    FUN_0c38eb6c(param_1 + 0x224);
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}


