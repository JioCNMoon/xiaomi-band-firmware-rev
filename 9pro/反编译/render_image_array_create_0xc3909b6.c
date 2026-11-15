// render_image_array_create @ 0xc3909b6  (thumb)

void render_image_array_create
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x68) = param_2;
  *(undefined4 *)(unaff_r7 + 0x6c) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x70) = param_3;
  *(undefined4 *)(unaff_r7 + 0x74) = param_4;
  *(undefined4 *)(unaff_r7 + 0x78) = unaff_r6;
  func_0x0c3a6cb4();
  stay_normal();
  return;
}


