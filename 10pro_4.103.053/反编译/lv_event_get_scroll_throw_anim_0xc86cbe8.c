// lv_event_get_scroll_throw_anim @ 0xc86cbe8  (thumb)

undefined4 lv_event_get_scroll_throw_anim(void)

{
  int iVar1;
  
  if (sRam20116898 == 0) {
    return 0;
  }
  iVar1 = FUN_0c869b94();
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x38);
  }
  return 0;
}


