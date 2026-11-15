// system_settings_data_write @ 0xc158e84  (thumb)

undefined4 system_settings_data_write(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == -0x7d) {
    uVar1 = 1;
  }
  else if (param_1 + 0x55U < 0x30) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


