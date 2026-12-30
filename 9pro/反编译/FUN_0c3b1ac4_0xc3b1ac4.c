// FUN_0c3b1ac4 @ 0xc3b1ac4  (thumb)

int FUN_0c3b1ac4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar1 = update_temperature_unit();
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
    }
    uVar1 = FUN_0c1bf09c(uVar1);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    FUN_0c37db40();
    FUN_0c1bba44(*(undefined4 *)(param_1 + 0x14),0x4000);
    FUN_0c1bba44(*(undefined4 *)(param_1 + 0x14),0x80000);
    close_sync_timer(*(undefined4 *)(param_1 + 0x14),&UNK_0c429371,0x2b,param_1);
    uVar1 = FUN_0c1bef90(0x2c683710,*(undefined4 *)(param_1 + 0x14));
    pag_main_anim_state_changed_cb();
    *(undefined4 *)(param_1 + 0x254) = uVar1;
    FUN_0c37db40(uVar1);
    remove_app_from_list(*(undefined4 *)(param_1 + 0x254));
    FUN_0c1bba44(*(undefined4 *)(param_1 + 0x254),0x4000);
    FUN_0c3ab2b2(param_1,0x2c6797c4);
    lvx_indicator_set_options(param_1,0x2c6547ab);
    FUN_0c3ab2c4(param_1,0x2c74e79d);
    FUN_0c3ab2f0(param_1,0x2c6797c4);
    FUN_0c1c2f4a(*(undefined4 *)(param_1 + 0x254),0xff,0);
    FUN_0c1c2f3a(*(undefined4 *)(param_1 + 0x254),0xff333333,0);
    FUN_0c1c309a(*(undefined4 *)(param_1 + 0x254),0x7fff,0);
    FUN_0c1c2f4a(*(undefined4 *)(param_1 + 0x254),0xff,0x30000);
    FUN_0c1c2f3a(*(undefined4 *)(param_1 + 0x254),0xff0d84ff,0x30000);
    FUN_0c1c309a(*(undefined4 *)(param_1 + 0x254),0x7fff,0x30000);
    FUN_0c1c2f4a(*(undefined4 *)(param_1 + 0x254),0xff,0x20000);
    FUN_0c1c2f3a(*(undefined4 *)(param_1 + 0x254),0xff0d84ff,0x20000);
    FUN_0c1c309a(*(undefined4 *)(param_1 + 0x254),0x7fff,0x20000);
    iVar2 = FUN_0c382d38(param_1);
    if (iVar2 == 0) {
      FUN_0c386944(param_1,0x2c74949e);
      FUN_0c3869c6(param_1,0x2c7494a4);
      FUN_0c3ab298(param_1,0x2c7494a4);
      FUN_0c3843e8(param_1,0x2c744a44);
      FUN_0c384424(param_1,0x2c744a44);
    }
  }
  else {
    iVar2 = 3;
  }
  return iVar2;
}


