// FUN_0c226cec @ 0xc226cec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c226cec(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = _get_ble_state_cmd;
  if (param_2 == 0x12) {
    FUN_0c1c2cf2(*_get_ble_state_cmd);
    FUN_0c2268cc(*puVar1);
  }
  return;
}


