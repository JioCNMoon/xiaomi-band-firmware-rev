/* extended_lmp_features @ 0xc13d024 */

int extended_lmp_features(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  iVar1 = func_0x0c12a910();
  iVar1 = unaff_r4 + iVar1;
  iVar2 = func_0x0c12a910(iVar1 + 0xc + unaff_r5,0x50 - iVar1,uRam0c13d06c,
                          (uint)*(ushort *)(unaff_r6 + 0x1c) - (uint)*(byte *)(unaff_r6 + 0x19));
  return iVar2 + iVar1;
}

