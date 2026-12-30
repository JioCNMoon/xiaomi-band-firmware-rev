// FUN_0c6e8890 @ 0xc6e8890  (thumb)

void FUN_0c6e8890(void)

{
  undefined1 *puVar1;
  short sVar2;
  undefined1 unaff_r4;
  int unaff_r6;
  
  *(undefined1 *)(unaff_r6 + 0x15) = unaff_r4;
  *(undefined1 *)(unaff_r6 + 0x15) = 0x13;
  sVar2 = 0x15;
  puVar1 = (undefined1 *)0x20137250;
  while (sVar2 = sVar2 + -1, sVar2 != 0) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  sVar2 = 0x259;
  puVar1 = (undefined1 *)0x20136ff8;
  while (sVar2 = sVar2 + -1, sVar2 != 0) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  sRam20137568 = 0x41;
  puVar1 = (undefined1 *)0x20136fb8;
  while( true ) {
    sRam20137568 = sRam20137568 + -1;
    if (sRam20137568 == 0) break;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  uRam20137260 = 0x151;
  return;
}


