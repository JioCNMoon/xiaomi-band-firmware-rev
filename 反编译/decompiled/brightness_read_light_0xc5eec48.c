/* brightness_read_light @ 0xc5eec48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 brightness_read_light(int param_1,int param_2)

{
  int unaff_r5;
  int unaff_r7;
  
  if ((unaff_r5 == param_2) && (param_1 == *(int *)(unaff_r7 + 4))) {
    func_0x0c5ed2f0(_DAT_0c5eec94,unaff_r7 + 0x20);
  }
  else {
    func_0x0c5ed2f0(_DAT_0c5eecb4);
  }
  return 1;
}

