// lv_freetype_done_mm_var @ 0xc8cbf11  (thumb)

int lv_freetype_done_mm_var(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  uVar2 = *(uint *)(param_2 + 4);
  if (uVar1 < uVar2) {
    return -1;
  }
  if (uVar2 < uVar1) {
    param_1 = 1;
  }
  if (uVar1 == uVar2) {
    param_1 = 0;
  }
  return param_1;
}


