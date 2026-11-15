// FUN_0c16ca82 @ 0xc16ca82  (FUN_0c3a2658)

void FUN_0c16ca82(uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  
  *(undefined4 *)(param_1 * 4 + 0x200fe46c) = param_2;
  uVar1 = (uint)bRam200fe474;
  uVar2 = uVar1 & ~(1 << (param_1 & 0xff));
  bRam200fe474 = (byte)uVar2;
  if (uVar1 != uVar2) {
    func_0x0c4c8818();
    if (param_1 == 0) {
      uRam40300064 = uRam40300064 & 0xfffffbff;
      uRam40300060 = uRam40300060 & 0xfffffbff;
    }
    else {
      uRam40300064 = uRam40300064 & 0xfffff7ff;
      uRam40300060 = uRam40300060 & 0xfffff7ff;
    }
    if (bRam200fe474 == '\0') {
      uRam40300074 = uRam40300074 & 0xffff0fff | 0xc000;
    }
    func_0x0c4c8bb0();
    if (bRam200fe474 == '\0') {
      (*(code *)0x29b661)();
      return;
    }
  }
  return;
}


