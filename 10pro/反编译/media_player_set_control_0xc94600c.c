// media_player_set_control @ 0xc94600c  (thumb)

undefined4 * media_player_set_control(undefined4 *param_1)

{
  *param_1 = 0x2cdb603c;
  nfc_nfcid_capability_set_callback();
  FUN_0c688864(param_1,0x278);
  return param_1;
}


