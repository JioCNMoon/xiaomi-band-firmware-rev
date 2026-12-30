// heartrate_off_body_monitor @ 0xc19f3ec  (thumb)

undefined4 heartrate_off_body_monitor(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = get_audbits_by_samplebits(0x2c63c580);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return 0;
}


