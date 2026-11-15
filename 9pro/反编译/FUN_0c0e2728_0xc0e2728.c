//  @ 0xc0e2728  (thumb)

int FUN_0c0e2728(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int unaff_r4;
  undefined1 auStack_38 [8];
  uint uStack_30;
  uint uStack_18;
  int iStack_14;
  
  func_0x0c2ffc74(0x2c5e441e,auStack_38);
  if (unaff_r4 != 0) {
    uVar1 = uStack_30 * iStack_14 + (int)((ulonglong)uStack_18 * (ulonglong)uStack_30 >> 0x20);
    func_0x0c06b0e8(6,0x2c63f69c,0x2c63f68f,0x2c641629,
                    (uint)((ulonglong)uStack_18 * (ulonglong)uStack_30) >> 0x14 | uVar1 * 0x1000,
                    uVar1 >> 0x14);
  }
  uVar2 = (uint)((ulonglong)uStack_18 * (ulonglong)uStack_30);
  uVar1 = uStack_30 * iStack_14 + (int)((ulonglong)uStack_18 * (ulonglong)uStack_30 >> 0x20);
  if (uVar1 < (uint)((int)param_1 >> 0x1f) ||
      ((int)param_1 >> 0x1f) - uVar1 < (uint)(uVar2 <= param_1)) {
    if (unaff_r4 != 0) {
      func_0x0c06b0e8(6,0x2c63f6c9,0x2c63f68f,0x2c641629,uVar2 >> 0x14 | uVar1 * 0x1000,
                      uVar1 >> 0x14);
      unaff_r4 = 0;
    }
  }
  else {
    unaff_r4 = 1;
  }
  return unaff_r4;
}


