// FUN_0c37e620 @ 0xc37e620  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c37e620(int param_1,undefined4 param_2)

{
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int aiStack_a8 [11];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int aiStack_68 [18];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  aiStack_a8[0] = _apply_dimmer_timeout_settings;
  aiStack_68[0] = _apply_dimmer_timeout_settings + 0x14;
  aiStack_a8[1] = 0;
  FUN_0c077008(aiStack_68,aiStack_a8 + 3);
  uStack_1c = 0xffffffff;
  aiStack_a8[0] = 0x2c5e7b10;
  aiStack_68[0] = 0x2c5e7b38;
  uStack_20 = 0;
  aiStack_a8[2] = 0x2c5e7b24;
  FUN_0c076bb8(aiStack_a8 + 3);
  aiStack_a8[3] = 0x2c5e7acc;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0x18;
  subscribe_wrist_tilt_gesture(aiStack_a8 + 2,param_2);
  FUN_0c07752a(&uStack_b4,aiStack_a8 + 3);
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    FUN_0c4908d4(*(undefined4 *)(param_1 + 0xe0),*(uint *)(param_1 + 0xd8) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd8) = uStack_b4;
  *(undefined4 *)(param_1 + 0xdc) = uStack_b0;
  *(undefined4 *)(param_1 + 0xe0) = uStack_ac;
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  FUN_0c07b534(aiStack_a8);
  return param_1;
}


