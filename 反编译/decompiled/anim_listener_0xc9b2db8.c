/* anim_listener @ 0xc9b2db8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void anim_listener(int param_1,uint param_2)

{
  func_0x0c130d74(6,_DAT_0c9b2e04,_DAT_0c9b2e00,_DAT_0c9b2dfc,*(undefined4 *)(param_1 + 8),param_1,
                  *(undefined4 *)(_DAT_0c9b2e08 + param_2 * 4));
  if (*(byte *)(param_1 + 0x12) != param_2) {
    *(char *)(param_1 + 0x12) = (char)param_2;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      func_0x0c9b1aec();
      return;
    }
  }
  return;
}

