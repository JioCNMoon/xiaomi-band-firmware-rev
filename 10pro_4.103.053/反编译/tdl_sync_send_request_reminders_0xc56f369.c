// tdl_sync_send_request_reminders @ 0xc56f369  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
tdl_sync_send_request_reminders
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar1;
  
  uVar1 = _DAT_0c56f388;
  *param_1 = _DAT_0c56f388;
  if (-1 < (int)param_1[1]) {
    func_0x0ca2661c();
    uVar1 = extraout_r3;
    param_3 = extraout_r2;
  }
  func_0x0c9c1eac(param_1,8,param_3,uVar1,param_4);
  return param_1;
}


