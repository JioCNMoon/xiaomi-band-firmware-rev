// bchlib_setup @ 0xc1f67b4  (thumb)

void bchlib_setup(undefined4 param_1,int param_2)

{
  if (param_2 == 0x12) {
    uRam200c9180 = (**(code **)(iRam200a1d40 + 0xc))();
    parse_watchface_list_json();
    FUN_0c1f1210();
  }
  else if ((param_2 == 0x15) && (cRam200c8d5c == '\0')) {
    reduce_brightness(&UNK_0c27646d);
  }
  return;
}


