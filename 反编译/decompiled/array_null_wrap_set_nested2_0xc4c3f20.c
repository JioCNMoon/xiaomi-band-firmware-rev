/* array_null_wrap_set_nested2 @ 0xc4c3f20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 array_null_wrap_set_nested2(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  
  if (5 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    return uRam0c4c3f44;
  }
  uVar1 = func_0x0c125c8c(*(undefined4 *)(_DAT_0c4c3f48 + (param_1 - 1) * 4),param_2 ^ param_4);
  return uVar1;
}

