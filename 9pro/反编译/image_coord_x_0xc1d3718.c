// image_coord_x @ 0xc1d3718  (thumb)

void image_coord_x(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c066740(param_1,0x74,param_3,param_4,param_4);
  *param_1 = 0xf00140;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[4] = param_1[4] & 0xfffe0037 | 0x4108;
  param_1[0x17] = 0xff00ff00;
  param_1[0x19] = &UNK_0c2441f1;
  param_1[0x1a] = &UNK_0c2441f1;
  param_1[0x1b] = 0x58;
  return;
}


