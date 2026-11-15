// miui_logo_coord_y @ 0xc1d7a0e  (thumb)

void miui_logo_coord_y(int param_1,undefined2 param_2,short param_3,short param_4)

{
  *(short *)(param_1 + 2) = param_4 - param_3;
  *(undefined2 *)(param_1 + 4) = param_2;
  *(short *)(param_1 + 6) = param_3 + *(short *)(param_1 + 6);
  return;
}


