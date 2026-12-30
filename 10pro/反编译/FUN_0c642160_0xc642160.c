// FUN_0c642160 @ 0xc642160  (thumb)

undefined4 FUN_0c642160(uint param_1)

{
  uint uVar1;
  uint unaff_r4;
  int unaff_r5;
  undefined1 *puVar2;
  uint unaff_r6;
  
  puVar2 = (undefined1 *)(unaff_r5 + -1);
  do {
    while (uVar1 = unaff_r4 & 3, uVar1 != 0) {
      unaff_r4 = unaff_r4 + 1;
      puVar2 = puVar2 + 1;
      *puVar2 = (char)(param_1 >> (uVar1 << 3));
      if (unaff_r6 == unaff_r4) {
        return 0;
      }
    }
    param_1 = FUN_0c12c0e0();
    unaff_r4 = unaff_r4 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = (char)param_1;
  } while (unaff_r6 != unaff_r4);
  return 0;
}


