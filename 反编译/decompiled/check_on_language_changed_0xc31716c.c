/* check_on_language_changed @ 0xc31716c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void check_on_language_changed(void)

{
  int unaff_r4;
  int unaff_r5;
  undefined1 *puVar1;
  undefined4 unaff_r6;
  int unaff_r7;
  
  if (unaff_r5 != 0) {
    unaff_r6 = _DAT_0c3171c0;
  }
  puVar1 = (undefined1 *)(unaff_r7 + -1);
  do {
    puVar1 = puVar1 + 1;
    func_0x0c12a890(unaff_r4,unaff_r6,*puVar1);
    unaff_r4 = unaff_r4 + 2;
  } while (puVar1 != (undefined1 *)(unaff_r7 + 0xf));
  return;
}

