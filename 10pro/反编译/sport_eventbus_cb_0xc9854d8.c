// sport_eventbus_cb @ 0xc9854d8  (FUN_0c3a2658)

void sport_eventbus_cb(undefined4 param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = (undefined4 *)func_0x0ca00c98(0x200eb4b0); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)func_0x0ca00fb8(0x200eb4b0,puVar1)) {
    func_0x0ca00e68(param_1,*puVar1);
  }
  return;
}


