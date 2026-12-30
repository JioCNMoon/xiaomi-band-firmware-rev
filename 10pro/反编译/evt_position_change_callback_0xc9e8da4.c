// evt_position_change_callback @ 0xc9e8da4  (thumb)

undefined4 evt_position_change_callback(undefined4 param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = EVENT_BLE_BONDED_FAIL();
  FUN_0c60a3cc(param_1,0);
  uVar2 = func_0x0ca00890(uVar1);
  FUN_0c609dbc(param_1,(int)((ulonglong)uVar2 >> 0x20),(int)uVar2,(int)uVar2 >> 0x1f);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2ccb9884);
  uVar2 = func_0x0ca00ce0(uVar1);
  FUN_0c609dbc(param_1,(int)((ulonglong)uVar2 >> 0x20),(int)uVar2,(int)uVar2 >> 0x1f);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2ccb9888);
  uVar2 = func_0x0ca010c8(uVar1);
  FUN_0c609dbc(param_1,(int)((ulonglong)uVar2 >> 0x20),(int)uVar2,(int)uVar2 >> 0x1f);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2ccb988c);
  uVar2 = func_0x0ca012c0(uVar1);
  FUN_0c609dbc(param_1,(int)((ulonglong)uVar2 >> 0x20),(int)uVar2,(int)uVar2 >> 0x1f);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2ccb9890);
  return 1;
}


