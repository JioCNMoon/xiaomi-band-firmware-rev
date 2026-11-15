// media_data_get_list_state @ 0xc943d48  (FUN_0c3a2658)

undefined4 * media_data_get_list_state(undefined4 *param_1)

{
  *param_1 = 0x2cdb5ea8;
  nfc_nfcid_capability_set_callback();
  func_0x0c688864(param_1,0x260);
  return param_1;
}


