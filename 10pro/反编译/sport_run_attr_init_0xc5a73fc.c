// sport_run_attr_init @ 0xc5a73fc  (FUN_0c3a2658)

void sport_run_attr_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x18);
  if (*pcVar1 != '\x15') {
    return;
  }
  func_0x0c130d20(6,0x2cbe67f8,0x2cb8d474,0x2cd3e098,param_4);
  uRam2011f938 = 0;
  uRam2011f93c = 0;
  uRam2011f940 = 0;
  func_0x0c5fb7f0(0x2011f938,extraout_r1,*(undefined4 *)(pcVar1 + 4));
  return;
}


