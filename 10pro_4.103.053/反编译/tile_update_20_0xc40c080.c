// tile_update_20 @ 0xc40c080  (thumb)

void tile_update_20(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2cdab8f4;
    param_2[1] = *(undefined4 *)(param_1 + 4);
  }
  return;
}


