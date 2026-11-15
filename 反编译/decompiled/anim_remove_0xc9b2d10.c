/* anim_remove @ 0xc9b2d10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void anim_remove(int param_1,uint param_2)

{
  func_0x0c130d74(6,_DAT_0c9b2d5c,_DAT_0c9b2d58,_DAT_0c9b2d54,*(undefined4 *)(param_1 + 8),param_1,
                  *(undefined4 *)(_DAT_0c9b2d60 + param_2 * 4));
  if (*(byte *)(param_1 + 0x10) != param_2) {
    *(char *)(param_1 + 0x10) = (char)param_2;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      func_0x0c9b0e60(1);
      return;
    }
  }
  return;
}

