// FUN_0cb191ce @ 0xcb191ce  (thumb)

int FUN_0cb191ce(undefined4 param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  byte *in_r12;
  uint uVar3;
  
  while( true ) {
    uVar1 = (uint)*in_r12;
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
    in_r12 = in_r12 + 1;
    param_2 = param_2 + 1;
  }
  return uVar3 - uVar2;
}


