// adapter_received_remote_name_callback @ 0xc20a284  (thumb)

void adapter_received_remote_name_callback(undefined4 param_1,int param_2)

{
  if (param_2 == 0x15) {
    FUN_0c207dac();
    if (cRam200ca345 == '\0') {
      reduce_brightness(&UNK_0c287b05);
    }
  }
  else if (param_2 == 0x16) {
    FUN_0c207dac();
  }
  else if (param_2 == 0x12) {
    btm_ble_get_address();
  }
  return;
}


