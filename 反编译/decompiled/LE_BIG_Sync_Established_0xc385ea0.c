/* LE_BIG_Sync_Established @ 0xc385ea0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 LE_BIG_Sync_Established(void)

{
  undefined4 extraout_r1;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined4 uStack00000000;
  
  uStack00000000 = *unaff_r6;
  func_0x0c130d74(3,_DAT_0c385eec,_DAT_0c385ee8);
  *(uint *)(unaff_r4 + 0xd8) =
       *(uint *)(unaff_r4 + 0xd8) & 0xff000000 | (uint)*(ushort *)(unaff_r5 + 0x4c);
  func_0x0c366c28();
  func_0x0c366d34(unaff_r4 + 8);
  uStack00000000 = 0;
  func_0x0c110578(*(undefined4 *)(unaff_r4 + 0x34),extraout_r1,*(undefined2 *)(unaff_r4 + 0x96));
  return 1;
}

