// lv_freetype_set_weight_if_variable @ 0xc8cbed5  (thumb)

uint * lv_freetype_set_weight_if_variable(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = *param_2;
  if (uVar1 < uVar2) {
    return (uint *)0xffffffff;
  }
  if (uVar2 < uVar1) {
    param_1 = (uint *)0x1;
  }
  if (uVar1 == uVar2) {
    param_1 = (uint *)0x0;
  }
  return param_1;
}


