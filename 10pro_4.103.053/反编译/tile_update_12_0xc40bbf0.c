// tile_update_12 @ 0xc40bbf0  (thumb)

void tile_update_12(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2cdaba14;
    param_2[1] = *(undefined4 *)(param_1 + 4);
  }
  return;
}


