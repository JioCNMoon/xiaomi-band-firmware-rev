// render_image_create @ 0xc3956d4  (thumb)

void render_image_create(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2c746180;
    param_2[1] = *(undefined4 *)(param_1 + 4);
  }
  return;
}


