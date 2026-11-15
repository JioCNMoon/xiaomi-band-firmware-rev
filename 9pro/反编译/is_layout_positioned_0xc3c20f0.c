// is_layout_positioned @ 0xc3c20f0  (thumb)

void is_layout_positioned(int param_1,undefined1 param_2)

{
  undefined4 uStack_c;
  
  if (*(char *)(param_1 + 0x92) == '\x01') {
    *(undefined1 *)(param_1 + 0x9a) = param_2;
    uStack_c = 0;
    scroll_by_raw(param_1,&uStack_c);
  }
  return;
}


