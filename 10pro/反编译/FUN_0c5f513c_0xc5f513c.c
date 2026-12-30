// FUN_0c5f513c @ 0xc5f513c  (thumb)

undefined4 FUN_0c5f513c(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0c5ed29c(0x2cbfeb90);
  }
  else {
    puVar1 = (uint *)report_screen_on_count_power_event(4);
    if (puVar1 != (uint *)0x0) {
      uVar2 = FUN_0c12c2f0(param_1,0,0x10);
      *puVar1 = uVar2;
      FUN_0c12a810(0x2cbfebf0,uVar2 & 0xffff);
      iVar3 = FUN_0c31ba88(0x3003,puVar1,4);
      if (iVar3 < 0) {
        FUN_0c12a810(0x2cbfec10,iVar3);
        FUN_0c5ed29c(0x2cbfec34,iVar3);
      }
      else {
        FUN_0c12a810(0x2cbfec54,iVar3);
        FUN_0c5ed29c(0x2cbfec78,iVar3);
      }
      uVar2 = *puVar1;
      FUN_0c12a810(0x2cbfec94,(char)uVar2);
      FUN_0c5ed29c(0x2cbfecbc,(char)uVar2);
      aod_alarm_cb(puVar1);
      return 1;
    }
    FUN_0c5ed29c(0x2cbfebc0);
  }
  return 0;
}


