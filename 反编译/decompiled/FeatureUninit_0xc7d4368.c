/* FeatureUninit @ 0xc7d4368 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FeatureUninit(void)

{
  undefined4 unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x60) = unaff_r4;
  func_0x0c7a1cac(8,_DAT_0c7d437c);
  return;
}

