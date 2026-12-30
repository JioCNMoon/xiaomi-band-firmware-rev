// FUN_0c9c1c64 @ 0xc9c1c64  (thumb)

undefined4 FUN_0c9c1c64(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 >> 0xc;
  if (uVar1 != 1) {
    FUN_0c124180(0x2ccb19a0,0x91,0);
code_r0x0c9c1ce4:
    uVar2 = FUN_0c9c4c98(*(undefined4 *)(uVar1 * 4 + 0x2013fe9c));
    return uVar2;
  }
  switch((param_1 << 0x14) >> 0x1c) {
  case 1:
    if ((param_1 >> 3 & 0x18) == 0) {
      uVar2 = FUN_0c9c4c98(*(undefined4 *)((param_1 >> 3 & 0x1f) * 4 + 0x2013ff48));
      return uVar2;
    }
    break;
  case 2:
    uVar1 = (param_1 << 0x18) >> 0x1b;
    if (uVar1 < 0x15) {
      uVar2 = FUN_0c9c4c98(*(undefined4 *)(uVar1 * 4 + 0x2013fef4));
      return uVar2;
    }
    break;
  case 3:
    uVar1 = (param_1 << 0x18) >> 0x1b;
    if (uVar1 < 0xd) {
      uVar2 = FUN_0c9c4c98(*(undefined4 *)(uVar1 * 4 + 0x2013fec0));
      return uVar2;
    }
    break;
  case 4:
    uVar1 = (param_1 << 0x18) >> 0x1b;
    if (uVar1 < 9) goto code_r0x0c9c1ce4;
  }
  return 0;
}


