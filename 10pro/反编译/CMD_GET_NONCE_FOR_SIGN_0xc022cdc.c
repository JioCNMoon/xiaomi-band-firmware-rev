// CMD_GET_NONCE_FOR_SIGN @ 0xc022cdc  (thumb)

void CMD_GET_NONCE_FOR_SIGN(uint param_1,int param_2)

{
  undefined4 unaff_r4;
  
  if (bRam200b2796 == param_1) {
    unaff_r4 = 0x20000;
    param_2 = 0x40080000;
  }
  if (bRam200b2796 == param_1) {
    *(undefined4 *)(param_2 + 8) = unaff_r4;
  }
  bRam200b2796 = bRam200b2796 & ~(byte)param_1;
  return;
}


