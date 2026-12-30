// FUN_0c2e44b0 @ 0xc2e44b0  (thumb)

void FUN_0c2e44b0(void)

{
  uint unaff_r6;
  
  uRam00000022 = 0xc;
  uRam000000c2 = 0x18;
  *(undefined2 *)((unaff_r6 >> 0x10) + 4) = 0;
  uRam0000000f = (undefined1)unaff_r6;
  FUN_0c2d7c2c(uRam200d05cc & 0xfffffffc | 2,0x6000000);
  bg_img_opa(0x430004,0x6000000,0x6000000);
  return;
}


