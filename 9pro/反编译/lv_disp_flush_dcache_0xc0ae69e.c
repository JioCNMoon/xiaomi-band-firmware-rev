// lv_disp_flush_dcache @ 0xc0ae69e  (thumb)

void lv_disp_flush_dcache(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*param_1 + 0x28))(param_1[1]);
  }
  FUN_0c0a64b0(param_1,8);
  return;
}


