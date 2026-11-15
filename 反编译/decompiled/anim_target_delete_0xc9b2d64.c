/* anim_target_delete @ 0xc9b2d64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void anim_target_delete(int param_1,uint param_2)

{
  func_0x0c130d74(6,_DAT_0c9b2db0,_DAT_0c9b2dac,_DAT_0c9b2da8,*(undefined4 *)(param_1 + 8),param_1,
                  *(undefined4 *)(_DAT_0c9b2db4 + param_2 * 4));
  if (*(byte *)(param_1 + 0x11) != param_2) {
    *(char *)(param_1 + 0x11) = (char)param_2;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      func_0x0c9b1508();
      return;
    }
  }
  return;
}

