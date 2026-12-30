// item_label_update @ 0xc3ebfd4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 item_label_update(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c0fff38(param_1,1,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c44eaac(param_1,1);
    if ((iVar1 != 0) && (iVar1 = FUN_0c0ffea4(param_1,0xffffffff), iVar1 == 4)) {
      return 1;
    }
    iVar1 = FUN_0c0ffea4(param_1,1);
    iVar1 = FUN_0c108702(param_1,0x2c64cf44,*(undefined4 *)((iVar1 + 1) * 4 + 0x2c64b968));
  }
  FUN_0c10514c(param_1,param_1,iVar1,1);
  uVar2 = FUN_0c0fff38(param_1,0xffffffff,0);
  FUN_0c0ffd16(param_1,0xfffffffe);
  piVar3 = (int *)FUN_0c3e93dc(param_1);
  if (*piVar3 == 0) {
    show_cur_battery();
  }
  uVar4 = FUN_0c1debbc();
  vibrate_custom_timer_cb(uVar4,uVar2);
  get_connect_state(uVar4,0);
  FUN_0c1c305a(uVar4,0x2c681730,0);
  FUN_0c1b913a(uVar4,0x2050);
  FUN_0c1efff6(uVar4);
  FUN_0c06b0e8(3,0x2c75a31b,0x2c75a462,_FUN_0c3ec09c,uVar2);
  return 0;
}


