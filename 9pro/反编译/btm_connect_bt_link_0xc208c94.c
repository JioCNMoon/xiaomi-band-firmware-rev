// btm_connect_bt_link @ 0xc208c94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void btm_connect_bt_link(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c6954ff,0x2c69902c,0x2c696b33,param_4);
  }
  else {
    iVar1 = func_0x0c434888();
    weatherCurrentWindSpeed(0x2c695545,_gap_if_ble_packet_received_callback,param_1,iVar1 + 1);
    FUN_0c070790(param_1);
  }
  return;
}


