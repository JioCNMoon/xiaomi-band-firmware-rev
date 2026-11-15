/* tid @ 0xc65d9c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 tid(void)

{
  undefined1 *puVar1;
  uint in_r3;
  uint unaff_r4;
  undefined2 *unaff_r5;
  
  puVar1 = _DAT_0c65da00;
  if (in_r3 < unaff_r4) {
    *unaff_r5 = (short)in_r3;
    return *puVar1;
  }
  *unaff_r5 = 0;
  return 0xe0;
}

