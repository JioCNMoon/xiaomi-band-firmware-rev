// lv_event_get_scroll_anim @ 0xc10ed82  (thumb)

int lv_event_get_scroll_anim(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = 0x200bc1f8;
  do {
    if (*(byte *)(iVar1 + 0x40c) == param_1) {
      return iVar1 + 0x40c;
    }
    param_4 = param_4 + -1;
    iVar1 = iVar1 + 8;
  } while (param_4 != 0);
  return 0;
}


