// FUN_0c430fb4 @ 0xc430fb4  (thumb)

int FUN_0c430fb4(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  int aiStack_84 [4];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int aiStack_50 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  param_3 = param_3 + -1;
  if (2000 < (int)param_1) {
    uVar1 = 2000;
    do {
      while ((((uVar1 & 3) != 0 || ((uVar1 * -0x3d70a3d7 >> 2 | uVar1 * 0x40000000) < 0x28f5c29)) &&
             (0xa3d70a < (uVar1 * -0x3d70a3d7 >> 4 | uVar1 * -0x70000000)))) {
        uVar1 = uVar1 + 1;
        param_3 = param_3 + 0x16d;
        if (param_1 == uVar1) goto LAB_0c431002;
      }
      uVar1 = uVar1 + 1;
      param_3 = param_3 + 0x16e;
    } while (param_1 != uVar1);
  }
LAB_0c431002:
  aiStack_84[1] = uRam2cd1e148;
  aiStack_84[2] = uRam2cd1e14c;
  aiStack_84[3] = uRam2cd1e150;
  uStack_74 = uRam2cd1e154;
  uStack_70 = uRam2cd1e158;
  uStack_6c = uRam2cd1e15c;
  uStack_68 = uRam2cd1e160;
  uStack_64 = uRam2cd1e164;
  uStack_60 = uRam2cd1e168;
  uStack_5c = uRam2cd1e16c;
  uStack_58 = uRam2cd1e170;
  uStack_54 = uRam2cd1e174;
  aiStack_50[0] = iRam2cd1e178;
  aiStack_50[1] = uRam2cd1e17c;
  aiStack_50[2] = uRam2cd1e180;
  aiStack_50[3] = uRam2cd1e184;
  uStack_40 = uRam2cd1e188;
  uStack_3c = uRam2cd1e18c;
  uStack_38 = uRam2cd1e190;
  uStack_34 = uRam2cd1e194;
  uStack_30 = uRam2cd1e198;
  uStack_2c = uRam2cd1e19c;
  uStack_28 = uRam2cd1e1a0;
  uStack_24 = uRam2cd1e1a4;
  uStack_20 = uRam2cd1e1a8;
  uStack_1c = uRam2cd1e1ac;
  if ((((param_1 & 3) != 0) ||
      ((param_1 * -0x3d70a3d7 + 0x51eb850 >> 2 | param_1 * 0x40000000) < 0x28f5c29)) &&
     (0xa3d70a < (param_1 * -0x3d70a3d7 + 0x51eb850 >> 4 | param_1 * -0x70000000))) {
    return aiStack_50[param_2] + param_3;
  }
  return aiStack_84[param_2] + param_3;
}


