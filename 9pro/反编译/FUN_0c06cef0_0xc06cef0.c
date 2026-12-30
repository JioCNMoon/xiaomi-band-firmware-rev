// FUN_0c06cef0 @ 0xc06cef0  (thumb)

uint FUN_0c06cef0(uint param_1,byte *param_2,byte *param_3)

{
  uint uVar1;
  
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    param_1 = (uint)*param_2 + param_1 * 0x10;
    uVar1 = param_1 & 0xf0000000;
    param_1 = param_1 ^ (uVar1 | uVar1 >> 0x18);
  }
  return param_1;
}


