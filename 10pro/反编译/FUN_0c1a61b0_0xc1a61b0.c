// FUN_0c1a61b0 @ 0xc1a61b0  (thumb)

uint FUN_0c1a61b0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(byte *)(*param_1 + 8) - 1;
  if (uVar1 < 4) {
    uVar1 = *(uint *)(uVar1 * 4 + 0x2cce00f8);
  }
  else {
    uVar1 = 0x4000;
  }
  if ((((byte *)param_1[0xd] != (byte *)0x0) && (uVar2 = *(byte *)param_1[0xd] - 1, uVar2 < 4)) &&
     (uVar2 = *(uint *)(uVar2 * 4 + 0x2cce00f8), uVar2 <= uVar1)) {
    uVar1 = uVar2;
  }
  if ((byte *)param_1[0xf] != (byte *)0x0) {
    uVar2 = *(byte *)param_1[0xf] - 1;
    if (uVar2 < 4) {
      uVar2 = *(uint *)(uVar2 * 4 + 0x2cce00f8);
    }
    else {
      uVar2 = 0x4000;
    }
    if (uVar2 <= uVar1) {
      uVar1 = uVar2;
    }
  }
  return uVar1;
}


