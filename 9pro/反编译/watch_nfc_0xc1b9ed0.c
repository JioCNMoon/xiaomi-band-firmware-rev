// watch_nfc @ 0xc1b9ed0  (thumb)

undefined4 * watch_nfc(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1 = (undefined4 *)(uint)*(byte *)*param_1;
  }
  return param_1;
}


