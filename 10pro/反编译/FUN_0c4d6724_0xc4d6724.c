// FUN_0c4d6724 @ 0xc4d6724  (thumb)

void FUN_0c4d6724(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*param_1 != 0x1d0003) {
    FUN_0c130d20(6,0x2cbb80e8,0x2cb7aa24,0x2cd29b64,param_4);
    return;
  }
  if ((param_1[2] & 0xffU) != 3) {
    if ((param_1[2] & 0xffU) != 4) {
      return;
    }
    FUN_0c9b2db8(uRam20114b1c,2);
    FUN_0c130d20(6,0x2cbb8140,0x2cb7aa24,0x2cd29b64,param_4);
    FUN_0c9b2e1c(uRam20114b1c,0x1e);
    FUN_0c9af660(0x1e);
    func_0x0c4c7ba8(uRam20114af8);
    uRam20114afc = 0;
    FUN_0c130d20(6,0x2cbb816c,0x2cb7aa24,0x2cd29b64);
    return;
  }
  func_0x0c4c80f0(uRam20114af8);
  func_0x0c4c82c0(uRam20114af8);
  FUN_0c130d20(6,0x2cbb8114,0x2cb7aa24,0x2cd29b64);
  return;
}


