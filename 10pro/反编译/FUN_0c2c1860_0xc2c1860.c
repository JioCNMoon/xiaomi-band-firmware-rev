// FUN_0c2c1860 @ 0xc2c1860  (thumb)

undefined4 FUN_0c2c1860(void)

{
  byte bVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  uint unaff_r11;
  char in_ZR;
  
  while (in_ZR == '\0') {
    while (unaff_r9 == unaff_r11) {
      unaff_r11 = unaff_r9 + 1;
      FUN_0c2bfe30();
      if (unaff_r4 == unaff_r11) goto LAB_0c2c127e;
    }
    unaff_r11 = unaff_r11 + 1;
    FUN_0c2c0ad8();
    in_ZR = unaff_r4 == unaff_r11;
  }
LAB_0c2c127e:
  bVar1 = *(byte *)(unaff_r6 + 0x17c);
  if (bVar1 < 8) goto FUN_0c2c15d6;
  do {
    if (bVar1 < 9) {
      if (unaff_r4 <= *(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18)) {
        *(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18) = unaff_r4;
LAB_0c2c14aa:
        *(undefined4 *)(unaff_r5 + 0x28) = 0;
        return 1;
      }
    }
    else {
      FUN_0c2c2af0();
      if (unaff_r4 <= *(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18)) {
        *(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18) = unaff_r4;
        goto LAB_0c2c14aa;
      }
    }
    FUN_0c2be4d4();
FUN_0c2c15d6:
    FUN_0c2cae10();
    bVar1 = *(byte *)(unaff_r6 + 0x17c);
  } while( true );
}


