// brightness_start_agc @ 0xc37c1c0  (thumb)

void brightness_start_agc(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x2c687b62;
  if (*(char *)(param_1 + 0x240) != '\x02') {
    uVar1 = 0x2c70ba06;
  }
  *param_2 = uVar1;
  return;
}


