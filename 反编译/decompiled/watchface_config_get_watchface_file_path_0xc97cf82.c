/* watchface_config_get_watchface_file_path @ 0xc97cf82 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 watchface_config_get_watchface_file_path(short *param_1)

{
  if (*param_1 == 0) {
    *param_1 = 0x10;
    func_0x0ca01274(param_1 + 1);
  }
  return _DAT_0c97cfa8;
}

