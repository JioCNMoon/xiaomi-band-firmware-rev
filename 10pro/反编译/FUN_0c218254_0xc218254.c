// FUN_0c218254 @ 0xc218254  (thumb)

undefined4 FUN_0c218254(undefined4 param_1,undefined4 param_2,undefined4 *param_3,byte *param_4)

{
  uint uVar1;
  
  *param_3 = param_2;
  uVar1 = (uint)*param_4;
  if (0x7f < uVar1) {
    if (uVar1 < 0xd0) {
      uVar1 = uVar1 + 0x280;
    }
    else {
      uVar1 = (uint)*(ushort *)((uVar1 - 0xd0) * 2 + 0x2cce9fac);
    }
  }
  param_3[1] = uVar1;
  return 2;
}


