// tile_update @ 0xc40c081  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tile_update(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = _DAT_0c40c098;
    param_2[1] = *(undefined4 *)(param_1 + 4);
  }
  return;
}


