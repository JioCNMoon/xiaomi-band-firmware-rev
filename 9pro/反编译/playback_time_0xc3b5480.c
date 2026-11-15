// playback_time @ 0xc3b5480  (thumb)

void playback_time(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c74ad09,0x2c6eea2e,0x2c74c579);
  }
  else {
    func_0x0c06b0e8(6,0x2c74acd9,0x2c6eea2e,0x2c74c579,*puVar1,puVar1[1]);
    repeat_delay(*param_1);
  }
  return;
}


