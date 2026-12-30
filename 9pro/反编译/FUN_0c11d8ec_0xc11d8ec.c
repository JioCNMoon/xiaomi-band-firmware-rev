// FUN_0c11d8ec @ 0xc11d8ec  (thumb)

void FUN_0c11d8ec(void)

{
  int iVar1;
  
  if (((cRam200bcf04 == '\0') || (cRam200bcf04 == '\x0f')) && (bRam200bcf02 - 0x10 < 3)) {
    uRam200bcef1 = 4;
    iVar1 = FUN_0c11d5b0();
    if (iVar1 == 0) {
      return;
    }
  }
  notify_calendar_icon_with_num(3);
  return;
}


