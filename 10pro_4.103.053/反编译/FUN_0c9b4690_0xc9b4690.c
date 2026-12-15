// FUN_0c9b4690 @ 0xc9b4690  (thumb)

void FUN_0c9b4690(void)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar2 = (uint *)0x2011ffa0;
  do {
    while( true ) {
      puVar1 = puVar2 + -3;
      if (-1 < (int)((uint)(byte)*puVar1 << 0x1f)) break;
      FUN_0c9c1eac(puVar2[-1],*puVar1 & 0xfffffffe);
      puVar2 = puVar1;
      if (puVar1 == (uint *)0x2011fe80) {
        return;
      }
    }
    puVar2 = puVar1;
  } while (puVar1 != (uint *)0x2011fe80);
  return;
}


