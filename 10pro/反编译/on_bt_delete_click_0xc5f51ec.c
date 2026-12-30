// on_bt_delete_click @ 0xc5f51ec  (thumb)

undefined4 on_bt_delete_click(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0c5ed29c(0x2cbfecdc);
  }
  else {
    puVar2 = (undefined1 *)report_screen_on_count_power_event(1);
    if (puVar2 != (undefined1 *)0x0) {
      uVar1 = FUN_0c12c2f0(param_1,0,0x10);
      *puVar2 = uVar1;
      FUN_0c12a810(0x2cbfed3c,uVar1);
      iVar3 = FUN_0c31ba88(0x3004,puVar2,1);
      if (iVar3 < 0) {
        FUN_0c12a810(0x2cbfe984,iVar3);
        FUN_0c5ed29c(0x2cbfed5c,iVar3);
      }
      else {
        FUN_0c12a810(0x2cbfe9a4,iVar3);
        FUN_0c5ed29c(0x2cbfed7c,iVar3);
      }
      aod_alarm_cb(puVar2);
      return 1;
    }
    FUN_0c5ed29c(0x2cbfed0c);
  }
  return 0;
}


