// set_page_is_anim @ 0xc37c67c  (thumb)

undefined4 * set_page_is_anim(undefined4 *param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  
  *param_1 = 0x2c743258;
  uVar1 = *(undefined4 *)(unaff_r4 + 8);
  param_1[1] = *(undefined4 *)(unaff_r4 + 4);
  param_1[2] = uVar1;
  return param_1;
}


