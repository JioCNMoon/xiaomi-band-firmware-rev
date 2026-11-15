/* retry_callback @ 0xc650588 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void retry_callback(undefined4 param_1)

{
  int unaff_r7;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  uint uStack0000000c;
  
  uStack0000000c = (uint)*(ushort *)(unaff_r7 + 0x34);
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x30);
  uStack00000004 = param_1;
  func_0x0c130d74(6,uRam0c6505e0,uRam0c6505d0,_DAT_0c6505dc);
  return;
}

