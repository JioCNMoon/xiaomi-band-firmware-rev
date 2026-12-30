// init_phone_mute @ 0xc5fb58e  (FUN_0c3a2658)

undefined4 init_phone_mute(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  char in_CY;
  
  uVar2 = param_4;
  if (in_CY == '\0') {
    uVar2 = param_3;
  }
  uVar1 = param_4;
  if (param_3 <= param_4) {
    uVar1 = param_3;
  }
  if (uVar2 < param_1) {
    uVar2 = param_1;
  }
  if (param_1 <= uVar1) {
    uVar1 = param_1;
  }
  if (param_2 <= uVar1) {
    uVar1 = param_2;
  }
  if (uVar2 < param_2) {
    uVar2 = param_2 - uVar1;
  }
  else {
    uVar2 = uVar2 - uVar1;
  }
  if (((param_4 - param_3) + param_2) - param_1 <= uVar2) {
    return 0;
  }
  func_0x0c130d20(6,0x2cc01cf0,0x2cc018a8,0x2cd45334,param_1,param_2,param_3,param_4);
  return 1;
}


