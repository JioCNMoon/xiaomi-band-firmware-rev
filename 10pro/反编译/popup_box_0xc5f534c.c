// popup_box @ 0xc5f534c  (thumb)

undefined4 popup_box(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0c5ed29c(0x2cbfef0c);
  }
  else {
    puVar2 = (undefined1 *)report_screen_on_count_power_event(1);
    if (puVar2 != (undefined1 *)0x0) {
      uVar1 = FUN_0c12c2f0(param_1,0,0x10);
      *puVar2 = uVar1;
      FUN_0c12a810(0x2cbfef6c,uVar1);
      iVar3 = FUN_0c31ba88(0x3007,puVar2,1);
      if (iVar3 < 0) {
        FUN_0c12a810(0x2cbfef8c,iVar3);
        FUN_0c5ed29c(0x2cbfefac,iVar3);
      }
      else {
        FUN_0c12a810(0x2cbfefc4,iVar3);
        FUN_0c5ed29c(0x2cbfefe8,iVar3);
      }
      uVar1 = *puVar2;
      FUN_0c12a810(0x2cbfeffc,uVar1);
      FUN_0c5ed29c(0x2cbff020,uVar1);
      aod_alarm_cb(puVar2);
      return 1;
    }
    FUN_0c5ed29c(0x2cbfef3c);
  }
  return 0;
}


