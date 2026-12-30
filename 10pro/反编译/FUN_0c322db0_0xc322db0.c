// FUN_0c322db0 @ 0xc322db0  (thumb)

undefined4 FUN_0c322db0(void)

{
  undefined4 uVar1;
  
  if (cRam201054fc == '\'') {
    if (cRam201054fd == '\x01') {
      uVar1 = 0x2cb5fe24;
      if (cRam201054fe != ' ') {
        uVar1 = 0x2cb5fe3c;
      }
      return uVar1;
    }
  }
  else if (cRam201054fc == 'G') {
    if (cRam201054fd == '\x02') {
      if (cRam201054fe == ' ') {
        return 0x2cb5fe28;
      }
    }
    else if ((cRam201054fd != -0x6f) && (cRam201054fd != '\x01')) {
      return 0x2cb5fe3c;
    }
    uVar1 = 0x2cb5fe30;
    if (cRam201054fe != '0') {
      uVar1 = 0x2cb5fe3c;
    }
    return uVar1;
  }
  return 0x2cb5fe3c;
}


