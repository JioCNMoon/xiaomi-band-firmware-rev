/* card_id @ 0xc378264 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void card_id(void)

{
  int in_r3;
  int unaff_r5;
  int unaff_r6;
  undefined4 uStack00000000;
  uint uStack00000004;
  
  in_r3 = unaff_r6 - in_r3;
  uStack00000004 = (uint)*(ushort *)(unaff_r5 + 0xe);
  uStack00000000 = *(undefined4 *)(unaff_r5 + 8);
  if (in_r3 != 0) {
    in_r3 = -1;
  }
  func_0x0c130d74(7,_DAT_0c3782b0,_DAT_0c3782ac,in_r3);
  return;
}

