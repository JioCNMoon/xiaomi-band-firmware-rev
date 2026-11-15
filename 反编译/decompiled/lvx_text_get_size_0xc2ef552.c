/* lvx_text_get_size @ 0xc2ef552 */

undefined1 lvx_text_get_size(undefined4 param_1)

{
  char cVar1;
  int unaff_r7;
  
  cVar1 = func_0x0c2ec4d0(param_1,unaff_r7 + 4,0x1b);
  if (cVar1 == '\0') {
    return *(undefined1 *)(unaff_r7 + 0x10);
  }
  return 0;
}

