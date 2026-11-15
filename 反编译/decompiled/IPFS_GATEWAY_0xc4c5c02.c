/* IPFS_GATEWAY @ 0xc4c5c02 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void IPFS_GATEWAY(uint param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int unaff_r5;
  uint uStack00000000;
  
  uStack00000000 = (uint)((ulonglong)param_1 * 0x13 >> 0x23);
  if ((4 < param_3 + (param_2 >> 3) * -10) &&
     (uStack00000000 = uStack00000000 + 1, uStack00000000 == 10)) {
    uStack00000000 = 0;
  }
  func_0x0c12a910();
  uVar1 = func_0x0c125c8c(uRam0c4c5c50);
  *(undefined4 *)(unaff_r5 + 0x18) = uVar1;
  return;
}

