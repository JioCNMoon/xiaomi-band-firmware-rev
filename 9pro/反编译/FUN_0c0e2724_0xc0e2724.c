//  @ 0xc0e2724  (thumb)

int FUN_0c0e2724(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_48 [8];
  uint uStack_40;
  uint uStack_28;
  int iStack_24;
  
  func_0x0c2ffc74(0x2c5e441e,auStack_48);
  if (param_2 != 0) {
    uVar1 = uStack_40 * iStack_24 + (int)((ulonglong)uStack_28 * (ulonglong)uStack_40 >> 0x20);
    func_0x0c06b0e8(6,0x2c63f69c,0x2c63f68f,0x2c641629,
                    (uint)((ulonglong)uStack_28 * (ulonglong)uStack_40) >> 0x14 | uVar1 * 0x1000,
                    uVar1 >> 0x14);
  }
  uVar2 = (uint)((ulonglong)uStack_28 * (ulonglong)uStack_40);
  uVar1 = uStack_40 * iStack_24 + (int)((ulonglong)uStack_28 * (ulonglong)uStack_40 >> 0x20);
  if (uVar1 < (uint)((int)param_1 >> 0x1f) ||
      ((int)param_1 >> 0x1f) - uVar1 < (uint)(uVar2 <= param_1)) {
    if (param_2 != 0) {
      func_0x0c06b0e8(6,0x2c63f6c9,0x2c63f68f,0x2c641629,uVar2 >> 0x14 | uVar1 * 0x1000,
                      uVar1 >> 0x14);
      param_2 = 0;
    }
  }
  else {
    param_2 = 1;
  }
  return param_2;
}


