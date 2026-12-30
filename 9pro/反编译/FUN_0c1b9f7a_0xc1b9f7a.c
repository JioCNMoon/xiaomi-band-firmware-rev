// FUN_0c1b9f7a @ 0xc1b9f7a  (thumb)

undefined4 * FUN_0c1b9f7a(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if ((*(byte *)*param_1 & 0xfd) == 1) {
      param_1 = (undefined4 *)param_1[0xb];
    }
    else {
      param_1 = (undefined4 *)0x0;
    }
  }
  return param_1;
}


