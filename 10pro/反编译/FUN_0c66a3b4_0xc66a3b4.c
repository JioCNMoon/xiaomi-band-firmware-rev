// FUN_0c66a3b4 @ 0xc66a3b4  (thumb)

undefined4 FUN_0c66a3b4(void)

{
  undefined4 uVar1;
  
  if ((int)((uint)bRam20128505 << 0x1d) < 0) {
    return 3;
  }
  if (uRam201284d8 < uRam201284ec) {
    return 0xe0;
  }
  if (cRam201284c8 == '\x02') {
    if (cRam201284ca == '\0') {
      uVar1 = end_btn_click_handler(uRam201284ec & 0xffff,uRam201284e8);
      return uVar1;
    }
    return 3;
  }
  if (cRam201284c8 != '\x03') {
    if (cRam201284c8 != '\x04') {
      return 0xea;
    }
    uVar1 = FUN_0c673a60(uRam201284ec & 0xffff,uRam201284e8);
    return uVar1;
  }
  uVar1 = FUN_0c672e90(uRam201284ec,uRam201284e8);
  return uVar1;
}


