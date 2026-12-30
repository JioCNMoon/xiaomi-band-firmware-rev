// FUN_0c78b030 @ 0xc78b030  (thumb)

undefined4 * FUN_0c78b030(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  
  if (8 < param_2) {
    FUN_0c130d20(4,0x2cc86914,0x2cda19e0,0x25,param_2);
    return (undefined4 *)0x0;
  }
  if ((param_2 == 0) || (param_2 + param_4 < 0x801)) {
    if (0x19000 < param_4) {
      FUN_0c130d20(4,0x2cc86940,0x2cda19e0,0x31,param_4);
      return (undefined4 *)0x0;
    }
    puVar1 = (undefined4 *)async_complete_screen_state_change(1,0xc);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (param_2 != 0) goto LAB_0c78b05e;
    if (0x800 < param_4) {
      *puVar1 = 1;
      goto LAB_0c78b0a4;
    }
  }
  else {
    puVar1 = (undefined4 *)async_complete_screen_state_change(1,0xc);
    param_4 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
LAB_0c78b05e:
    puVar2 = (uint *)async_complete_screen_state_change(1,param_2 + 4);
    puVar1[1] = puVar2;
    if (puVar2 == (uint *)0x0) {
      aod_alarm_cb(puVar1);
      return (undefined4 *)0x0;
    }
    *puVar2 = param_2;
    func_0x0c4c8db0(puVar2 + 1,param_1,param_2);
  }
  if (param_4 == 0) {
    return puVar1;
  }
LAB_0c78b0a4:
  puVar2 = (uint *)async_complete_screen_state_change(1,param_4 + 4);
  puVar1[2] = puVar2;
  if (puVar2 == (uint *)0x0) {
    FUN_0c78b00c(puVar1);
    return (undefined4 *)0x0;
  }
  *puVar2 = param_4;
  func_0x0c4c8db0(puVar2 + 1,param_3,param_4);
  return puVar1;
}


