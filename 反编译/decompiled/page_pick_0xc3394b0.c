/* page_pick @ 0xc3394b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 page_pick(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r7;
  uint uStack00000000;
  uint uStack00000004;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  
  uStack00000004 = (uint)*(byte *)(unaff_r7 + 6);
  uStack00000000 = (uint)*(byte *)(unaff_r7 + 5);
  uStack0000000c = param_2;
  uStack00000010 = param_4;
  uStack00000014 = param_1;
  func_0x0c130d74(1,uRam0c3394f8,_DAT_0c3394ec,*(undefined1 *)(unaff_r7 + 4));
  return 0xffffffff;
}

