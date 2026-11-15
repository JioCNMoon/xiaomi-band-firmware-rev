//  @ 0xc37e620  (thumb)

int FUN_0c37e620(int param_1,undefined4 param_2)

{
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 auStack_9c [8];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_68 [18];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_a8 = 0x2c5e766c;
  auStack_68[0] = 0x2c5e7680;
  uStack_a4 = 0;
  func_0x0c077008(auStack_68,auStack_9c);
  uStack_1c = 0xffffffff;
  uStack_a8 = 0x2c5e7b10;
  auStack_68[0] = 0x2c5e7b38;
  uStack_20 = 0;
  uStack_a0 = 0x2c5e7b24;
  func_0x0c076bb8(auStack_9c);
  auStack_9c[0] = 0x2c5e7acc;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0x18;
  subscribe_wrist_tilt_gesture(&uStack_a0,param_2);
  func_0x0c07752a(&uStack_b4,auStack_9c);
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(param_1 + 0xe0),*(uint *)(param_1 + 0xd8) & 0xfffffffe);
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
  func_0x0c07b534(&uStack_a8);
  return param_1;
}


