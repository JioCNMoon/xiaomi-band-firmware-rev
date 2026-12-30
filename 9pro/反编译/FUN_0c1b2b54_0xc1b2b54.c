// FUN_0c1b2b54 @ 0xc1b2b54  (thumb)

void FUN_0c1b2b54(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_b8 [164];
  
  if ((param_2 == 0x2c6763d0) && ((uRam200bee24 & 3) != 0)) {
    if (param_3 == 1) {
      uRam200bee24 = uRam200bee24 & 0xfffffffd;
      FUN_0c1879ac(param_1,0x2c67c6e8,0);
    }
    else {
      if (param_3 != 0) {
        return;
      }
      uRam200bee24 = uRam200bee24 & 0xfffffffe;
    }
    uVar3 = uRam200bee24;
    FUN_0c06b0e8(6,0x2c67aff8,0x2c67af66,param_3,uRam200bee24);
    if ((*(byte *)(param_1 + 0x110) - 1 < 100) &&
       (*(int *)(param_1 + 0x108) != 0 || *(int *)(param_1 + 0x10c) != 0)) {
      func_0x0c4349f0(auStack_b8,param_1 + 0x68,0xa0);
      func_0x0c4349f0(param_1 + 0x78,auStack_b8,0x90);
      func_0x0c4349f0(param_1 + 0x68,param_1 + 0x108,0x10);
    }
    if (uRam200bee24 == 0) {
      FUN_0c1b2a04(param_1);
    }
    else {
      if ((int)(uRam200bee24 << 0x1e) < 0) {
        uVar1 = 0x2c67b01b;
        uVar2 = uRam200bee24;
      }
      else {
        uVar2 = uRam200bee24 << 0x1f;
        if (-1 < (int)uVar2) {
          return;
        }
        uVar1 = 0x2c67b02a;
      }
      FUN_0c06b0e8(6,uVar1,0x2c67af66,uVar2,uVar3);
    }
  }
  return;
}


