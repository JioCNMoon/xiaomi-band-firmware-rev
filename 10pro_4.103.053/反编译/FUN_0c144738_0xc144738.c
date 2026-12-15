// FUN_0c144738 @ 0xc144738  (thumb)

undefined4 FUN_0c144738(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == (undefined4 *)0x0) &&
     (param_1 = puRam20101320, puRam20101320 == (undefined4 *)0x0)) {
    uVar1 = 0;
  }
  else if ((int)((uint)*(byte *)(param_1 + 0xbe) << 0x1e) < 0) {
    uVar1 = *param_1;
  }
  else {
    uVar1 = param_1[1];
  }
  return uVar1;
}


