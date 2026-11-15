// img_cache_set_size @ 0xc3f5134  (thumb)

int img_cache_set_size(int param_1)

{
  int unaff_r4;
  
  if (param_1 != 0) {
    func_0x0c17fdac(*(undefined4 *)(param_1 + 0x16));
    func_0x0c17fdac(*(undefined4 *)(*(int *)(unaff_r4 + 0x28) + 0x1a));
    func_0x0c17fdac(*(undefined4 *)(unaff_r4 + 0x28));
    param_1 = 0;
    *(undefined4 *)(unaff_r4 + 0x28) = 0;
  }
  return param_1;
}


