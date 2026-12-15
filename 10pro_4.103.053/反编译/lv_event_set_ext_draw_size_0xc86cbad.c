// lv_event_set_ext_draw_size @ 0xc86cbad  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint lv_event_set_ext_draw_size(uint param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    return param_1;
  }
  if (*_DAT_0c86cbe4 != 0) {
    iVar1 = func_0x0c869b94();
    param_1 = 0;
    if (iVar1 != 0) {
      func_0x0c8abb98((*(byte *)(iVar1 + 0x18) & 3) != 1);
      return (*(byte *)(iVar1 + 0x18) & 0xf) >> 2;
    }
  }
  return param_1;
}


