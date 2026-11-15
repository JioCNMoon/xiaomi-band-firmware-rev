/* LE_Meta @ 0xc38bed0 */

undefined4 LE_Meta(undefined4 *param_1)

{
  uint uVar1;
  int unaff_r4;
  undefined4 uStack00000000;
  
  uStack00000000 = *param_1;
  func_0x0c130d74(3,uRam0c38bf20,uRam0c38bf1c);
  uVar1 = *(uint *)(unaff_r4 + 0x801);
  if (uVar1 == 0) {
    uVar1 = *(uint *)(unaff_r4 + 0x783);
  }
  *(uint *)(unaff_r4 + 0xd8) = *(uint *)(unaff_r4 + 0xd8) & 0xff000000 | uVar1 & 0xffffff;
  func_0x0c366c28();
  func_0x0c366d34(unaff_r4 + 8);
  return 1;
}

