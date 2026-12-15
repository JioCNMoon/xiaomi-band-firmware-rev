// lv_freetype_done_mm_var_2 @ 0xc8cbf10  (thumb)

uint lv_freetype_done_mm_var_2(int param_1,int param_2)

{
  if (*(uint *)(param_1 + 4) < *(uint *)(param_2 + 4)) {
    return 0xffffffff;
  }
  return (uint)(*(uint *)(param_2 + 4) < *(uint *)(param_1 + 4));
}


