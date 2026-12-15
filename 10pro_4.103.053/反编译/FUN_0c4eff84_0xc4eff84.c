// FUN_0c4eff84 @ 0xc4eff84  (thumb)

undefined4 * FUN_0c4eff84(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_2 == 0) || (param_2 != 1)) {
    puVar1 = (undefined4 *)FUN_0c9c1e5c(0x10);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[2] = 0;
      puVar1[3] = 3;
      *puVar1 = 0x2cdb95b4;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_0c9c1e5c(0x10);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[2] = 0;
      puVar1[3] = 3;
      *puVar1 = 0x2cdb95ec;
      *param_1 = puVar1;
      return param_1;
    }
  }
  *param_1 = puVar1;
  return param_1;
}


