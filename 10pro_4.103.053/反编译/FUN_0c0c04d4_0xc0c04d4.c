// FUN_0c0c04d4 @ 0xc0c04d4  (thumb)

void FUN_0c0c04d4(uint param_1)

{
  undefined4 extraout_r1;
  uint uVar1;
  undefined4 uStack_c;
  
  func_0x0c0c1a58();
  uRam200b964c = uRam200b964c & 0xffe3;
  if (param_1 < 200000000) {
    if (param_1 < 160000000) {
      if (99999999 < param_1) {
        uRam200b964c = uRam200b964c | 0x10;
      }
    }
    else {
      uRam200b964c = uRam200b964c | 8;
    }
  }
  else {
    uRam200b964c = uRam200b964c | 4;
  }
  func_0x0c0c1a88();
  if (cRam200b8764 != '\0') {
    (*(code *)0x2a0c9d)(0);
    return;
  }
  uVar1 = (uint)uRam200b964c;
  if (-1 < (int)(uVar1 << 0x11)) {
    if ((int)(uVar1 << 0x1d) < 0) {
      uVar1 = 5;
      goto LAB_0c0c032a;
    }
    if ((uRam200b964c & 0x280) == 0) {
      if ((int)(uVar1 << 0x1c) < 0) {
        uVar1 = 3;
      }
      else if ((uRam200b964c & 0x13) == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 2;
      }
      goto LAB_0c0c032a;
    }
  }
  uVar1 = 4;
LAB_0c0c032a:
  if (uVar1 < 4) {
    uVar1 = 4;
  }
  uStack_c = extraout_r1;
  func_0x0c0c19d8(0x311a,(int)&uStack_c + 2);
  if (((uint)uStack_c._2_2_ << 0x14) >> 0x1c < uVar1) {
    uStack_c = CONCAT22(uStack_c._2_2_ & 0xf0ff | (ushort)(uVar1 << 8),(undefined2)uStack_c);
    func_0x0c0c1ad0(0x311a);
  }
  return;
}


