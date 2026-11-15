// miwear_stats_generate_event_key @ 0xc433034  (FUN_0c3a2658)

void miwear_stats_generate_event_key(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (iRam2010f0ec == 0) {
    uVar2 = 0x2cb936dc;
  }
  else {
    if (iRam2010f0e8 != 0) {
      uRam2010f0da = 1;
      dfx_uploader_check_charging_interval_ok();
      iVar1 = func_0x0c4c8210(param_1);
      if (iVar1 != 7) {
        return;
      }
      func_0x0c9a0e88(iRam2010f0e8,0);
      func_0x0c4c8090(iRam2010f0e8);
      uRam2010f0da = 0;
      return;
    }
    uVar2 = 0x2cb91d64;
  }
  func_0x0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e1c4,uVar2);
  return;
}


