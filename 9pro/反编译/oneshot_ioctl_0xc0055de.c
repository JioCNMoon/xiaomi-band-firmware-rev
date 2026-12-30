// oneshot_ioctl @ 0xc0055de  (thumb)

void oneshot_ioctl(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    if (param_1 == 0) {
      FUN_0c00524c(4);
      w11xx_check_dataready(2000);
      FUN_0c009738(1);
    }
    if (bRam200819e0 == 0) {
      uRam40080004 = 0x200;
    }
    bRam200819e0 = bRam200819e0 | (byte)(1 << (param_1 & 0xff));
  }
  return;
}


