// lv_freetype_set_weight_if_variable_2 @ 0xc8cbed4  (thumb)

uint lv_freetype_set_weight_if_variable_2(uint *param_1,uint *param_2)

{
  if (*param_1 < *param_2) {
    return 0xffffffff;
  }
  return (uint)(*param_2 < *param_1);
}


