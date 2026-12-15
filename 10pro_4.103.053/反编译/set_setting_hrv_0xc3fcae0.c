// set_setting_hrv @ 0xc3fcae0  (thumb)

void set_setting_hrv(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2cdab424;
    param_2[1] = *(undefined4 *)(param_1 + 4);
  }
  return;
}


