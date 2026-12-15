// FUN_0cb5a138 @ 0xcb5a138  (thumb)

void FUN_0cb5a138(void)

{
  undefined1 *puVar1;
  short sVar2;
  
  sVar2 = 0x15;
  puVar1 = (undefined1 *)0x2014c8ec;
  while (sVar2 = sVar2 + -1, sVar2 != 0) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  sVar2 = 0x259;
  puVar1 = (undefined1 *)0x2014c694;
  while (sVar2 = sVar2 + -1, sVar2 != 0) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  sRam2014cc04 = 0x41;
  puVar1 = (undefined1 *)0x2014c654;
  while( true ) {
    sRam2014cc04 = sRam2014cc04 + -1;
    if (sRam2014cc04 == 0) break;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  uRam2014c8fc = 0x151;
  return;
}


