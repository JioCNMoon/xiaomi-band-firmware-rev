/* street_dance @ 0xc34d3ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 street_dance(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int iStack00000000;
  
  param_3 = param_3 * param_4;
  *unaff_r5 = param_3;
  iStack00000000 = *(int *)(unaff_r4 + 0x2c);
  if ((param_3 - iStack00000000 != 0) && (param_3 != 0)) {
    func_0x0c130d74(6,_DAT_0c34d438,*(undefined1 *)(unaff_r4 + 0x34));
    *(int *)(unaff_r4 + 0x2c) = *unaff_r5;
    if (*(char *)(unaff_r6 + 0xa5e) != '\0') {
      *(undefined1 *)(unaff_r6 + 0xa60) = 1;
    }
  }
  return 0;
}

