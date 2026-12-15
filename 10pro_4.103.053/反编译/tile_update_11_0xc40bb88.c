// tile_update_11 @ 0xc40bb88  (thumb)

void tile_update_11(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2cdaba38;
    param_2[1] = *(undefined4 *)(param_1 + 4);
  }
  return;
}


