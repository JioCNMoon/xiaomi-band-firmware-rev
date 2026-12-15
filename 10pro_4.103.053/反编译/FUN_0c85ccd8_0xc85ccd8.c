// FUN_0c85ccd8 @ 0xc85ccd8  (thumb)

undefined4 FUN_0c85ccd8(int param_1,byte *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined2 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined2 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined2 uStack_160;
  undefined4 auStack_158 [4];
  undefined2 uStack_148;
  byte abStack_138 [2];
  undefined2 uStack_136;
  undefined2 uStack_130;
  undefined4 *puStack_12c;
  undefined1 auStack_108 [240];
  
  if ((param_1 == 0) || (param_2 == (byte *)0x0)) {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf86a4,0x2cdf869c);
  }
  else if (*(int *)(param_1 + 0x20) == 0) {
    FUN_0ca4ef40(3,0,0x2ccbedfc,0x2ccbe684,0x2cdf86a4);
  }
  else {
    func_0x0c596e18(auStack_108,0,0xf0);
    iVar1 = FUN_0c85b84c(param_3,param_2,auStack_108,0xf0);
    if (iVar1 - 1U < 0xf0) {
      uVar2 = (**(code **)(param_1 + 0x20))(auStack_108,iVar1);
      return uVar2;
    }
    func_0x0c596e18(abStack_138,0,0x30);
    func_0x0c596e18(auStack_158,0,0x20);
    abStack_138[0] = *param_2;
    uStack_136 = *(undefined2 *)(param_2 + 2);
    uStack_19c = 0;
    uStack_198 = 0;
    uStack_184 = 0;
    uStack_180 = 0;
    uStack_16c = 0;
    uStack_168 = 0;
    uStack_1a0 = 0;
    uStack_194 = 0;
    uStack_188 = 0;
    uStack_17c = 0;
    uStack_170 = 0;
    uStack_164 = 0;
    uStack_148 = 0xf04e;
    uStack_190 = 0xf04e;
    uStack_178 = 0xf04e;
    uStack_160 = 0xf04e;
    switch(abStack_138[0]) {
    case 2:
      auStack_158[0] = (**(code **)(param_1 + 0x34))(param_1);
      puStack_12c = auStack_158;
      uStack_130 = 1;
      uStack_148 = 0xf04e;
      FUN_0ca4ef40(3,0,0x2ccbee30,0x2ccbe684,0x2cdf86a4,iVar1);
      break;
    default:
      FUN_0ca4ef40(3,0,0x2ccbef0c,0x2ccbe684,0x2cdf86a4,abStack_138[0],iVar1);
      return 0xffffffff;
    case 5:
      uStack_1a0 = (**(code **)(param_1 + 0x34))(param_1);
      uStack_130 = 1;
      uStack_190 = 0xf04e;
      puStack_12c = &uStack_1a0;
      FUN_0ca4ef40(3,0,0x2ccbee68,0x2ccbe684,0x2cdf86a4,iVar1);
      break;
    case 0x16:
      uStack_188 = (**(code **)(param_1 + 0x34))(param_1);
      puStack_12c = &uStack_188;
      uStack_130 = 1;
      uStack_178 = 0xf04e;
      FUN_0ca4ef40(3,0,0x2ccbeea0,0x2ccbe684,0x2cdf86a4,iVar1);
      break;
    case 0x1a:
      uStack_170 = (**(code **)(param_1 + 0x34))(param_1);
      puStack_12c = &uStack_170;
      uStack_130 = 1;
      uStack_160 = 0xf04e;
      FUN_0ca4ef40(3,0,0x2ccbeed8,0x2ccbe684,0x2cdf86a4,iVar1);
    }
    func_0x0c596e18(auStack_108,0,0xf0);
    iVar1 = FUN_0c85b84c(param_3,abStack_138,auStack_108,0xf0);
    if (0 < iVar1) {
      uVar2 = (**(code **)(param_1 + 0x20))(auStack_108);
      return uVar2;
    }
  }
  return 0xffffffff;
}


