/* lvx_curvedlabel_set_text @ 0xc2ef5a2 */

char lvx_curvedlabel_set_text(int param_1)

{
  char cVar1;
  undefined1 auStack_2cc [12];
  char cStack_2c0;
  
  if (param_1 != 0) {
    cVar1 = func_0x0c2ec4d0(param_1,auStack_2cc,0x1f);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c0;
    }
    return cVar1;
  }
  return '\a';
}

