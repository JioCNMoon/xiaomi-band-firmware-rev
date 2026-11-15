/* locale_onDetached @ 0xc3b3338 */

void locale_onDetached(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uStack00000000;
  
  while( true ) {
    uStack00000000 = (uint)*(byte *)(unaff_r4 + 0xf);
    *(undefined4 *)(unaff_r4 + 0x12) = in_r3;
    func_0x0c130d74(6);
    unaff_r6 = unaff_r6 + 1;
    if ((int)(uint)*(ushort *)(unaff_r5 + 0xc) <= unaff_r6) break;
    iVar1 = unaff_r7 + 0x20 + unaff_r6 * 8;
    in_r3 = *(undefined4 *)(iVar1 + 10);
    *(undefined4 *)(unaff_r4 + 0x16) = *(undefined4 *)(iVar1 + 6);
    unaff_r4 = unaff_r4 + 8;
  }
  return;
}

