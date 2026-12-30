// EVENT_GATTS_CONNECTED @ 0xc9e8ad8  (thumb)

undefined4 EVENT_GATTS_CONNECTED(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  
  EVENT_BLE_BONDED_FAIL();
  puVar1 = (undefined2 *)func_0x0ca00ae0();
  FUN_0c60a3cc(param_1,0,3);
  FUN_0c609dbc(param_1,extraout_r1,*puVar1,0);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cc06084);
  FUN_0c609dbc(param_1,extraout_r1_00,(int)*(char *)(puVar1 + 1),(int)*(char *)(puVar1 + 1) >> 0x1f)
  ;
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cbdc0d0);
  FUN_0c609dbc(param_1,extraout_r1_01,(int)*(char *)((int)puVar1 + 3),
               (int)*(char *)((int)puVar1 + 3) >> 0x1f);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cbe3cf8);
  return 1;
}


