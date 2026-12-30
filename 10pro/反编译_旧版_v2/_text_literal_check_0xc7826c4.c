// _text_literal_check @ 0xc7826c4  (FUN_0c3a2658)

void _text_literal_check(void)

{
  undefined4 in_r3;
  
  if (iRam2013c494 != 0) {
    func_0x0c78971c(*(undefined4 *)(*(int *)(iRam2013c494 + 0xa8) + 0x18));
    slot_set_default_widget_id(iRam2013c494);
    iRam2013c494 = 0;
    return;
  }
  func_0x0c130d20(3,0x2cc849a8,0x2cda0c3c,0x11a,in_r3);
  return;
}


