/* show_has_value_view @ 0xc8f977c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void show_has_value_view(void)

{
  int unaff_r4;
  int unaff_r6;
  undefined4 in_r12;
  
  *(undefined4 *)(unaff_r4 + 4) = in_r12;
  *(undefined4 *)(unaff_r6 + 0x40) = in_r12;
  *(int *)(unaff_r6 + 0x48) = *(int *)(unaff_r6 + 0x48) + 1;
  func_0x0c8a9a18();
  return;
}

