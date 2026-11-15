// btm_ble_set_address @ 0xc209fec  (thumb)

void btm_ble_set_address(undefined4 param_1,int param_2)

{
  if (param_2 == 0x12) {
    bts_create_bond();
  }
  return;
}


