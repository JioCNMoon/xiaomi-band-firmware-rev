/* cacheimg @ 0xc67391c */

void cacheimg(undefined4 param_1,undefined4 param_2,undefined1 param_3,code *param_4)

{
  int unaff_r7;
  undefined1 *in_r12;
  
  *(undefined1 *)(unaff_r7 + 0xc) = param_3;
  *in_r12 = 1;
  (*param_4)();
  return;
}

