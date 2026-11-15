/* lv_cache_entry_release_data @ 0xc126914 */

void lv_cache_entry_release_data(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  
  while (puVar1 = unaff_r4, unaff_r4 < unaff_r5) {
    while( true ) {
      unaff_r4 = puVar1 + 1;
      if ((code *)*puVar1 != (code *)0x0) break;
      puVar1 = unaff_r4;
      if (unaff_r5 <= unaff_r4) goto code_r0x0c126918;
    }
    (*(code *)*puVar1)();
  }
code_r0x0c126918:
  *unaff_r6 = 1;
  return;
}

