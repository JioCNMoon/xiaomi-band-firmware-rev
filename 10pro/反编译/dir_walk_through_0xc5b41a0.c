// dir_walk_through @ 0xc5b41a0  (thumb)

void dir_walk_through(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((iRam20120068 != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
    uVar2 = FUN_0c9a0d28(param_1);
    FUN_0c9a3894(param_1,1);
    ls_prop_change_sleep_state_cb(uVar2,param_2);
    FUN_0c998768(uVar2,1);
    func_0x0c4c8628(uVar2,0x146,0x1d6);
    on_pressure_create(uVar2,6);
    click_cont_evnet_cb(uVar2,0xc);
    FUN_0c998b4c(uVar2,10);
    FUN_0c998bec(uVar2,8);
    FUN_0c998954(uVar2,0);
    func_0x0c4c9188(uVar2,8,0xfffffff6,0);
    FUN_0c998d4c(uVar2,1);
  }
  return;
}


