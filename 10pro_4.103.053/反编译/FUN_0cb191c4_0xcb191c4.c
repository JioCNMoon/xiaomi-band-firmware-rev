// FUN_0cb191c4 @ 0xcb191c4  (thumb)

int FUN_0cb191c4(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == (byte *)0x0) {
    return 1;
  }
  if (param_2 != (byte *)0x0) {
    if (param_1 == param_2) {
      return 0;
    }
    while( true ) {
      uVar1 = (uint)*param_1;
      uVar3 = uVar1;
      if ((*(byte *)(uVar1 + 0x2cdc6f31) & 3) == 1) {
        uVar3 = uVar1 + 0x20;
      }
      uVar2 = (uint)*param_2;
      if ((*(byte *)(uVar2 + 0x2cdc6f31) & 3) == 1) {
        uVar2 = uVar2 + 0x20;
      }
      if (uVar3 != uVar2) break;
      if (uVar1 == 0) {
        return 0;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    return uVar3 - uVar2;
  }
  return 1;
}


