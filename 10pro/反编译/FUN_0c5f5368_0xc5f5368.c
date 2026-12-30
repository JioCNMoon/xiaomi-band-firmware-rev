// FUN_0c5f5368 @ 0xc5f5368  (thumb)

undefined4 FUN_0c5f5368(undefined1 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *unaff_r4;
  
  *unaff_r4 = param_1;
  FUN_0c12a810(0x2cbfef6c,param_1);
  iVar2 = FUN_0c31ba88(0x3007);
  if (iVar2 < 0) {
    FUN_0c12a810(0x2cbfef8c,iVar2);
    FUN_0c5ed29c(0x2cbfefac,iVar2);
  }
  else {
    FUN_0c12a810(0x2cbfefc4,iVar2);
    FUN_0c5ed29c(0x2cbfefe8,iVar2);
  }
  uVar1 = *unaff_r4;
  FUN_0c12a810(0x2cbfeffc,uVar1);
  FUN_0c5ed29c(0x2cbff020,uVar1);
  aod_alarm_cb();
  return 1;
}


