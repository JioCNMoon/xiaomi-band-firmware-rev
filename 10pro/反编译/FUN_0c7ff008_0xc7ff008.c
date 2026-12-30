// FUN_0c7ff008 @ 0xc7ff008  (thumb)

undefined4 FUN_0c7ff008(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 == 0 && param_2 == 0) || (uVar2 = param_1 & 1, uVar2 != 0)) {
    return 0x122;
  }
  do {
    uVar1 = param_1 >> 1;
    param_1 = uVar1 | param_2 << 0x1f;
    param_2 = param_2 >> 1;
    uVar2 = uVar2 + 1;
    if (param_1 == 0 && param_2 == 0) break;
  } while (-1 < (int)(uVar1 << 0x1f));
  if (uVar2 < 0x25) {
    return *(undefined4 *)(uVar2 * 4 + 0x2cda7624);
  }
  return 0;
}


