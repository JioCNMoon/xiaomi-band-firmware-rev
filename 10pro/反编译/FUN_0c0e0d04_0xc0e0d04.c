// FUN_0c0e0d04 @ 0xc0e0d04  (thumb)

undefined4 FUN_0c0e0d04(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0;
    *param_1 = puRam200ee888;
    puRam200ee888 = param_1;
  }
  return uVar1;
}


