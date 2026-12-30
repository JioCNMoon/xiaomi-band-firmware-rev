// FUN_0c1b9f5c @ 0xc1b9f5c  (thumb)

undefined4 * FUN_0c1b9f5c(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if ((*(byte *)*param_1 & 0xfd) == 1) {
      param_1 = (undefined4 *)(*(byte *)(param_1 + 0x10) & 0xf);
    }
    else {
      param_1 = (undefined4 *)0x0;
    }
  }
  return param_1;
}


