// FUN_0c023058 @ 0xc023058  (FUN_0c3a2658)

void FUN_0c023058(undefined4 param_1,uint param_2)

{
  int iVar1;
  int extraout_r1;
  uint uVar2;
  undefined4 unaff_r4;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    if ((bRam200b1080 != 0) &&
       (uVar2 = (uint)bRam200b1080 & ~(1 << (param_2 & 0xff)), bRam200b1080 = (byte)uVar2,
       uVar2 == 0)) {
      uRam40080008 = 0x200;
    }
    if (param_2 == 0) {
      func_0x0c0270cc(1);
      iVar1 = extraout_r1;
      if (bRam200b2796 == 4) {
        unaff_r4 = 0x20000;
        iVar1 = 0x40080000;
      }
      if (bRam200b2796 == 4) {
        *(undefined4 *)(iVar1 + 8) = unaff_r4;
      }
      bRam200b2796 = bRam200b2796 & 0xfb;
      return;
    }
  }
  return;
}


