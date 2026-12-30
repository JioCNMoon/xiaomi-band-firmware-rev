// FUN_0c97bc5c @ 0xc97bc5c  (thumb)

undefined4 FUN_0c97bc5c(int param_1,byte *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined2 uStack_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined2 uStack_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined2 uStack_168;
  undefined4 auStack_160 [4];
  undefined2 uStack_150;
  byte abStack_140 [2];
  undefined2 uStack_13e;
  undefined2 uStack_138;
  undefined4 *puStack_134;
  undefined1 auStack_110 [244];
  
  if ((param_1 == 0) || (param_2 == (byte *)0x0)) {
    FUN_0c130d20(3,0x2cca8990,0x2cdb9240);
  }
  else if (*(int *)(param_1 + 0x20) == 0) {
    FUN_0c130d20(3,0x2cca8f74);
  }
  else {
    func_0x0ca00c08(auStack_110,0,0xf0);
    iVar1 = set_new_video_in_bg_cfg(param_3,param_2,auStack_110,0xf0);
    if (iVar1 - 1U < 0xf0) {
      uVar2 = (**(code **)(param_1 + 0x20))(auStack_110,iVar1);
      return uVar2;
    }
    func_0x0ca00c08(abStack_140,0,0x30);
    func_0x0ca00c08(auStack_160,0,0x20);
    abStack_140[0] = *param_2;
    uStack_13e = *(undefined2 *)(param_2 + 2);
    uStack_150 = 0xf04e;
    uStack_198 = 0xf04e;
    uStack_180 = 0xf04e;
    uStack_168 = 0xf04e;
    uStack_1a4 = 0;
    uStack_1a0 = 0;
    uStack_18c = 0;
    uStack_188 = 0;
    uStack_174 = 0;
    uStack_170 = 0;
    uStack_1a8 = 0;
    uStack_19c = 0;
    uStack_190 = 0;
    uStack_184 = 0;
    uStack_178 = 0;
    uStack_16c = 0;
    switch(abStack_140[0]) {
    case 2:
      auStack_160[0] = (**(code **)(param_1 + 0x34))(param_1);
      puStack_134 = auStack_160;
      uStack_150 = 0xf04e;
      uStack_138 = 1;
      FUN_0c130d20(3,0x2cca8fa0,iVar1);
      break;
    default:
      FUN_0c130d20(3,0x2cca905c,abStack_140[0],iVar1);
      return 0xffffffff;
    case 5:
      uStack_1a8 = (**(code **)(param_1 + 0x34))(param_1);
      uStack_198 = 0xf04e;
      uStack_138 = 1;
      puStack_134 = &uStack_1a8;
      FUN_0c130d20(3,0x2cca8fd0,iVar1);
      break;
    case 0x16:
      uStack_190 = (**(code **)(param_1 + 0x34))(param_1);
      puStack_134 = &uStack_190;
      uStack_180 = 0xf04e;
      uStack_138 = 1;
      FUN_0c130d20(3,0x2cca9000,iVar1);
      break;
    case 0x1a:
      uStack_178 = (**(code **)(param_1 + 0x34))(param_1);
      puStack_134 = &uStack_178;
      uStack_168 = 0xf04e;
      uStack_138 = 1;
      FUN_0c130d20(3,0x2cca9030,iVar1);
    }
    func_0x0ca00c08(auStack_110,0,0xf0);
    iVar1 = set_new_video_in_bg_cfg(param_3,abStack_140,auStack_110,0xf0);
    if (0 < iVar1) {
      uVar2 = (**(code **)(param_1 + 0x20))(auStack_110);
      return uVar2;
    }
  }
  return 0xffffffff;
}


