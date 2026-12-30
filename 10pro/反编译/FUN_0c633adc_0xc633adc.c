// FUN_0c633adc @ 0xc633adc  (thumb)

void FUN_0c633adc(void)

{
  undefined4 unaff_r4;
  undefined1 *puVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r4;
  *(short *)(unaff_r7 + 0x14) = (short)unaff_r4;
  FUN_0c2e8f68();
  FUN_0c12a810(0x2cc09c5c,unaff_r7 + 4);
  FUN_0c12a810(0x2cc09cac);
  puVar1 = (undefined1 *)(unaff_r5 + -1);
  do {
    puVar1 = puVar1 + 1;
    FUN_0c12a810(0x2cc1736c,*puVar1);
  } while (puVar1 != (undefined1 *)(unaff_r5 + 0xf));
  FUN_0c12ab18(10);
  FUN_0c12a810(0x2cc09cc4);
  puVar1 = (undefined1 *)(unaff_r6 + -1);
  do {
    puVar1 = puVar1 + 1;
    FUN_0c12a810(0x2cc1736c,*puVar1);
  } while (puVar1 != (undefined1 *)(unaff_r6 + 0xf));
  FUN_0c12ab18(10);
  return;
}


