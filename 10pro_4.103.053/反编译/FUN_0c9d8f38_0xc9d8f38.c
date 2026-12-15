// FUN_0c9d8f38 @ 0xc9d8f38  (thumb)

void FUN_0c9d8f38(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  *(undefined4 *)(param_1 * 4 + 0x201273d4) = 0;
  uVar1 = (uint)bRam201273dc;
  uVar2 = uVar1 & ~(1 << (param_1 & 0xff));
  bRam201273dc = (byte)uVar2;
  if (uVar1 != uVar2) {
    func_0x0cbbb2f8();
    if (param_1 == 0) {
      uRam40300064 = uRam40300064 & 0xfffffbff;
      uRam40300060 = uRam40300060 & 0xfffffbff;
    }
    else {
      uRam40300064 = uRam40300064 & 0xfffff7ff;
      uRam40300060 = uRam40300060 & 0xfffff7ff;
    }
    if (bRam201273dc == '\0') {
      uRam40300074 = uRam40300074 & 0xffff0fff | 0xc000;
    }
    func_0x0cbbae18();
    if (bRam201273dc == '\0') {
      (*(code *)0x2a14b1)();
      return;
    }
  }
  return;
}


