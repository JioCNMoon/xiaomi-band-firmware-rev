/* unsubscribe_event_anim_start @ 0xc41541c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void unsubscribe_event_anim_start(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_r11;
  undefined4 in_cr2;
  
  coprocessor_store(2,in_cr2,unaff_r11);
  *_DAT_0c415434 = param_3;
  return;
}

