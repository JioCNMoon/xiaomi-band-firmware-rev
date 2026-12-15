// FUN_0c7aa180 @ 0xc7aa180  (thumb)

undefined4 FUN_0c7aa180(uint param_1,ushort *param_2)

{
  uint uVar1;
  
  if (param_2 == (ushort *)0x0) {
    return 0;
  }
  if ((pbRam20111f44 != (byte *)0x0) && (param_1 < 0xb)) {
    if (*pbRam20111f44 == 0) {
      return 0;
    }
    uVar1 = 0;
    do {
      if (pbRam20111f44[uVar1 * 4 + 3] == param_1) {
        *param_2 = *(ushort *)(pbRam20111f44 + uVar1 * 4 + 4) / 0x3c;
        return 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != *pbRam20111f44);
  }
  return 0;
}


