// lv_img_header_cache_add @ 0xc0ac4f0  (thumb)

void lv_img_header_cache_add(uint *param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  
  *param_1 = param_4 + param_3;
  uVar1 = (uint)((uint)(param_4 + param_3) < *param_2);
  *param_2 = uVar1;
  uVar1 = uVar1 + param_1[1];
  param_1[1] = uVar1;
  *param_2 = (uint)(uVar1 < *param_2);
  return;
}


