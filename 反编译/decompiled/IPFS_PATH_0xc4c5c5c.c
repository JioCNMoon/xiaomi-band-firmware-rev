/* IPFS_PATH @ 0xc4c5c5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void IPFS_PATH(void)

{
  uint uVar1;
  int unaff_r4;
  uint unaff_r5;
  uint in_r12;
  int in_lr;
  
  if (unaff_r5 <= in_r12) {
    in_r12 = unaff_r5;
  }
  uVar1 = (uint)((ulonglong)_DAT_0c4c5ca4 * (ulonglong)in_r12 >> 0x2b);
  func_0x0c12a910(*(undefined4 *)(unaff_r4 + 100),0x14,uRam0c4c5cac,uVar1,
                  (uint)((ulonglong)uRam0c4c5ca8 * (ulonglong)(in_r12 - in_lr * uVar1) >> 0x25),
                  in_r12 + (uint)((ulonglong)uRam0c4c5ca8 * (ulonglong)in_r12 >> 0x25) * -0x3c);
  return;
}

