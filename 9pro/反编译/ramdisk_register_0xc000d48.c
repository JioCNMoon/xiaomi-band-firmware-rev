// ramdisk_register @ 0xc000d48  (thumb)

void ramdisk_register(uint param_1)

{
  undefined4 extraout_r1;
  uint uVar1;
  undefined4 uStack_c;
  
  func_0x0c0021d0();
  uRam20082c88 = uRam20082c88 & 0xffe3;
  if (param_1 < 200000000) {
    if (param_1 < 160000000) {
      if (99999999 < param_1) {
        uRam20082c88 = uRam20082c88 | 0x10;
      }
    }
    else {
      uRam20082c88 = uRam20082c88 | 8;
    }
  }
  else {
    uRam20082c88 = uRam20082c88 | 4;
  }
  func_0x0c002270();
  if (cRam2008123a != '\0') {
    (*(code *)0x27d4a5)(0);
    return;
  }
  uVar1 = (uint)uRam20082c88;
  if (-1 < (int)(uVar1 << 0x11)) {
    if ((int)(uVar1 << 0x1d) < 0) {
      uVar1 = 5;
      goto LAB_0c000ba6;
    }
    if ((uRam20082c88 & 0x280) == 0) {
      if ((int)(uVar1 << 0x1c) < 0) {
        uVar1 = 3;
      }
      else if ((uRam20082c88 & 0x13) == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 2;
      }
      goto LAB_0c000ba6;
    }
  }
  uVar1 = 4;
LAB_0c000ba6:
  uStack_c = extraout_r1;
  func_0x0c002320(0x311a,(int)&uStack_c + 2);
  if (uVar1 < 4) {
    uVar1 = 4;
  }
  if (((uint)uStack_c._2_2_ << 0x14) >> 0x1c < uVar1) {
    uStack_c = CONCAT22(uStack_c._2_2_ & 0xf0ff | (ushort)(uVar1 << 8),(undefined2)uStack_c);
    func_0x0c002300(0x311a);
  }
  return;
}


