// FUN_0c07cd2c @ 0xc07cd2c  (thumb)

undefined4 FUN_0c07cd2c(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == (undefined4 *)0x0) &&
     (param_1 = puRam2010318c, puRam2010318c == (undefined4 *)0x0)) {
    uVar1 = 0;
  }
  else if ((int)((uint)*(byte *)(param_1 + 0xbd) << 0x1e) < 0) {
    uVar1 = *param_1;
  }
  else {
    uVar1 = param_1[1];
  }
  return uVar1;
}


