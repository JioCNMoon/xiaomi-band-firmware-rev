// gap_if_ble_packet_received_callback @ 0xc208cd0  (thumb)

void gap_if_ble_packet_received_callback
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  *(char *)(unaff_r4 * 2) = (char)param_1;
  *(char *)(param_1 + unaff_r5) = (char)unaff_r5;
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c695578,0x2c69902c,0x2c696758,param_4);
  }
  else {
    iVar1 = func_0x0c434888();
    weatherCurrentWindSpeed(0x2c695545,0x2c695599,param_1,iVar1 + 1);
    FUN_0c070790(param_1);
  }
  return;
}


