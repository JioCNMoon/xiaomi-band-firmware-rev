// lv_event_set_ext_draw_size @ 0xc86cbac  (thumb)

uint lv_event_set_ext_draw_size(uint param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    return param_1;
  }
  if ((sRam20116898 != 0) && (param_1 = FUN_0c869b94(), param_1 != 0)) {
    iVar1 = (*(byte *)(param_1 + 0x18) & 3) - 1;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    FUN_0c8abb98(iVar1);
    return ((uint)*(byte *)(param_1 + 0x18) << 0x1c) >> 0x1e;
  }
  return param_1;
}


