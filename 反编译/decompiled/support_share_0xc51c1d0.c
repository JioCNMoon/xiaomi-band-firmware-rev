/* support_share @ 0xc51c1d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void support_share(void)

{
  byte bVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  byte *unaff_r6;
  undefined4 unaff_r8;
  
  while( true ) {
    func_0x0c12a910();
    func_0x0c9fea08(_DAT_0c51c218);
    bVar1 = *unaff_r6;
    unaff_r4 = unaff_r4 + 1;
    *unaff_r5 = unaff_r8;
    if ((int)(uint)bVar1 <= unaff_r4) break;
    func_0x0c4c89d4();
    unaff_r5 = unaff_r5 + 1;
  }
  func_0x0c4c9574(uRam0c51c214,0,400);
  func_0x0c9fe800(_DAT_0c51c218,uRam0c51c21c,uRam0c51c214,400);
  *unaff_r6 = 0;
  return;
}

