/* lv_vg_lite_radial_gradient_dump_info @ 0xc04a560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lv_vg_lite_radial_gradient_dump_info(uint param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined4 *extraout_r1;
  
  if (param_2 == (undefined4 *)0x0) {
    func_0x0c026d24(0x11,_DAT_0c04a5a8,_DAT_0c04a5a4);
    param_1 = uRam0c04a5ac;
    func_0x0c04cf28(_DAT_0c04a5a4,0xd07);
    param_2 = extraout_r1;
  }
  pcVar1 = pcRam0c04a5b0;
  *param_2 = 0;
  if (*pcVar1 != '\0') {
    if (0x13 < param_1) {
      return 3;
    }
    if (pcVar1[param_1 * 0x2c + 4] != '\0') {
      *param_2 = *(undefined4 *)(pcVar1 + param_1 * 0x2c + 8);
      return 0;
    }
  }
  return 7;
}

