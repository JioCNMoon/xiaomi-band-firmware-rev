/* h0 @ 0xc0020e2 */

undefined4 h0(void)

{
  uint uVar1;
  int unaff_r4;
  
  uVar1 = func_0x0c001f68();
  if (uVar1 < 0xe) {
    uVar1 = *(uint *)(unaff_r4 + 8) | 10;
  }
  else {
    uVar1 = *(uint *)(unaff_r4 + 8) & 0xfffffff5 | 2;
  }
  *(uint *)(unaff_r4 + 8) = uVar1;
  return 0;
}

