/* anim_cancel @ 0xc9b2e1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void anim_cancel(void)

{
  int unaff_r4;
  uint unaff_r5;
  int in_r12;
  undefined4 uStack00000008;
  
  uStack00000008 = *(undefined4 *)(in_r12 + unaff_r5 * 4);
  func_0x0c130d74(6,_DAT_0c9b2e58,_DAT_0c9b2e54,_DAT_0c9b2e50);
  if (*(byte *)(unaff_r4 + 0x14) != unaff_r5) {
    *(char *)(unaff_r4 + 0x14) = (char)unaff_r5;
    if (*(char *)(unaff_r4 + 0x1d) != '\0') {
      func_0x0c9b0214(1);
      return;
    }
  }
  return;
}

