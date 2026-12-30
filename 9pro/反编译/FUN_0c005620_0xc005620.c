// FUN_0c005620 @ 0xc005620  (thumb)

void FUN_0c005620(undefined4 param_1,uint param_2)

{
  int iVar1;
  int extraout_r1;
  uint uVar2;
  undefined4 unaff_r4;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    if ((bRam200819e0 != 0) &&
       (uVar2 = (uint)bRam200819e0 & ~(1 << (param_2 & 0xff)), bRam200819e0 = (byte)uVar2,
       uVar2 == 0)) {
      uRam40080008 = 0x200;
    }
    if (param_2 == 0) {
      FUN_0c009738(1);
      iVar1 = extraout_r1;
      if (bRam20082c97 == 4) {
        unaff_r4 = 0x20000;
        iVar1 = 0x40080000;
      }
      if (bRam20082c97 == 4) {
        *(undefined4 *)(iVar1 + 8) = unaff_r4;
      }
      bRam20082c97 = bRam20082c97 & 0xfb;
      return;
    }
  }
  return;
}


