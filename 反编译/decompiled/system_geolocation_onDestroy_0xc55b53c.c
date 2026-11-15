/* system_geolocation_onDestroy @ 0xc55b53c */

undefined4 system_geolocation_onDestroy(uint param_1)

{
  if ((param_1 & 0xfffffff) == 0) {
    func_0x0c4c88c4(*(undefined4 *)(param_1 + 0x10));
  }
  else {
    func_0x0c4c88c4(*(undefined4 *)(param_1 + 0xc));
  }
  return 0;
}

