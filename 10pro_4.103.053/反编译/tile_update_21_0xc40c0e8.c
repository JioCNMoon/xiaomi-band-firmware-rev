// tile_update_21 @ 0xc40c0e8  (thumb)

void tile_update_21(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2cdab8d0;
    param_2[1] = *(undefined4 *)(param_1 + 4);
  }
  return;
}


