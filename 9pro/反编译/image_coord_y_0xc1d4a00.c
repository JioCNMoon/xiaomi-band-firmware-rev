// image_coord_y @ 0xc1d4a00  (thumb)

void image_coord_y(int param_1,uint param_2)

{
  if ((*(byte *)(param_1 + 0x3d) & 1) != param_2) {
    *(byte *)(param_1 + 0x3d) = *(byte *)(param_1 + 0x3d) & 0xfe | (byte)param_2 & 1;
    FUN_0c1d4978();
  }
  return;
}


