// FUN_0c600cf8 @ 0xc600cf8  (thumb)

void FUN_0c600cf8(void)

{
  char cVar1;
  
  cVar1 = cRam201052f0;
  if (cRam201052f0 != '\0') {
    return;
  }
  cRam201052f0 = 1;
  func_0x0c5976f0();
  FUN_0c600a78();
  cRam201052f0 = cVar1;
  return;
}


