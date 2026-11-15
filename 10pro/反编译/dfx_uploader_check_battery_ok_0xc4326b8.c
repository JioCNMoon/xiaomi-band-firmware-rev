// dfx_uploader_check_battery_ok @ 0xc4326b8  (FUN_0c3a2658)

void dfx_uploader_check_battery_ok(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_44 [3];
  byte bStack_41;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  iVar1 = func_0x0c4c8210();
  uVar2 = func_0x0c4c8ce8(param_1);
  if (iVar1 == 7) {
    bt_send_next_file(uVar2,auStack_44);
    if (bStack_41 - 1 < 0x1f) {
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_38 = 0x450004;
      uStack_30 = uVar2;
      (*pcRam200eb6e4)(auStack_3c);
      dfx_uploader_check_charging_interval_ok();
      return;
    }
  }
  return;
}


