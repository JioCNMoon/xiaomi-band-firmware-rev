// FUN_0c6c8b64 @ 0xc6c8b64  (thumb)

void FUN_0c6c8b64(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    if (param_2 - 0x251cU < 0x3e9) {
      uVar2 = *(uint *)(param_1 + 8);
      uVar1 = *(uint *)(param_1 + 0xc0);
      if (uVar1 <= uVar2) {
        *(uint *)(param_1 + 0xc0) = uVar1;
      }
      if (uVar2 < uVar1) {
        *(uint *)(param_1 + 0xc0) = uVar2;
      }
    }
    else if (param_2 - 0x4e81U < 0x7d1) {
      uVar2 = *(uint *)(param_1 + 8);
      uVar1 = *(uint *)(param_1 + 0xc4);
      if (uVar1 <= uVar2) {
        *(uint *)(param_1 + 0xc4) = uVar1;
      }
      if (uVar2 < uVar1) {
        *(uint *)(param_1 + 0xc4) = uVar2;
      }
    }
    else {
      if (2000 < param_2 - 0xa0ebU) {
        return;
      }
      uVar2 = *(uint *)(param_1 + 8);
      uVar1 = *(uint *)(param_1 + 200);
      if (uVar1 <= uVar2) {
        *(uint *)(param_1 + 200) = uVar1;
      }
      if (uVar2 < uVar1) {
        *(uint *)(param_1 + 200) = uVar2;
      }
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 8);
    uVar1 = *(uint *)(param_1 + 0xbc);
    if (uVar1 <= uVar2) {
      *(uint *)(param_1 + 0xbc) = uVar1;
    }
    if (uVar2 < uVar1) {
      *(uint *)(param_1 + 0xbc) = uVar2;
    }
  }
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1f0f);
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1f1b,param_2);
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1f2c,*(undefined4 *)(param_1 + 0xbc));
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1f3b,*(undefined4 *)(param_1 + 0xc0));
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1f4b,*(undefined4 *)(param_1 + 0xc4));
  FUN_0c12aa44(0x2010a1f4,0x100,0x2ccd1f5b);
  FUN_0c130d20(6,0x2cb7198c,0x2cb71984,0x2ccd1ea8,0x2010a1f4);
  return;
}


